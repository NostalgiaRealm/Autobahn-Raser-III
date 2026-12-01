
/* ==== unit_229_finalization @ 0051efc8 ==== 
 * signature: undefined unit_229_finalization(void)
 * body: 0051efc8-0051efec
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_229_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d6c = _DAT_00525d6c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


