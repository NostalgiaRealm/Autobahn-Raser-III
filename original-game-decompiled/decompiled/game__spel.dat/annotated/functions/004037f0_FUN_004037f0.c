
/* ==== FUN_004037f0 @ 004037f0 ==== 
 * signature: undefined __cdecl FUN_004037f0(int param_1, undefined4 param_2, int param_3)
 * body: 004037f0-0040387e
 */

void __cdecl FUN_004037f0(int param_1,undefined4 param_2,int param_3)

{
  undefined *this;
  float10 fVar1;
  
  this = &DAT_0062982c + param_1 * 0x294;
  if (*(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) < (float)param_3) {
    fVar1 = FUN_004aa1d0(0x76d660);
    FUN_00402f50(this,(float)(fVar1 * (float10)100.0));
    FUN_00402e90(this,0.0);
    return;
  }
  fVar1 = FUN_004aa1d0(0x76d660);
  FUN_00402ed0(this,(float)(fVar1 * (float10)200.0));
  FUN_00402ef0(this,0.0);
  return;
}


