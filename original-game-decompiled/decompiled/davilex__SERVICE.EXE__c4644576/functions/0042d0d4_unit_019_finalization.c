
/* ==== unit_019_finalization @ 0042d0d4 ==== 
 * signature: undefined __register unit_019_finalization(void)
 * body: 0042d0d4-0042d0f8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_019_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525738 = _DAT_00525738 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


