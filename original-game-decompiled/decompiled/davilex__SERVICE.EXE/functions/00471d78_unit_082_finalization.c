
/* ==== unit_082_finalization @ 00471d78 ==== 
 * signature: undefined __register unit_082_finalization(void)
 * body: 00471d78-00471d9c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_082_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b93c = _DAT_0050b93c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


