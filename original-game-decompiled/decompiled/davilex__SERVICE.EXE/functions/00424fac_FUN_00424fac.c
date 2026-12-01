
/* ==== FUN_00424fac @ 00424fac ==== 
 * signature: int __register FUN_00424fac(void)
 * body: 00424fac-00424fd3
 */

int FUN_00424fac(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_0050b710 != (code *)0x0) {
    iVar2 = (*DAT_0050b710)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_00424fcc;
    }
  }
  bVar1 = 0;
LAB_00424fcc:
  return -(uint)bVar1;
}


