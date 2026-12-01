
/* ==== TCustomMaskEdit.vmt_0e4 @ 00455af0 ==== 
 * signature: undefined __register TCustomMaskEdit.vmt_0e4(int param_1)
 * body: 00455af0-00455b83
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomMaskEdit_vmt_0e4(int param_1)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_18;
  undefined4 local_14;
  byte *local_10;
  int local_c;
  undefined4 *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = 0;
  local_10 = (byte *)0x0;
  local_14 = 0;
  local_18 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  MessageBeep(0);
  FUN_00403ec8((int *)&local_8,*(int *)(param_1 + 0x204));
  piVar1 = &local_c;
  FUN_00406310((undefined4 *)PTR_PTR_0050aa00,(int *)&local_10);
  local_18 = local_8;
  local_14 = CONCAT31(local_14._1_3_,0xb);
  FUN_0040a2bc(local_10,&local_18,0,piVar1);
  FUN_00403ec8((int *)&local_8,local_c);
  piVar1 = FUN_0040c920((int *)&DAT_00453d4c,'\x01',local_8);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00455b8b;
  pcStack_24 = (code *)0x455b83;
  FUN_00403e54((int *)&local_10,3);
  return;
}


