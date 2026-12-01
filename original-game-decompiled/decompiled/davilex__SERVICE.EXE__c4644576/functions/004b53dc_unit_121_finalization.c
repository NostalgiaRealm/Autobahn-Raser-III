
/* ==== unit_121_finalization @ 004b53dc ==== 
 * signature: undefined unit_121_finalization(void)
 * body: 004b53dc-004b5400
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_121_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525b8c = _DAT_00525b8c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


