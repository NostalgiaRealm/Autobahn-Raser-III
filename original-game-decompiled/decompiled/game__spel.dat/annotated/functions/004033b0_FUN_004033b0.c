
/* ==== FUN_004033b0 @ 004033b0 ==== 
 * signature: undefined __cdecl FUN_004033b0(int param_1, float param_2, float param_3, float param_4)
 * body: 004033b0-00403480
 */

void __cdecl FUN_004033b0(int param_1,float param_2,float param_3,float param_4)

{
  float10 fVar1;
  
  FUN_00403240((&DAT_00629798)[param_1 * 0xa5],param_2,param_3,param_4);
  if (*(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) < 40.0) {
    fVar1 = FUN_004aa1d0(0x76d660);
    FUN_00402f50(&DAT_0062982c + param_1 * 0x294,(float)(fVar1 * (float10)75.0));
    FUN_00402e90(&DAT_0062982c + param_1 * 0x294,0.0);
    return;
  }
  if ((-1 < param_1) && (param_1 < 6)) {
    fVar1 = FUN_004aa1d0(0x76d660);
    FUN_00402ed0(&DAT_0062982c + param_1 * 0x294,(float)(fVar1 * (float10)200.0));
    return;
  }
  *(undefined4 *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00) = 0x42200000;
  return;
}


