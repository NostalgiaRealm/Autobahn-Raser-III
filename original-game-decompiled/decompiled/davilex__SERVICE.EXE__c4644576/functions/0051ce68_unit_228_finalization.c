
/* ==== unit_228_finalization @ 0051ce68 ==== 
 * signature: undefined unit_228_finalization(void)
 * body: 0051ce68-0051ce8c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_228_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d68 = _DAT_00525d68 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


