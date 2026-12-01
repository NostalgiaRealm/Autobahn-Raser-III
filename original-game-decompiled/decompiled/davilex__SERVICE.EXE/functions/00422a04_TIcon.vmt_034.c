
/* ==== TIcon.vmt_034 @ 00422a04 ==== 
 * signature: undefined __register TIcon.vmt_034(void)
 * body: 00422a04-00422a41
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_034(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *local_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00406310((undefined4 *)PTR_PTR_0050a628,(int *)&local_8);
  FUN_0041cd80(local_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00422a49;
  pcStack_10 = (code *)0x422a41;
  FUN_00403e30((int *)&local_8);
  return;
}


