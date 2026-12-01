
/* ==== FUN_004b59b6 @ 004b59b6 ==== 
 * signature: float10 __cdecl FUN_004b59b6(undefined4 param_1, undefined4 param_2, float param_3)
 * body: 004b59b6-004b5e94
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __cdecl FUN_004b59b6(undefined4 param_1,undefined4 param_2,float param_3)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
  longlong lVar9;
  float fVar10;
  float fStack00000014;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float in_stack_00000040;
  float in_stack_00000044;
  float fStack0000005c;
  float in_stack_00000090;
  float in_stack_00000094;
  float in_stack_00000098;
  uint in_stack_000000a4;
  float in_stack_000000b4;
  float in_stack_000000b8;
  int in_stack_000000bc;
  uint *in_stack_000000c0;
  float in_stack_000000c4;
  
  fVar10 = 1.0;
  fStack00000014 = 0.0;
  FUN_004bbb10();
  _DAT_00795da8 = 0;
  iVar6 = in_stack_000000bc * 0xf0;
  if (((*(float *)(iVar6 + 0xbc + DAT_00770c00) == 0.0) &&
      (*(float *)(iVar6 + 0xc4 + DAT_00770c00) == 0.0)) &&
     (*(float *)(iVar6 + 0xcc + DAT_00770c00) == 0.0)) {
    *in_stack_000000c0 = 1;
    return (float10)0.0;
  }
  if (*(int *)(iVar6 + 0x5c + DAT_00770c00) != 0) {
    DAT_007748f8 = 0;
    FUN_004b5890(in_stack_000000bc);
    FUN_004b5670(in_stack_000000bc,(undefined4 *)&stack0x00000060);
    fVar5 = 0.0;
    if (0 < DAT_007748f8) {
      pfVar7 = (float *)&DAT_00770d98;
      do {
        iVar3 = (DAT_00608050 & in_stack_000000a4 - (int)pfVar7[0x11]) * 4;
        pfVar1 = (float *)(iVar6 + 0xc4 + DAT_00770c00);
        in_stack_00000034 = 0.0;
        in_stack_000000b4 =
             *(float *)(iVar3 + DAT_00796328) * *pfVar1 +
             *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xbc + DAT_00770c00);
        _DAT_007748fc = 0;
        _DAT_00795da8 = 0;
        fStack0000005c = in_stack_000000b4 * in_stack_000000c4;
        in_stack_00000030 =
             (*(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xbc + DAT_00770c00) -
             *(float *)(iVar3 + DAT_007962e0) * *pfVar1) * in_stack_000000c4 * 10.0;
        in_stack_00000038 = fStack0000005c * 10.0;
        fVar8 = (float10)FUN_004b5ea0(pfVar7,(float *)&stack0x00000060,&stack0x00000030);
        if (fVar8 < (float10)param_3) {
          FUN_004bb970((int)pfVar7,(int)&stack0x0000006c,(int *)&DAT_00795da8);
        }
        _DAT_00795da8 = 0;
        in_stack_00000034 = in_stack_000000b8 * *(float *)(iVar6 + 0xc0 + DAT_00770c00);
        in_stack_00000038 = in_stack_000000b8 * *(float *)(iVar6 + 0xc4 + DAT_00770c00);
        in_stack_00000040 = in_stack_00000034 * 10.0;
        in_stack_00000044 = in_stack_00000038 * 10.0;
        param_3 = -(in_stack_000000b8 * *(float *)(iVar6 + 0xbc + DAT_00770c00) * 10.0);
        fVar10 = -in_stack_00000040;
        fVar2 = -in_stack_00000044;
        fStack00000014 = fVar2;
        fVar8 = (float10)FUN_004b5ea0((float *)&stack0x00000054,pfVar7,(float *)&stack0xfffffffc);
        if (fVar8 < (float10)fVar10) {
          if (((*(byte *)(iVar6 + 0x1c + DAT_00770c00) & 4) == 0) || (pfVar7[0x10] != -NAN)) {
            fVar10 = (float)fVar8;
          }
          FUN_004bb970((int)&stack0x00000060,(int)pfVar7,(int *)&DAT_00795da8);
        }
        pfVar7 = pfVar7 + 0x13;
        fVar5 = fStack00000014;
      } while ((int)fVar2 + 1 < DAT_007748f8);
    }
    iVar4 = 0;
    iVar3 = (DAT_00608050 & in_stack_000000a4) * 4;
    pfVar7 = (float *)(iVar6 + 0xcc + DAT_00770c00);
    fStack0000005c =
         *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xbc + DAT_00770c00) +
         *(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xc4 + DAT_00770c00);
    fVar2 = fVar10 * in_stack_000000c4 * 10.0;
    in_stack_00000090 =
         (*(float *)(iVar3 + DAT_00796328) * *(float *)(iVar6 + 0xbc + DAT_00770c00) -
         *(float *)(iVar3 + DAT_007962e0) * *(float *)(iVar6 + 0xc4 + DAT_00770c00)) * fVar2 +
         in_stack_00000090;
    in_stack_00000094 = in_stack_00000094 + 0.0;
    in_stack_00000098 = in_stack_00000098 + fStack0000005c * fVar2;
    fVar2 = (*pfVar7 * _DAT_0060804c * in_stack_000000c4) / 6.2831855;
    if (*pfVar7 <= 0.0) {
      FUN_005a8097((double)fVar2);
    }
    else {
      FUN_005a95fb((double)fVar2);
    }
    lVar9 = __ftol();
    in_stack_000000a4 = in_stack_000000a4 + (int)lVar9;
    if (*(float *)(iVar6 + 0xcc + DAT_00770c00) == 0.0) {
      fVar5 = 0.0;
    }
    else if (0 < DAT_007748f8) {
      pfVar7 = (float *)&DAT_00770d98;
      do {
        _DAT_00795da8 = 0;
        iVar3 = FUN_004b67a0(pfVar7,(float *)&stack0x00000060);
        if (iVar3 != 0) {
          iVar3 = FUN_004bbb20();
          if (iVar3 == 0) {
            FUN_004bbb00();
          }
          fVar5 = 1.4013e-45;
        }
        _DAT_00795da8 = 0;
        iVar3 = FUN_004b67a0((float *)&stack0x00000068,pfVar7);
        if (iVar3 != 0) {
          iVar3 = FUN_004bbb20();
          if (iVar3 == 0) {
            FUN_004bbb00();
          }
          fVar5 = 1.4013e-45;
        }
        iVar4 = iVar4 + 1;
        pfVar7 = pfVar7 + 0x13;
      } while (iVar4 < DAT_007748f8);
    }
    *in_stack_000000c0 = ~-(uint)((*(uint *)(iVar6 + 0x1c + DAT_00770c00) & 4) != 0) & (uint)fVar5;
    return (float10)fVar10;
  }
  *in_stack_000000c0 = 0;
  return (float10)1.0;
}


