
/* ==== FUN_004371b0 @ 004371b0 ==== 
 * signature: undefined __cdecl FUN_004371b0(int param_1, undefined1 param_2)
 * body: 004371b0-00437271;00437275-004374de
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00437272-00437274
 */

void __cdecl FUN_004371b0(int param_1,undefined1 param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  longlong lVar8;
  int iStack_144;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  int local_110;
  undefined4 local_10c [3];
  float local_100 [16];
  undefined4 auStack_c0 [16];
  undefined4 local_80 [16];
  float afStack_40 [16];
  
  iVar5 = param_1 * 0xf0;
  pfVar1 = (float *)(DAT_00795e80 + *(int *)(DAT_00770c00 + 0x24 + iVar5) * 0xa9 + 0x10);
  pfVar6 = local_100;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar6 = pfVar6 + 1;
  }
  puVar3 = (undefined4 *)(DAT_00774900 + 0x14 + (&DAT_0071e2c8)[DAT_0071e318] * 0x178);
  puVar7 = local_80;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar7 = puVar7 + 1;
  }
  pfVar1 = (float *)FUN_004bdaa0(&local_140,(int)local_80);
  local_128 = *pfVar1;
  local_124 = pfVar1[1];
  local_120 = pfVar1[2];
  if (10 < *(int *)(DAT_00770c00 + 0xac + iVar5)) {
    local_114 = 0x3f800000;
    iStack_144 = 9;
    local_118 = 0x3f800000;
    local_11c = 0x3f800000;
    do {
      iVar4 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar5),iStack_144);
      iVar2 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar5),iStack_144);
      pfVar1 = (float *)(DAT_00795e80 + iVar2 * 0xa9 + 0x78);
      FUN_004aa1d0(0x76d660);
      lVar8 = __ftol();
      local_110 = (int)lVar8;
      iVar4 = iVar4 * 0xa9;
      *pfVar1 = (float)local_110 + *pfVar1;
      puVar3 = (undefined4 *)(iVar4 + 0x80 + DAT_00795e80);
      *puVar3 = local_11c;
      puVar3[1] = local_118;
      puVar3[2] = local_114;
      FUN_004c0f00(DAT_00795e80 + iVar4);
      puVar3 = (undefined4 *)
               FUN_004bdcc0(afStack_40,local_100,(float *)(iVar4 + 0x10 + DAT_00795e80));
      puVar7 = auStack_c0;
      for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      }
      pfVar1 = (float *)FUN_004bdaa0(local_10c,(int)auStack_c0);
      local_134 = *pfVar1;
      local_130 = pfVar1[1];
      local_12c = pfVar1[2];
      local_140 = (ABS(local_134 * local_128 + local_130 * local_124 + local_12c * local_120) - 0.6)
                  * 12.0;
      if (local_140 < 0.0) {
        local_140 = 0.0;
      }
      pfVar1 = (float *)(iVar4 + 0x80 + DAT_00795e80);
      *pfVar1 = local_140;
      pfVar1[1] = local_140;
      pfVar1[2] = local_140;
      fStack_13c = local_140;
      fStack_138 = local_140;
      FUN_004c0f00(iVar4 + DAT_00795e80);
      iStack_144 = iStack_144 + 1;
    } while (iStack_144 < 0xb);
    iVar4 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar5),9);
    *(undefined1 *)(DAT_00795e80 + iVar4 * 0xa9 + 0x90) = param_2;
    iVar4 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar5),10);
    *(undefined1 *)(DAT_00795e80 + iVar4 * 0xa9 + 0x90) = param_2;
    if ((DAT_007566f0 == 0) || (DAT_00756680 == 0)) {
      iVar4 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar5),9);
      *(undefined1 *)(DAT_00795e80 + iVar4 * 0xa9 + 0x90) = 0;
      iVar4 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar5),10);
      *(undefined1 *)(DAT_00795e80 + iVar4 * 0xa9 + 0x90) = 0;
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____object___d__doesn_t_hav_005ef270);
}


