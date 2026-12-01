
/* ==== unit_222_finalization @ 0051365c ==== 
 * signature: undefined unit_222_finalization(void)
 * body: 0051365c-00513680
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_222_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d50 = _DAT_00525d50 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


