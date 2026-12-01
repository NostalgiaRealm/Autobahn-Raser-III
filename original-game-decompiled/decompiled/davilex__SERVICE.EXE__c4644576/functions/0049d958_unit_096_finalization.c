
/* ==== unit_096_finalization @ 0049d958 ==== 
 * signature: undefined unit_096_finalization(void)
 * body: 0049d958-0049d97c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_096_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a30 = _DAT_00525a30 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


