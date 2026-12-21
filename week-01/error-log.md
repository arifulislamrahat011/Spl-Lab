
# Week 06 – Error Log

| Problem | Error Type | What Went Wrong? | How I Fixed It |
|-01|Logical|scanf("%s", &str[i]);|scanf(" %c", &str[i]);|
|-02|Compile-time|if (str[i] == "a")|if (str[i] == 'a')|
|-03|Logical|if (str1 == str2)|if (strcmp(str1, str2) == 0)|
|-04|Logical|str[j] = str[i];|rev[j] = str[i];|
|01 | Syntax |scanf("%s", str) |Added ; |
|02 | Logical |rev[j] = '0'; |rev[j] = '\0'; |
|03 | Runtime |str[100] = 'a'; |valid index. |

## My Most Important Mistake

Describe one mistake that helped
you understand C programming better.
'\0' forgot at immplement at the string

## How I Will Avoid It Next Time

Write your learning point.
check every line before compile

