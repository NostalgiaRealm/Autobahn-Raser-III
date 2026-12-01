
/* ==== FUN_00504b00 @ 00504b00 ==== 
 * signature: undefined4 __thiscall FUN_00504b00(void * this, int param_1)
 * body: 00504b00-00504b3f
 */

undefined4 __thiscall FUN_00504b00(void *this,int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_005005b0((void *)((int)this + 0x28),param_1);
  if (!bVar1) {
    bVar1 = FUN_005005b0((void *)((int)this + 0x40),param_1);
    if (!bVar1) {
      bVar1 = FUN_005005b0((void *)((int)this + 0x54),param_1);
      if (!bVar1) {
        return 0;
      }
    }
  }
  return 1;
}


