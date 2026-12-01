
/* ==== FUN_004bd1a0 @ 004bd1a0 ==== 
 * signature: undefined __cdecl FUN_004bd1a0(float * param_1, float * param_2, float * param_3, float * param_4, float param_5)
 * body: 004bd1a0-004bd1fb;004bd1ff-004bd4b4
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bd1fc-004bd1fe
 */

void __cdecl FUN_004bd1a0(float *param_1,float *param_2,float *param_3,float *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc [4];
  float local_bc;
  float local_b8;
  float local_b4;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_9c;
  float local_98;
  float local_94;
  float local_8c [3];
  float afStack_80 [16];
  float afStack_40 [16];
  
  pfVar4 = (float *)&DAT_007962e8;
  pfVar5 = local_cc;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar5 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + 1;
  }
  if (((*param_3 == *param_2) && (param_3[1] == param_2[1])) && (param_3[2] == param_2[2])) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Divide_by_zero__at__fro_00606bb0);
  }
  pfVar4 = (float *)FUN_00406710(&local_e4,*param_3 - *param_2,param_3[1] - param_2[1],
                                 param_3[2] - param_2[2]);
  local_d8 = *pfVar4;
  local_d4 = pfVar4[1];
  local_d0 = pfVar4[2];
  fVar7 = (float10)FUN_0041e220();
  pfVar4 = (float *)FUN_00467850(local_8c,&local_d8,(float)SQRT(fVar7));
  fVar1 = *pfVar4;
  fVar2 = pfVar4[1];
  fVar3 = pfVar4[2];
  local_fc = fVar3 * param_4[1] - fVar2 * param_4[2];
  local_f8 = fVar1 * param_4[2] - fVar3 * *param_4;
  local_f4 = fVar2 * *param_4 - fVar1 * param_4[1];
  local_f0 = local_f4 * fVar2 - local_f8 * fVar3;
  local_ec = local_fc * fVar3 - local_f4 * fVar1;
  local_e8 = local_f8 * fVar1 - local_fc * fVar2;
  local_e4 = local_fc;
  local_e0 = local_f8;
  local_dc = local_f4;
  local_d8 = local_f0;
  local_d4 = local_ec;
  local_d0 = local_e8;
  fVar7 = (float10)FUN_0041e220();
  pfVar4 = (float *)FUN_00467850(local_8c,&local_fc,(float)SQRT(fVar7));
  local_fc = *pfVar4;
  local_f8 = pfVar4[1];
  local_f4 = pfVar4[2];
  fVar7 = (float10)FUN_0041e220();
  pfVar4 = (float *)FUN_00467850(local_8c,&local_f0,(float)SQRT(fVar7));
  local_f0 = *pfVar4;
  local_ec = pfVar4[1];
  local_e8 = pfVar4[2];
  local_cc[0] = local_fc;
  local_9c = -(local_f4 * param_2[2] + local_fc * *param_2 + local_f8 * param_2[1]);
  local_bc = local_f8;
  local_ac = local_f4;
  local_cc[1] = local_f0;
  local_b8 = local_ec;
  local_a8 = local_e8;
  local_cc[2] = fVar1;
  local_b4 = fVar2;
  local_98 = -(local_e8 * param_2[2] + local_f0 * *param_2 + local_ec * param_2[1]);
  local_a4 = fVar3;
  local_94 = -(fVar3 * param_2[2] + fVar1 * *param_2 + fVar2 * param_2[1]);
  if (param_5 != 0.0) {
    pfVar4 = local_cc;
    pfVar5 = (float *)FUN_004bd870(afStack_80,-param_5);
    pfVar4 = (float *)FUN_004bdcc0(afStack_40,pfVar5,pfVar4);
    pfVar5 = local_cc;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
  }
  pfVar4 = local_cc;
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_1 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


