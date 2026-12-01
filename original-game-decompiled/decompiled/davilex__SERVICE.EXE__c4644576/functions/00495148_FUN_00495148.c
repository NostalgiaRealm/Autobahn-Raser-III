
/* ==== FUN_00495148 @ 00495148 ==== 
 * signature: undefined __register FUN_00495148(int * param_1, byte * param_2)
 * body: 00495148-00495280
 */

void FUN_00495148(int *param_1,byte *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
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
  int *local_18;
  int *local_14;
  undefined1 local_d;
  byte *local_c;
  int *local_8;
  
  pcStack_124 = (code *)&stack0xfffffffc;
  local_20 = 0;
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_d = 0;
  local_14 = param_1;
  local_c = param_2;
  local_8 = param_1;
  if (1 < *param_2) {
    uVar2 = *param_2 - 2;
    pcVar1 = (code *)&stack0xfffffffc;
    if (SBORROW4((uint)*param_2,2)) {
      uVar2 = thunk_FUN_00402868(uVar2);
      pcVar1 = pcStack_124;
    }
    pcStack_124 = pcVar1;
    if (9 < uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    local_1a = (char)uVar2 + '\x01';
    local_19 = 0;
    do {
      iVar3 = FUN_00494480((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      uVar4 = FUN_00403334(*(int **)(iVar3 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_0047b620);
      if ((char)uVar4 == '\0') {
        FUN_00403108(*local_8,local_120);
        FUN_004040fc(&local_20,local_120);
        FUN_0040417c(&local_20,(undefined4 *)".GetPropLocPtrByPropRef: Container property expected")
        ;
        FUN_00403ebc(local_20);
      }
      iVar3 = FUN_00494480((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      local_18 = (int *)FUN_0040334c(*(int **)(iVar3 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_0047b620
                                    );
      uVar4 = FUN_00403334(local_18,(int)&PTR_TAppPropDesc_vmt_000_00490f48);
      if ((char)uVar4 != '\0') {
        local_d = 1;
        break;
      }
      piVar5 = (int *)FUN_0047bfa4(uVar4,extraout_EDX,extraout_ECX);
      local_14 = (int *)FUN_0047c17c(piVar5,local_18[0xc]);
      local_19 = local_19 + 1;
      local_1a = local_1a + -1;
    } while (local_1a != '\0');
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_00495288;
  pcStack_128 = (code *)0x495280;
  FUN_00403ed8(&local_20);
  return;
}


