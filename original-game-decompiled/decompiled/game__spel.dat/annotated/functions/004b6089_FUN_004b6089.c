
/* ==== FUN_004b6089 @ 004b6089 ==== 
 * signature: float __cdecl FUN_004b6089(float * param_1, float * param_2)
 * body: 004b6089-004b6556
 */

float __cdecl FUN_004b6089(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint *puVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  longlong lVar8;
  int in_stack_00000028;
  int in_stack_00000034;
  int in_stack_00000058;
  int in_stack_00000064;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_stack_ffffffc8;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int in_stack_fffffff8;
  float in_stack_fffffffc;
  
  puVar4 = (uint *)&stack0xffffffbc;
  pfVar6 = (float *)&stack0xffffff8c;
  iVar5 = 4;
  fVar12 = param_2[8];
  do {
    fpatan((float10)pfVar6[2],(float10)*pfVar6);
    lVar8 = __ftol();
    pfVar6 = pfVar6 + 3;
    *puVar4 = (uint)lVar8 & DAT_00608050;
    puVar4 = puVar4 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  fVar13 = *param_1;
  fVar14 = param_1[1];
  fVar16 = param_1[3];
  fVar15 = param_1[2];
  fVar9 = param_1[8];
  FUN_004b6a20((float *)&stack0xffffff8c,param_2);
  fVar10 = param_2[0xc] - param_1[0xc];
  fVar11 = param_2[0xe] - param_1[0xe];
  fVar12 = fVar11 + fVar12;
  FUN_004b6ac0((float *)&stack0xffffff8c,-(int)param_1[0x11]);
  iVar5 = (int)param_2[0x11] - (int)param_1[0x11];
  iVar7 = (-(int)param_1[0x11] & DAT_00608050) * 4;
  fVar1 = *(float *)(iVar7 + DAT_00796328) * fVar11 + *(float *)(iVar7 + DAT_007962e0) * fVar10;
  fVar2 = fVar1 - fVar15;
  fVar1 = fVar1 - fVar9;
  fVar9 = (*(float *)(iVar7 + DAT_00796328) * fVar10 - *(float *)(iVar7 + DAT_007962e0) * fVar11) -
          fVar13;
  fVar10 = param_2[0xf] * 1.2;
  if ((((0.0 < fVar2) && (fVar1 < 0.0)) || (fVar2 * fVar2 < fVar10 * fVar10)) ||
     (fVar1 * fVar1 < fVar10 * fVar10)) {
    lVar8 = __ftol();
    iVar7 = (int)lVar8;
    FUN_004b6560(fVar9,(int)in_stack_ffffffc8,iVar5,iVar7,fVar10,
                 (int)(DAT_00608048 + (DAT_00608048 >> 0x1f & 3U)) >> 2);
    FUN_004b6560(fVar9,(int)fVar14,iVar5,iVar7,param_2[0xf] * 1.2,
                 (int)(DAT_00608048 + (DAT_00608048 >> 0x1f & 3U)) >> 2);
    FUN_004b6560(fVar12,in_stack_fffffff8,iVar5,iVar7,param_2[0xf] * 1.2,
                 (int)(DAT_00608048 + (DAT_00608048 >> 0x1f & 3U)) >> 2);
    bVar3 = FUN_004b6560(fVar12,(int)param_1,iVar5,iVar7,param_2[0xf] * 1.2,
                         (int)(DAT_00608048 + (DAT_00608048 >> 0x1f & 3U)) >> 2);
    if (CONCAT31(extraout_var,bVar3) == 1) {
      in_stack_ffffffc8 = 1.4013e-45;
    }
  }
  if (((0.0 < fVar13) && (fVar16 < 0.0)) ||
     ((fVar13 * fVar13 < fVar15 || (fVar16 * fVar16 < fVar15)))) {
    lVar8 = __ftol();
    iVar7 = (int)lVar8;
    FUN_004b6560(fVar14,in_stack_00000028,iVar5,iVar7,param_2[0xf] * 1.2,DAT_00608048 / 2);
    in_stack_ffffffc8 = param_2[0xf] * 1.2;
    FUN_004b6560(fVar14,in_stack_00000034,iVar5,iVar7,in_stack_ffffffc8,DAT_00608048 / 2);
    FUN_004b6560(in_stack_fffffffc,in_stack_00000058,iVar5,iVar7,param_2[0xf] * 1.2,DAT_00608048 / 2
                );
    bVar3 = FUN_004b6560(in_stack_fffffffc,in_stack_00000064,iVar5,iVar7,param_2[0xf] * 1.2,
                         DAT_00608048 / 2);
    if (CONCAT31(extraout_var_00,bVar3) == 1) {
      return 1.4013e-45;
    }
  }
  return in_stack_ffffffc8;
}


