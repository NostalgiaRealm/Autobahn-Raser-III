
/* ==== FUN_0040ac46 @ 0040ac46 ==== 
 * signature: undefined __register FUN_0040ac46(void)
 * body: 0040ac46-0040ac50
 */

void FUN_0040ac46(void)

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


