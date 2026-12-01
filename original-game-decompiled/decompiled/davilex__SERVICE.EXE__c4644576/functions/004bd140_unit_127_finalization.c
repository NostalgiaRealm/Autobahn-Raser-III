
/* ==== unit_127_finalization @ 004bd140 ==== 
 * signature: undefined unit_127_finalization(void)
 * body: 004bd140-004bd164
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_127_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525ba4 = _DAT_00525ba4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


