
/* ==== FUN_00494fa0 @ 00494fa0 ==== 
 * signature: undefined __register FUN_00494fa0(int * param_1, byte * param_2)
 * body: 00494fa0-004950d2
 */

void FUN_00494fa0(int *param_1,byte *param_2)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_12c;
  code *pcStack_128;
  code *pcStack_124;
  byte local_120 [256];
  int local_20;
  char local_1a;
  byte local_19;
  int local_18;
  int *local_14;
  undefined4 local_10;
  byte *local_c;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_20 = 0;
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  pcVar1 = (code *)&stack0xfffffffc;
  local_14 = param_1;
  local_c = param_2;
  local_8 = param_1;
  if (1 < *param_2) {
    uVar3 = *param_2 - 2;
    pcVar1 = (code *)&stack0xfffffffc;
    if (SBORROW4((uint)*param_2,2)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      pcVar1 = pcStack_124;
    }
    pcStack_124 = pcVar1;
    if (9 < uVar3) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    local_1a = (char)uVar3 + '\x01';
    local_19 = 0;
    do {
      iVar4 = FUN_00494480((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      uVar5 = FUN_00403334(*(int **)(iVar4 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_0047b620);
      if ((char)uVar5 == '\0') {
        FUN_00403108(*local_8,local_120);
        FUN_004040fc(&local_20,local_120);
        FUN_0040417c(&local_20,(undefined4 *)".GetPropLocPtrByPropRef: Container property expected")
        ;
        FUN_00403ebc(local_20);
      }
      iVar4 = FUN_00494480((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      local_18 = FUN_0040334c(*(int **)(iVar4 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_0047b620);
      piVar6 = (int *)FUN_0047bfa4(local_18,extraout_EDX,extraout_ECX);
      local_14 = (int *)FUN_0047c17c(piVar6,*(int *)(local_18 + 0x30));
      local_19 = local_19 + 1;
      local_1a = local_1a + -1;
      pcVar1 = pcStack_124;
    } while (local_1a != '\0');
  }
  pcStack_124 = pcVar1;
  sVar2 = FUN_0047cadc(local_c);
  local_10 = FUN_00494480((int)local_14,(int)sVar2);
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_004950da;
  pcStack_128 = (code *)0x4950d2;
  FUN_00403ed8(&local_20);
  return;
}


