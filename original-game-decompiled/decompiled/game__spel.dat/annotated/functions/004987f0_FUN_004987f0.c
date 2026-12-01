
/* ==== FUN_004987f0 @ 004987f0 ==== 
 * signature: undefined __thiscall FUN_004987f0(void * this, int param_1)
 * body: 004987f0-00498832
 */

void __thiscall FUN_004987f0(void *this,int param_1)

{
  if ((DAT_0076d534 == 1) && (((byte)DAT_006009fc & 8) == 0)) {
    FUN_004987b0(this,0);
    return;
  }
  FUN_00498840();
  FUN_00498790(this,param_1);
  *(int *)((int)this + 0x5c) = param_1;
  return;
}


