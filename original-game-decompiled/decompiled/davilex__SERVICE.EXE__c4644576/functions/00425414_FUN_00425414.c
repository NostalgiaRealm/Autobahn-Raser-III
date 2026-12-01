
/* ==== FUN_00425414 @ 00425414 ==== 
 * signature: int __register FUN_00425414(void)
 * body: 00425414-0042543b
 */

int FUN_00425414(void)

{
  byte bVar1;
  int iVar2;
  
  if (DAT_00525730 != (code *)0x0) {
    iVar2 = (*DAT_00525730)();
    if (iVar2 != 0) {
      bVar1 = 1;
      goto LAB_00425434;
    }
  }
  bVar1 = 0;
LAB_00425434:
  return -(uint)bVar1;
}


