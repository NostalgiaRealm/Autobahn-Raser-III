
/* ==== unit_103_finalization @ 004ae898 ==== 
 * signature: undefined unit_103_finalization(void)
 * body: 004ae898-004ae8bc
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_103_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a54 = _DAT_00525a54 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


