
/* ==== FUN_00494cf0 @ 00494cf0 ==== 
 * signature: undefined __fastcall FUN_00494cf0(int param_1)
 * body: 00494cf0-00494d12;00494d16-00494e99
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00494d13-00494d15
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00494cf0(int param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  int iVar9;
  float10 fVar10;
  longlong lVar11;
  
  if (*(int *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Element_not_initted_yet__00602498);
  }
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x24);
  fVar4 = *(float *)(param_1 + 0x34);
  fVar5 = *(float *)(param_1 + 0x28);
  fVar6 = _DAT_0060804c * 0.25;
  fVar10 = FUN_004aa1d0(0x76d660);
  *(float *)(param_1 + 100) =
       (float)((float10)fVar6 / ((float10)0.6 / fVar10) + (float10)*(float *)(param_1 + 100));
  fVar6 = _DAT_0060804c * 0.5;
  fVar10 = FUN_004aa1d0(0x76d660);
  *(float *)(param_1 + 0x68) =
       (float)((float10)fVar6 / ((float10)0.6 / fVar10) + (float10)*(float *)(param_1 + 0x68));
  lVar11 = __ftol();
  iVar9 = DAT_007962e0;
  uVar8 = DAT_00608050;
  fVar6 = *(float *)(DAT_007962e0 + ((uint)lVar11 & DAT_00608050) * 4);
  if (*(int *)(param_1 + 0x5c) < *(int *)(param_1 + 0x58)) {
    lVar11 = __ftol();
    fVar7 = -(*(float *)(iVar9 + ((uint)lVar11 & uVar8) * 4) * 0.03);
  }
  else {
    lVar11 = __ftol();
    fVar7 = *(float *)(iVar9 + ((uint)lVar11 & uVar8) * 4) * 0.03;
  }
  pfVar1 = (float *)(param_1 + 0x18);
  *pfVar1 = (fVar2 - fVar3) * fVar6 + *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x1c) = (fVar4 - fVar5) * fVar6 + *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x20) = fVar7 + *(float *)(param_1 + 0x2c);
  FUN_0047c560(*(void **)(param_1 + 4),pfVar1);
  fVar10 = FUN_004aa1d0(0x76d660);
  fVar10 = fVar10 + (float10)*(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x60) = (float)fVar10;
  if ((float10)0.6 <= fVar10) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x5c);
    *pfVar1 = *(float *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x38);
    FUN_0047c560(*(void **)(param_1 + 4),pfVar1);
  }
  return;
}


