
/* ==== FUN_00424f78 @ 00424f78 ==== 
 * signature: int __register FUN_00424f78(void)
 * body: 00424f78-00424fab
 */

int FUN_00424f78(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0050b70c != (code *)0x0) {
    iVar2 = (*DAT_0050b70c)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_00424fa4;
    }
  }
  bVar1 = 0;
LAB_00424fa4:
  return -(uint)bVar1;
}


