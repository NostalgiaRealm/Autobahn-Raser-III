
/* ==== FUN_0048b310 @ 0048b310 ==== 
 * signature: undefined __register FUN_0048b310(int * param_1, byte * param_2)
 * body: 0048b310-0048b445
 */

void FUN_0048b310(int *param_1,byte *param_2)

{
  code *pcVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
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
  pcStack_128 = thunk_FUN_004038d4;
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
      uVar3 = thunk_FUN_00402890(uVar3);
      pcVar1 = pcStack_124;
    }
    pcStack_124 = pcVar1;
    if (9 < uVar3) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    local_1a = (char)uVar3 + '\x01';
    local_19 = 0;
    do {
      iVar4 = FUN_0048a85c((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      uVar5 = FUN_00403398(*(int **)(iVar4 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_004742f0);
      if ((char)uVar5 == '\0') {
        FUN_00403168(*local_8,local_120);
        FUN_00402d08(local_120,(byte *)"4.GetPropLocPtrByPropRef: Container property expected");
        FUN_00404050(&local_20,local_120);
        FUN_00403e14(local_20);
      }
      iVar4 = FUN_0048a85c((int)local_14,(int)*(short *)(local_c + (uint)local_19 * 2 + 2));
      local_18 = FUN_004033b0(*(int **)(iVar4 + 0x40),(int)&PTR_TAppPropDesc_vmt_000_004742f0);
      piVar6 = (int *)FUN_00474c30();
      local_14 = (int *)FUN_00474da8(piVar6,*(int *)(local_18 + 0x30));
      local_19 = local_19 + 1;
      local_1a = local_1a + -1;
      pcVar1 = pcStack_124;
    } while (local_1a != '\0');
  }
  pcStack_124 = pcVar1;
  sVar2 = FUN_004756e8(local_c);
  local_10 = FUN_0048a85c((int)local_14,(int)sVar2);
  *in_FS_OFFSET = uStack_12c;
  pcStack_124 = FUN_0048b44d;
  pcStack_128 = (code *)0x48b445;
  FUN_00403e30(&local_20);
  return;
}


