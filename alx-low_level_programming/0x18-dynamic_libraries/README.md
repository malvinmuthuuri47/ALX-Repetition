## 0x18. C - Dynamic Libraries

### Learning Objectives
#### At the end of this project, you are expected to be able to <span color="red">[explain to anyone](https://savanna.alxafrica.com/rltoken/wZXKCWgm5hGCD0ZKtZAOrQ)</span>, **without the help of Google**:
##### **General**
###### - What is a dynmaic library, how does it work, how to create one, and how to use it.
###### - What is the environment variable <span color="red">\$LD\_LIBRARY\_PATH</span> and how to use it.
###### - What are the differences between static and shared libraries.
###### - Basic usage <span color="red">nm, ldd, ldconfig</span>
##### **Copyright - Plagiarism**
###### - You are tasked to come up with solutions for the tasks below yourself to meet with the above learning objectives.
###### - You will not be able to meet the objectives of this or any following project by copying and pasting someone else's work.
###### - You are not allowed to publish any content of this project.
###### - Any form of plagiarism is strictly forbidden and will result in removal from the program.
##### **Requirements**
##### **C**
###### - Allowed editors: <span color="red">vi, vim, emacs</span>
###### - All your files will be compiled on Ubuntu 20.04 LTS using gcc, using the options -Wall -Werror -Wextra -pedantic -std=gnu89
###### - All your files should end with a new line
###### - A <span color="red">README.md</span> file, at the root of the folder of the project is mandatory.
###### - Your code should use the <span color="red">Betty</span> style. It will be checked using [betty-style.pl](https://savanna.alxafrica.com/rltoken/wZXKCWgm5hGCD0ZKtZAOrQ) and [betty-doc.pl](https://github.com/alx-tools/Betty/blob/master/betty-doc.pl).
###### - You are not allowed to use global variables.
###### - No more than 5 functions per file
###### - You are not allowed to use the standard library. Any use of functions like <span color="red">printf, puts</span>, etc... is forbidden
###### - You are allowed to use <span color="red">[\_putchar](https://github.com/alx-tools/_putchar.c/blob/master/_putchar.c)</span>
###### - You don't have to push <span color="red">\_putchar.c</span>, we will use out file. If you do it won't be taken into account
###### - In the following examples, the <span color="red">main.c</span> files are shown as examples. You can use them to test your functions, but you don't have to push them to your repo (if you do we won't take them into account). We will use our own <span color="red">main.c</span> files at compilation. Our <span color="red">main.c</span> files might be different from the one shown in the examples.
###### - The prototypes of all your functions and the prototype of the function <span color="red">\_putchar</span> should be included in your header file called <span color="red">main.h</span>
###### - Don't forget to push your header file
##### **Bash**
###### - Allowed editors: <span color="red">vi, vim, emacs</span>
###### - All your scripts will be tested on Ubuntu 20.04 LTS
###### - All your files should end with a new line ([<span color="red">why?</span>](http://unix.stackexchange.com/questions/18743/whats-the-point-in-adding-a-new-line-to-the-end-of-a-file/18789))
###### - The first line of all your files should be exactly <span color="red">#!/bin/bash</span>
###### - A <span color="red">README.md</span> file, at the root of the folder of the projjjjject, describing what each script is doing
###### - All your files must be executable
