
/* ==== FUN_0048a238 @ 0048a238 ==== 
 * signature: undefined __register FUN_0048a238(int * param_1, byte * param_2, int * param_3)
 * body: 0048a238-0048a47f
 */

void FUN_0048a238(int *param_1,byte *param_2,int *param_3)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  short sVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_13c;
  code *pcStack_138;
  code *pcStack_134;
  undefined4 *local_12c;
  byte local_128 [256];
  int local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;
  int local_18;
  uint local_14;
  int *local_10;
  byte *local_c;
  int *local_8;
  
  pcStack_134 = (code *)&stack0xfffffffc;
  local_28 = 0;
  local_12c = (undefined4 *)0x0;
  local_1c = (undefined4 *)0x0;
  pcStack_138 = thunk_FUN_004038d4;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  pcVar1 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403168(*param_1,local_128);
    FUN_00402d08(local_128,&DAT_0048a48c);
    FUN_00402d08(local_128,&DAT_0048a4a4);
    FUN_00404050(&local_28,local_128);
    FUN_00403e14(local_28);
    pcVar1 = pcStack_134;
  }
  pcStack_134 = pcVar1;
  cVar2 = FUN_00475874((int)local_c,local_8[0xd]);
  if (cVar2 == '\0') {
    FUN_00403168(*local_8,local_128);
    FUN_00402d08(local_128,&DAT_0048a48c);
    FUN_00402d08(local_128,(byte *)"&: PropRef has incompatible base type: ");
    FUN_00404050(&local_28,local_128);
    FUN_00475914((int)local_c,(int *)&local_12c);
    FUN_004040b4(&local_28,local_12c);
    FUN_00403e14(local_28);
  }
  FUN_00403e30((int *)&local_1c);
  local_20 = local_8;
  uVar5 = *local_c - 2;
  if (SBORROW4((uint)*local_c,2)) {
    uVar5 = thunk_FUN_00402890(uVar5);
  }
  if (-1 < (int)uVar5) {
    local_24 = uVar5 + 1;
    local_14 = 0;
    do {
      uVar5 = local_14;
      if (9 < local_14) {
        uVar5 = thunk_FUN_00402890(local_14);
      }
      piVar6 = (int *)FUN_0048aae4((int)local_20,(int)*(short *)(local_c + uVar5 * 2 + 2));
      local_18 = FUN_004033b0(piVar6,(int)&PTR_TAppPropDesc_vmt_000_004742f0);
      piVar6 = (int *)FUN_00474c30();
      local_20 = (int *)FUN_00474da8(piVar6,*(int *)(local_18 + 0x30));
      if (*(char *)(local_18 + 0x38) == '\0') {
        FUN_004040b4((int *)&local_1c,*(undefined4 **)(local_18 + 0x34));
      }
      else {
        FUN_00403e30((int *)&local_1c);
      }
      local_14 = local_14 + 1;
      local_24 = local_24 + -1;
    } while (local_24 != 0);
  }
  bVar3 = FUN_00475788(local_c);
  if (bVar3 == 1) {
    sVar4 = FUN_004756e8(local_c);
    iVar7 = FUN_0048a85c((int)local_20,(int)sVar4);
    if ((*(byte *)(iVar7 + 0x44) & 1) != 0) {
      sVar4 = FUN_004756e8(local_c);
      iVar7 = FUN_0048a85c((int)local_20,(int)sVar4);
      piVar6 = (int *)FUN_0048aae4((int)local_20,(int)*(short *)(iVar7 + 0x16));
      local_18 = FUN_004033b0(piVar6,(int)&PTR_TAppPropDesc_vmt_000_004742f0);
      FUN_00403ec8((int *)&local_1c,*(int *)(local_18 + 0x34));
    }
  }
  sVar4 = FUN_004756e8(local_c);
  iVar7 = FUN_0048a85c((int)local_20,(int)sVar4);
  FUN_004040f8(local_10,local_1c,*(undefined4 **)(*(int *)(iVar7 + 0x40) + 0x1c));
  *in_FS_OFFSET = uStack_13c;
  pcStack_134 = FUN_0048a487;
  pcStack_138 = (code *)0x48a46f;
  FUN_00403e30((int *)&local_12c);
  pcStack_138 = (code *)0x48a477;
  FUN_00403e30(&local_28);
  pcStack_138 = (code *)0x48a47f;
  FUN_00403e30((int *)&local_1c);
  return;
}


