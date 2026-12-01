
/* ==== unit_145_finalization @ 004e7524 ==== 
 * signature: undefined unit_145_finalization(void)
 * body: 004e7524-004e7548
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_145_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c38 = _DAT_00525c38 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


