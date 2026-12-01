
/* ==== FUN_004143f0 @ 004143f0 ==== 
 * signature: undefined __cdecl FUN_004143f0(float param_1, int param_2, int param_3, float param_4)
 * body: 004143f0-00414512
 */

void __cdecl FUN_004143f0(float param_1,int param_2,int param_3,float param_4)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  fVar2 = 30.0 - ABS(param_4) * 0.18;
  iVar3 = (int)param_1 * 0x38;
  iVar1 = (&DAT_0062c958)[(int)param_1 * 0xe];
  param_1 = fVar2;
  if (fVar2 < 5.0) {
    param_1 = 5.0;
  }
  if (*(float *)(&DAT_0062c97c + iVar3) < param_1) {
    param_1 = *(float *)(&DAT_0062c97c + iVar3);
  }
  if (param_3 != -1) {
    fVar4 = FUN_00422d00(iVar1,param_3);
    if (fVar4 < (float10)param_1) {
      param_1 = (float)fVar4;
    }
    fVar4 = FUN_00422d00(iVar1,*(int *)(iVar1 * 0xf0 + 0x3c + DAT_00770c00));
    if (fVar4 < (float10)param_1) {
      param_1 = (float)fVar4;
    }
  }
  if (param_1 <= *(float *)(iVar1 * 0xf0 + 0xc4 + DAT_00770c00)) {
    if (param_1 + 4.0 <= *(float *)(iVar1 * 0xf0 + 0xc4 + DAT_00770c00)) {
      *(undefined4 *)(param_2 + 8) = 0x42c80000;
      *(undefined4 *)(param_2 + 4) = 0;
      return;
    }
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0x42c80000;
    return;
  }
  *(undefined4 *)(param_2 + 4) = 0x42c80000;
  *(undefined4 *)(param_2 + 8) = 0;
  return;
}


