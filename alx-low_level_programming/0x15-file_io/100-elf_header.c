#include "main.h"

/**
 * main - takes cmd args and displays the equivalent of readelf -h
 * for all ELF files
 *
 * Return: 0 on success, 1 otherwise
 */
int main(int ac, char **av)
{
        int fd;
        unsigned int i;
        unsigned char ident[EI_NIDENT];
        ssize_t bytes_read;
        Elf32_Ehdr header32;
        Elf64_Ehdr header64;

        if (ac != 2)
        {
                fprintf(stderr, "Usage: %s elf_filename\n", av[0]);
                return (1);
        }

        fd = open(av[1], O_RDONLY);
        if (fd == -1)
        {
                perror("open");
                return (1);
        }

        bytes_read = pread(fd, ident, EI_NIDENT, 0);
        if (bytes_read != EI_NIDENT)
        {
                fprintf(stderr, "Could not read ELF identification\n");
                close(fd);
                return (1);
        }

        if (memcmp(ident, ELFMAG, SELFMAG) != 0)
        {
                fprintf(stderr, "Not an ELF file\n");
                close(fd);
                return (1);
        }

        printf("ELF Header:\n");

        printf("  Magic:   ");
        for (i = 0; i < EI_NIDENT; i++)
                printf("%02x ", ident[i]);
        printf("\n");

        printf("%-37s", "  Class: ");
        if (ident[EI_CLASS] == ELFCLASS32)
                printf("ELF32\n");
        else if (ident[EI_CLASS] == ELFCLASS64)
                printf("ELF64\n");
        else
                printf("Unknown\n");

        printf("%-37s", "  Data: ");
        if (ident[EI_DATA] == ELFDATA2LSB)
                printf("2's Complement, Little endian\n");
        else if (ident[EI_DATA] == ELFDATA2MSB)
                printf("2's Complement, Big endian\n");
        else
                printf("Unknown\n");

        printf("%-37s", "  Version: ");
        if (ident[EI_VERSION] == EV_CURRENT)
                printf("%u (current)\n", ident[EI_VERSION]);
        else
                printf("%u\n", ident[EI_VERSION]);

        printf("%-37s", "  OS/ABI: ");
        switch (ident[EI_OSABI])
        {
        case ELFOSABI_SYSV:
                printf("UNIX - System V\n");
                break;
        case ELFOSABI_HPUX:
                printf("HP-UX\n");
                break;
        case ELFOSABI_NETBSD:
                printf("NetBSD\n");
                break;
        case ELFOSABI_LINUX:
                printf("Linux\n");
                break;
        case ELFOSABI_SOLARIS:
                printf("Solaris\n");
                break;
        case ELFOSABI_FREEBSD:
                printf("FreeBSD\n");
                break;
        case ELFOSABI_ARM:
                printf("ARM\n");
                break;
        default:
                printf("Unknown (%u)\n", ident[EI_OSABI]);
        }

        printf("%-37s%u\n", "  ABI Version:", ident[EI_ABIVERSION]);

        if (ident[EI_CLASS] == ELFCLASS32)
        {
                bytes_read = pread(fd, &header32, sizeof(header32), 0);

                if (bytes_read != sizeof(header32))
                {
                        fprintf(stderr, "Could not read ELF32 header\n");
                        close(fd);
                        return (1);
                }

                printf("%-37s", "  Type: ");
                if (header32.e_type == ET_REL)
                        printf("REL (Relocatable file)\n");
                else if (header32.e_type == ET_EXEC)
                        printf("EXEC (Executable file)\n");
                else if (header32.e_type == ET_DYN)
                        printf("DYN (Shared object file)\n");
                else if (header32.e_type == ET_CORE)
                        printf("CORE (Core file)\n");
                else
                        printf("Unknown (%u)\n", header32.e_type);

                printf("%-37s0x%lx\n", "  Entry point address:", (unsigned long)header32.e_entry);
        }
        else if (ident[EI_CLASS] == ELFCLASS64)
        {
                bytes_read = pread(fd, &header64, sizeof(header64), 0);

                if (bytes_read != sizeof(header64))
                {
                        fprintf(stderr, "Could not read ELF64 header\n");
                        close(fd);
                        return (1);
                }

                printf("%-37s", "  Type: ");
                if (header64.e_type == ET_REL)
                        printf("REL (Relocatable file)\n");
                else if (header64.e_type == ET_EXEC)
                        printf("EXEC (Executable file)\n");
                else if (header64.e_type == ET_DYN)
                        printf("DYN (Shared object file)\n");
                else if (header64.e_type == ET_CORE)
                        printf("CORE (Core file)\n");
                else
                        printf("Unknown (%u)\n", header64.e_type);

                printf("%-37s0x%lx\n", "  Entry point address:", (unsigned long)header64.e_entry);
        }
        else
        {
                fprintf(stderr, "Unsupported ELF class\n");
                close(fd);
                return (1);
        }

        close(fd);
        return (0);
}
