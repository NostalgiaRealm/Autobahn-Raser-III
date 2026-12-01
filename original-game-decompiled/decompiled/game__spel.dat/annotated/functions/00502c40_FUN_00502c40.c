
/* ==== FUN_00502c40 @ 00502c40 ==== 
 * signature: undefined4 __thiscall FUN_00502c40(void * this, int param_1)
 * body: 00502c40-00502c72
 */

undefined4 __thiscall FUN_00502c40(void *this,int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_005005b0((void *)((int)this + 0x28),param_1);
  if (!bVar1) {
    bVar1 = FUN_005005b0((void *)((int)this + 0x3c),param_1);
    if (!bVar1) {
      return 0;
    }
  }
  return 1;
}


