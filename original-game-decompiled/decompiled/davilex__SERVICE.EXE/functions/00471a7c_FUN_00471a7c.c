
/* ==== FUN_00471a7c @ 00471a7c ==== 
 * signature: undefined __register FUN_00471a7c(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 00471a7c-00471b6a
 */

void FUN_00471a7c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int *piVar1;
  undefined3 extraout_var;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte local_118 [256];
  undefined4 *local_18;
  undefined4 *local_14;
  char local_d;
  int local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_d = '\0';
  local_c = 0;
  local_8 = param_1;
  while (local_d == '\0') {
    iVar2 = FUN_0046d5bc((int)local_8);
    if (iVar2 <= local_c) break;
    piVar1 = (int *)(**(code **)*local_8)(local_8,local_c,(undefined4 *)*local_8,param_4,param_5);
    iVar2 = FUN_004033b0(piVar1,(int)&PTR_TNotifyEventContainer_vmt_000_004716b4);
    local_d = FUN_00471724(iVar2);
    if (!(bool)local_d) {
      bVar4 = SCARRY4(local_c,1);
      local_c = local_c + 1;
      if (bVar4) {
        thunk_FUN_00402890(CONCAT31(extraout_var,local_d));
      }
    }
  }
  if (local_d == '\0') {
    pcVar7 = ".Remove: ";
    pcVar6 = "Handler not found";
    FUN_00406310(&PTR_DAT_00471a74,(int *)&local_14);
    puVar5 = local_14;
    FUN_00403168(*local_8,local_118);
    FUN_00404050((int *)&local_18,local_118);
    uVar3 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',local_18,puVar5,(undefined4 *)pcVar6,
                         (undefined4 *)pcVar7);
    FUN_0040390c(uVar3);
  }
  else {
    TObjectList_vmt_010(local_8,local_c);
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_00471b72;
  pcStack_120 = (code *)0x471b6a;
  FUN_00403e54((int *)&local_18,2);
  return;
}


