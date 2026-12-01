
/* ==== unit_184_finalization @ 004f4704 ==== 
 * signature: undefined unit_184_finalization(void)
 * body: 004f4704-004f4728
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_184_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525ca8 = _DAT_00525ca8 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


