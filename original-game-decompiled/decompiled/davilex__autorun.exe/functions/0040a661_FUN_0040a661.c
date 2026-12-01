
/* ==== FUN_0040a661 @ 0040a661 ==== 
 * signature: undefined __register FUN_0040a661(void)
 * body: 0040a661-0040a672
 */

void FUN_0040a661(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_004114e8 != (undefined1 *)0x0) {
    puVar2 = DAT_004114e8;
    for (iVar1 = *(int *)(DAT_004114e8 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}


