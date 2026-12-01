
/* ==== TIcon.vmt_040 @ 00422a50 ==== 
 * signature: undefined TIcon.vmt_040(void)
 * body: 00422a50-00422a8d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIcon_vmt_040(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  pcStack_c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00406310((undefined4 *)PTR_PTR_0050a628,(int *)&puStack_8);
  FUN_0041cd80(puStack_8);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00422a95;
  pcStack_10 = (code *)0x422a8d;
  FUN_00403e30((int *)&puStack_8);
  return;
}


