
/* ==== FUN_004bd4c0 @ 004bd4c0 ==== 
 * signature: undefined __cdecl FUN_004bd4c0(undefined4 * param_1, float * param_2, float * param_3, float * param_4)
 * body: 004bd4c0-004bd541;004bd545-004bd7a0
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004bd542-004bd544
 */

void __cdecl FUN_004bd4c0(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float local_100;
  float local_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0 [4];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_80 [12];
  float local_50;
  float local_4c;
  float local_48;
  float afStack_40 [16];
  
  pfVar1 = (float *)&DAT_007962e8;
  pfVar4 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  local_50 = -*param_2;
  local_4c = -param_2[1];
  local_48 = -param_2[2];
  if (((*param_3 == *param_2) && (param_3[1] == param_2[1])) && (param_3[2] == param_2[2])) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Divide_by_zero__at__fro_00606bb0);
  }
  local_100 = *param_3 - *param_2;
  local_fc = param_3[1] - param_2[1];
  fStack_f8 = param_3[2] - param_2[2];
  fStack_f4 = local_100;
  local_f0 = local_fc;
  local_ec = fStack_f8;
  fVar5 = (float10)FUN_0041e220();
  local_dc = (float)SQRT(fVar5);
  pfVar1 = (float *)FUN_00467850(&local_100,&fStack_f4,local_dc);
  local_e8 = *pfVar1;
  local_e4 = pfVar1[1];
  local_e0 = pfVar1[2];
  local_100 = local_e0 * param_4[1] - local_e4 * param_4[2];
  local_fc = local_e8 * param_4[2] - local_e0 * *param_4;
  fStack_f8 = local_e4 * *param_4 - local_e8 * param_4[1];
  fStack_f4 = fStack_f8 * local_e4 - local_fc * local_e0;
  local_f0 = local_100 * local_e0 - fStack_f8 * local_e8;
  local_ec = local_fc * local_e8 - local_100 * local_e4;
  local_d8 = fStack_f4;
  local_d4 = local_f0;
  local_d0 = local_ec;
  local_cc = local_100;
  local_c8 = local_fc;
  local_c4 = fStack_f8;
  fVar5 = (float10)FUN_0041e220();
  local_dc = (float)SQRT(fVar5);
  pfVar1 = (float *)FUN_00467850(&fStack_f4,&local_cc,local_dc);
  local_cc = *pfVar1;
  local_c8 = pfVar1[1];
  local_c4 = pfVar1[2];
  fVar5 = (float10)FUN_0041e220();
  local_dc = (float)SQRT(fVar5);
  pfVar1 = (float *)FUN_00467850(&local_100,&local_d8,local_dc);
  fStack_f4 = *pfVar1;
  local_f0 = pfVar1[1];
  local_ec = pfVar1[2];
  pfVar1 = (float *)FUN_00406710(&fStack_f4,-fStack_f4,-local_f0,-local_ec);
  local_d8 = *pfVar1;
  local_d4 = pfVar1[1];
  local_d0 = pfVar1[2];
  pfVar1 = (float *)&DAT_007962e8;
  pfVar4 = local_c0;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  local_c0[0] = local_cc;
  local_b0 = local_c8;
  local_a0 = local_c4;
  local_c0[2] = local_e8;
  local_a8 = local_e4;
  local_98 = local_e0;
  local_c0[1] = local_d8;
  local_ac = local_d4;
  local_9c = local_d0;
  puVar2 = (undefined4 *)FUN_004bdcc0(afStack_40,local_c0,local_80);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


