
/* ==== FUN_004fea0d @ 004fea0d ==== 
 * signature: undefined4 __thiscall FUN_004fea0d(void * this, int param_1)
 * body: 004fea0d-004fea6f
 */

undefined4 __thiscall FUN_004fea0d(void *this,int param_1)

{
  bool bVar1;
  
  bVar1 = FUN_005005b0((void *)((int)this + 0x58),param_1);
  if (!bVar1) {
    bVar1 = FUN_005005b0((void *)((int)this + 0x30),param_1);
    if (!bVar1) {
      bVar1 = FUN_005005b0((void *)((int)this + 0x94),param_1);
      if (!bVar1) {
        bVar1 = FUN_005005b0((void *)((int)this + 0x6c),param_1);
        if (!bVar1) {
          bVar1 = FUN_005005b0((void *)((int)this + 0x80),param_1);
          if (!bVar1) {
            return 0;
          }
        }
      }
    }
  }
  return 1;
}


