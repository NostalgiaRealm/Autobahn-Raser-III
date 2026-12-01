
/* ==== unit_088_finalization @ 00490ec4 ==== 
 * signature: undefined unit_088_finalization(void)
 * body: 00490ec4-00490ee8
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_088_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525a10 = _DAT_00525a10 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


