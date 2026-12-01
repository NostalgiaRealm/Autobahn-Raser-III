
/* ==== FUN_0040eae2 @ 0040eae2 ==== 
 * signature: undefined __register FUN_0040eae2(void)
 * body: 0040eae2-0040eaec
 */

void FUN_0040eae2(void)

{
  char cVar1;
  char *unaff_ESI;
  
  do {
    cVar1 = *unaff_ESI;
    if (cVar1 == '\0') {
      return;
    }
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 == ' ');
  return;
}


