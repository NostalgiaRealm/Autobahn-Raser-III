
/* ==== unit_139_finalization @ 004db404 ==== 
 * signature: undefined unit_139_finalization(void)
 * body: 004db404-004db428
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_139_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525c20 = _DAT_00525c20 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


