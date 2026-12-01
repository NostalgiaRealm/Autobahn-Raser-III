
/* ==== unit_092_finalization @ 00498d60 ==== 
 * signature: undefined unit_092_finalization(void)
 * body: 00498d60-00498d84
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_092_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a20 = _DAT_00525a20 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


