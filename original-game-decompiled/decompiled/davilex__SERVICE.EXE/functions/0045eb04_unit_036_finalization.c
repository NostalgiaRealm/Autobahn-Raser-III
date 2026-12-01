
/* ==== unit_036_finalization @ 0045eb04 ==== 
 * signature: undefined unit_036_finalization(void)
 * body: 0045eb04-0045eb28
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_036_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050b880 = _DAT_0050b880 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


