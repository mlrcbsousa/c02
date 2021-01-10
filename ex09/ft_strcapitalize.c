#include <stdio.h>
#include <unistd.h>

int is_alpha_lower(char c)
{
  if (c >= 'a' && c <= 'z')
    return (1);
  else
    return (0);
}

int is_start_of_word(char c)
{
  if (c == ' ' || c == '+' || c == '-')
    return (1);
  else
    return (0);
}

char *ft_strcapitalize(char *str)
{
  char *buffer;
  int index;

  index = 0;
  buffer = str;
  while (*buffer != '\0')
  {
    if (is_alpha_lower(*buffer) &&
        (index == 0 || is_start_of_word(buffer[index - 1])))
      *buffer -= 32;
    buffer++;
    index++;
  }
  return (str);
}

int main()
{
  char str[61] = "salut, comment tu vas ? 42mots quarante-deux; cinquante+et+un";
  char *str_v;
  char *str_r;

  str_v = &str[0];
  str_r = ft_strcapitalize(str_v);
  write(1, str_r, 61);
  return 0;
}