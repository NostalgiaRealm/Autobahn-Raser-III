
/* ==== unit_117_finalization @ 004b52fc ==== 
 * signature: undefined unit_117_finalization(void)
 * body: 004b52fc-004b5320
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_117_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525b7c = _DAT_00525b7c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


