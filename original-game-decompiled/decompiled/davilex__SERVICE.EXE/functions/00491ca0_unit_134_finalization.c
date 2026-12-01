
/* ==== unit_134_finalization @ 00491ca0 ==== 
 * signature: undefined unit_134_finalization(void)
 * body: 00491ca0-00491cc4
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_134_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050ba08 = _DAT_0050ba08 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


