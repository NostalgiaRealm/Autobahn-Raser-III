
/* ==== TDockTree.vmt_024 @ 0043a1e8 ==== 
 * signature: undefined __register TDockTree.vmt_024(int * param_1, int param_2, undefined4 param_3)
 * body: 0043a1e8-0043a2f4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDockTree_vmt_024(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_30 = (undefined1 *)0x43a201;
  local_8 = FUN_0041bfec((int *)FUN_0042cbd0,'\x01',param_3);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_3c = (undefined1 *)0x43a21d;
  puStack_30 = &stack0xfffffffc;
  FUN_0043033c(local_8,param_1[5]);
  puStack_3c = (undefined1 *)0x43a225;
  FUN_0041c648((int)local_8);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_48 = (code *)0x43a23d;
  puStack_3c = &stack0xfffffffc;
  FUN_0041cb04(local_8,param_2);
  pcStack_4c = thunk_FUN_004038d4;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  pcStack_48 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004343b8(param_1[5]);
  if (-1 < iVar1 + -1) {
    local_c = 0;
    local_10 = iVar1;
    do {
      iVar1 = FUN_0043437c(param_1[5],local_c);
      if (*(char *)(iVar1 + 0x47) != '\0') {
        FUN_00430ecc(iVar1,&local_20);
        (**(code **)*param_1)(param_1,iVar1,&local_20);
        local_20 = *(int *)(iVar1 + 0x30) * 2 - local_20;
        local_1c = *(int *)(iVar1 + 0x34) * 2 - local_1c;
        local_18 = *(int *)(iVar1 + 0x38) * -2 + local_18 * 3 + local_20 * -2;
        local_14 = *(int *)(iVar1 + 0x3c) * -2 + local_14 * 3 + local_1c * -2;
        (**(code **)(*param_1 + 0x10))(param_1,local_8,iVar1,&local_20);
      }
      local_c = local_c + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_0043a2fc;
  pcStack_4c = (code *)0x43a2f4;
  FUN_0041cb04(local_8,0);
  return;
}


