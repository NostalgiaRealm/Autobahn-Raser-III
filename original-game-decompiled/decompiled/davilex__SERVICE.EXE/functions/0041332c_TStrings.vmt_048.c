
/* ==== TStrings.vmt_048 @ 0041332c ==== 
 * signature: undefined __register TStrings.vmt_048(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041332c-004133e1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_048(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  local_10 = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_30 = (code *)0x41335a;
  local_8 = param_1;
  FUN_00413178(param_1);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  pcStack_30 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0xc))(local_8,param_2,&local_10);
  local_c = (**(code **)(*local_8 + 0x18))(local_8,param_2);
  (**(code **)(*local_8 + 0xc))(local_8,param_3,&local_14);
  (**(code **)(*local_8 + 0x20))(local_8,param_2,local_14);
  uVar1 = (**(code **)(*local_8 + 0x18))(local_8,param_3);
  (**(code **)(*local_8 + 0x24))(local_8,param_2,uVar1);
  (**(code **)(*local_8 + 0x20))(local_8,param_3,local_10);
  (**(code **)(*local_8 + 0x24))(local_8,param_3,local_c);
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_004133e9;
  pcStack_34 = (code *)0x4133e1;
  FUN_00413234(local_8);
  return;
}


