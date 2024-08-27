/* { dg-do compile { target *-*-linux* } } */
/* { dg-options "-O2 -g0 -fcf-protection=branch" } */
/* Keep labels and directives ('.p2align', '.cfi_startproc').  */
/* { dg-final { check-function-bodies "**" "" "" { target "*-*-*" } {^\t?\.}  } } */

char *
foo (char *dest, const char *src)
{
  while ((*dest++ = *src++) != '\0')
    /* nothing */;
  return --dest;
}

/* { dg-final { scan-assembler "\t\.cfi_startproc\n\tendbr(32|64)\n" } } */
