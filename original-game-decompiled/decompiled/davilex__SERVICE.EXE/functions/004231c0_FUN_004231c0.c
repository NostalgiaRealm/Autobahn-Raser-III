
/* ==== FUN_004231c0 @ 004231c0 ==== 
 * signature: int __register FUN_004231c0(void)
 * body: 004231c0-004231f0
 */

int FUN_004231c0(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0050b698 == 0) {
    FUN_00423160();
  }
  if (DAT_0050b69c != (code *)0x0) {
    iVar2 = (*DAT_0050b69c)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_004231eb;
    }
  }
  bVar1 = 0;
LAB_004231eb:
  return -(uint)bVar1;
}


