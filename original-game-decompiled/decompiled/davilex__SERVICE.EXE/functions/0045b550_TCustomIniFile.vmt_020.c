
/* ==== TCustomIniFile.vmt_020 @ 0045b550 ==== 
 * signature: undefined __register TCustomIniFile.vmt_020(undefined4 * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0045b550-0045b5b9;0045b5df-0045b5f4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomIniFile_vmt_020
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int *in_FS_OFFSET;
  float10 in_ST0;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined **ppuStack_34;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined *local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_2c;
  uStack_30 = 0;
  ppuStack_34 = &local_14;
  puStack_38 = (undefined1 *)0x45b584;
  local_8 = param_3;
  (**(code **)*param_1)(param_1,param_2,param_3);
  local_10 = (double)CONCAT44(param_5,param_4);
  if (local_14 != (undefined *)0x0) {
    pcStack_3c = thunk_FUN_0040379c;
    iStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_40;
    puStack_38 = &stack0xfffffffc;
    FUN_0040a5a8(local_14);
    local_10 = (double)in_ST0;
    *in_FS_OFFSET = iStack_40;
  }
  *in_FS_OFFSET = (int)ppuStack_34;
  pcStack_2c = FUN_0045b5fc;
  uStack_30 = 0x45b5f4;
  FUN_00403e30((int *)&local_14);
  return;
}


