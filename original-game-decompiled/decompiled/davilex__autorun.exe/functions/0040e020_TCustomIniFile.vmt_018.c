
/* ==== TCustomIniFile.vmt_018 @ 0040e020 ==== 
 * signature: undefined __register TCustomIniFile.vmt_018(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0040e020-0040e089;0040e0af-0040e0c4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_018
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
  puStack_38 = (undefined1 *)0x40e054;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_10 = (double)CONCAT44(param_5,param_4);
  if (local_14 != 0) {
    pcStack_3c = thunk_FUN_00402ce0;
    iStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_004085b0(local_14);
    local_10 = (double)in_ST0;
    *in_FS_OFFSET = iStack_40;
  }
  *in_FS_OFFSET = (int)piStack_34;
  pcStack_2c = FUN_0040e0cc;
  uStack_30 = 0x40e0c4;
  FUN_00403358(&local_14);
  return;
}


