
/* ==== FUN_00456928 @ 00456928 ==== 
 * signature: undefined __register FUN_00456928(void)
 * body: 00456928-00456941
 */

void FUN_00456928(void)

{
  char cVar1;
  undefined4 *puVar2;
  
  cVar1 = '\v';
  puVar2 = &DAT_00525800;
  do {
    FUN_004031bc((int *)*puVar2);
    puVar2 = puVar2 + 1;
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return;
}


