
/* ==== FUN_0040f13b @ 0040f13b ==== 
 * signature: undefined __register FUN_0040f13b(void)
 * body: 0040f13b-0040f145
 */

void FUN_0040f13b(void)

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


