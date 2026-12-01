
/* ==== FUN_0040e4fd @ 0040e4fd ==== 
 * signature: undefined __register FUN_0040e4fd(void)
 * body: 0040e4fd-0040e50e
 */

void FUN_0040e4fd(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *unaff_EDI;
  
  if (DAT_0050b4f4 != (undefined1 *)0x0) {
    puVar2 = DAT_0050b4f4;
    for (iVar1 = *(int *)(DAT_0050b4f4 + -4); iVar1 != 0; iVar1 = iVar1 + -1) {
      *unaff_EDI = *puVar2;
      puVar2 = puVar2 + 1;
      unaff_EDI = unaff_EDI + 1;
    }
  }
  return;
}


