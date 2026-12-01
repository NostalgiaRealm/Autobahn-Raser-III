
/* ==== unit_058_finalization @ 00475c4c ==== 
 * signature: undefined unit_058_finalization(void)
 * body: 00475c4c-00475c70
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_058_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005258ec = _DAT_005258ec + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


