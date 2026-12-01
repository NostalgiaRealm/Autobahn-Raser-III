
/* ==== FUN_0048b4ac @ 0048b4ac ==== 
 * signature: undefined __register FUN_0048b4ac(int * param_1, byte * param_2)
 * body: 0048b4ac-0048b5e7
 */

void FUN_0048b4ac(int *param_1,byte *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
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
  pcStack_128 = thunk_FUN_004038d4;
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
      uVar2 = thunk_FUN_00402890(uVar2);
      pcVar1 = pcStack_124;
    }
    pcStack_124 = pcVar1;
    if (9 < uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    local_1a = (char)uVar2 + '\x01';
    local_19 = 0;
    do {
      iVar3 = FUN_0048a85c((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      uVar4 = FUN_00403398(*(int **)(iVar3 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_004742f0);
      if ((char)uVar4 == '\0') {
        FUN_00403168(*local_8,local_120);
        FUN_00402d08(local_120,(byte *)"4.GetPropLocPtrByPropRef: Container property expected");
        FUN_00404050(&local_20,local_120);
        FUN_00403e14(local_20);
      }
      iVar3 = FUN_0048a85c((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      local_18 = (int *)FUN_004033b0(*(int **)(iVar3 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_004742f0
                                    );
      uVar4 = FUN_00403398(local_18,(int)&PTR_TAppPropDesc_vmt_000_00487a84);
      if ((char)uVar4 != '\0') {
        local_d = 1;
        break;
      }
      piVar5 = (int *)FUN_00474c30();
      local_14 = (int *)FUN_00474da8(piVar5,local_18[0xc]);
      local_19 = local_19 + 1;
      local_1a = local_1a + -1;
    } while (local_1a != '\0');
  }
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0048b5ef;
  pcStack_128 = (code *)0x48b5e7;
  FUN_00403e30(&local_20);
  return;
}


