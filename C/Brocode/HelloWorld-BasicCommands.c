#include <stdio.h>

int main()
{
    // This is a comment
    /* 
        This is a 
        multi line comment
    */

   /* escape sequence = character combination consisting of a backslash \
                        followed by a letter or a combination of digits.
                        They specify actions within a line or string of text.
                        \n = newline
                        \t = tab*/


    printf("Hello World\n");
    printf("My name is Pavitra Mallick\n");
    printf("My\nname\nis\nPavitra Mallick\n");
    printf("1\t2\t3\n4\t5\t6\n7\t8\t9");
    printf("\n\"I like Pizza\" - Abraham Lincoln probably");
    printf("\n\'I like Pizza\" - Abraham Lincoln \\ probably");
    return 0;
}