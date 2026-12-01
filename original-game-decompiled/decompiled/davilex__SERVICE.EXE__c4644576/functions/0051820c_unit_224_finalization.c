
/* ==== unit_224_finalization @ 0051820c ==== 
 * signature: undefined unit_224_finalization(void)
 * body: 0051820c-00518230
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_224_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d58 = _DAT_00525d58 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


