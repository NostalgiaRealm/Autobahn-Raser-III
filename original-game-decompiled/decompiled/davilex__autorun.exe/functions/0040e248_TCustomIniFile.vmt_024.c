
/* ==== TCustomIniFile.vmt_024 @ 0040e248 ==== 
 * signature: undefined __register TCustomIniFile.vmt_024(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040e248-0040e2b1;0040e2d7-0040e2ec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_024
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *in_FS_OFFSET;
  float10 in_ST0;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int *piStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  uStack_30 = 0;
  piStack_34 = &local_14;
  puStack_38 = (undefined1 *)0x40e27c;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_10 = (double)CONCAT44(param_5,param_4);
  if (local_14 != 0) {
    pcStack_3c = thunk_FUN_00402ce0;
    iStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_00408638(local_14);
    local_10 = (double)in_ST0;
    *in_FS_OFFSET = iStack_40;
  }
  *in_FS_OFFSET = (int)piStack_34;
  pcStack_2c = FUN_0040e2f4;
  uStack_30 = 0x40e2ec;
  FUN_00403358(&local_14);
  return;
}


