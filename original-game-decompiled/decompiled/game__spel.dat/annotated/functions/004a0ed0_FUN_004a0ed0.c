
/* ==== FUN_004a0ed0 @ 004a0ed0 ==== 
 * signature: undefined __thiscall FUN_004a0ed0(void * this, int param_1)
 * body: 004a0ed0-004a0f1a
 */

void __thiscall FUN_004a0ed0(void *this,int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_004a1110((int)this);
  if (uVar1 != 0) {
    FUN_004a2c10(param_1,-10000,10000);
    FUN_004df260(*(int *)((int)this + 0x38),param_1);
    *(int *)((int)this + 0x50) = param_1;
    return;
  }
  *(int *)((int)this + 0x50) = param_1;
  return;
}


