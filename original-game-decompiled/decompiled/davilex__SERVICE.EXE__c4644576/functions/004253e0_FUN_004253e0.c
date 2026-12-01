
/* ==== FUN_004253e0 @ 004253e0 ==== 
 * signature: int __register FUN_004253e0(void)
 * body: 004253e0-00425413
 */

int FUN_004253e0(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0052572c != (code *)0x0) {
    iVar2 = (*DAT_0052572c)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_0042540c;
    }
  }
  bVar1 = 0;
LAB_0042540c:
  return -(uint)bVar1;
}


