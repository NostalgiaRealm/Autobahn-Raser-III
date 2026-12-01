
/* ==== unit_220_finalization @ 00510f04 ==== 
 * signature: undefined __register unit_220_finalization(void)
 * body: 00510f04-00510f28
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_220_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d44 = _DAT_00525d44 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


