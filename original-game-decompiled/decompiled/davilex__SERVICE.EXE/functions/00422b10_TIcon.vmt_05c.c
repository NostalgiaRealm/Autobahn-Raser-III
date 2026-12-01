
/* ==== TIcon.vmt_05c @ 00422b10 ==== 
 * signature: undefined __register TIcon.vmt_05c(void)
 * body: 00422b10-00422b4e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_05c(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00406310((undefined4 *)PTR_PTR_0050a4cc,(int *)&local_8);
  FUN_0041cd80(local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00422b56;
  pcStack_14 = (code *)0x422b4e;
  FUN_00403e30((int *)&local_8);
  return;
}


