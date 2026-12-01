
/* ==== unit_087_finalization @ 00490e8c ==== 
 * signature: undefined unit_087_finalization(void)
 * body: 00490e8c-00490eb0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_087_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a0c = _DAT_00525a0c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


