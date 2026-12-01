
/* ==== FUN_00423564 @ 00423564 ==== 
 * signature: int __register FUN_00423564(void)
 * body: 00423564-00423594
 */

int FUN_00423564(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_005256b8 == 0) {
    FUN_00423504();
  }
  if (DAT_005256bc != (code *)0x0) {
    iVar2 = (*DAT_005256bc)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0042358f;
    }
  }
  bVar1 = 0;
LAB_0042358f:
  return -(uint)bVar1;
}


