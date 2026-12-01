
/* ==== FUN_0049f480 @ 0049f480 ==== 
 * signature: undefined __fastcall FUN_0049f480(int param_1)
 * body: 0049f480-0049f51e
 */

void __fastcall FUN_0049f480(int param_1)

{
  float fVar1;
  float10 fVar2;
  longlong lVar3;
  
  lVar3 = __ftol();
  fVar1 = *(float *)(DAT_007962e0 + ((uint)lVar3 & DAT_00608050) * 4);
  *(float *)(param_1 + 0xc) = fVar1 * *(float *)(param_1 + 0x68) + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0x10) = fVar1 * *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x5c);
  *(float *)(param_1 + 0x14) = fVar1 * *(float *)(param_1 + 0x70) + *(float *)(param_1 + 0x60);
  fVar2 = FUN_004aa1d0(0x76d660);
  fVar2 = fVar2 + (float10)*(float *)(param_1 + 100);
  *(float *)(param_1 + 100) = (float)fVar2;
  if ((float10)*(float *)(param_1 + 0x74) <= fVar2) {
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return;
}


