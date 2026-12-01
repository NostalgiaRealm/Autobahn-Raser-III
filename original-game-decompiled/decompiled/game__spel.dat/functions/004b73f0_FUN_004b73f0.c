
/* ==== FUN_004b73f0 @ 004b73f0 ==== 
 * signature: undefined __cdecl FUN_004b73f0(float * param_1, int param_2, int param_3, uint param_4)
 * body: 004b73f0-004b747f;004b7483-004b74e4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004b7480-004b7482
 */

void __cdecl FUN_004b73f0(float *param_1,int param_2,int param_3,uint param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  
  iVar8 = param_2 + 1;
  if (3 < iVar8) {
    iVar8 = 0;
  }
  fVar5 = *(float *)(param_3 + iVar8 * 0xc) - *(float *)(param_3 + param_2 * 0xc);
  fVar6 = *(float *)(param_3 + iVar8 * 0xc + 8) - *(float *)(param_3 + param_2 * 0xc + 8);
  fVar7 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
  if (fVar7 == 0.0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Division_by_zero_00605d28);
  }
  iVar8 = (DAT_00608050 & param_4) * 4;
  fVar1 = *(float *)(iVar8 + DAT_00796328);
  fVar2 = *(float *)(iVar8 + DAT_007962e0);
  fVar3 = *(float *)(iVar8 + DAT_007962e0);
  fVar4 = *(float *)(iVar8 + DAT_00796328);
  param_1[1] = 0.0;
  *param_1 = fVar4 * (fVar6 / fVar7) + fVar3 * (fVar5 / fVar7);
  param_1[2] = -(fVar1 * (fVar5 / fVar7) - fVar2 * (fVar6 / fVar7));
  return;
}


