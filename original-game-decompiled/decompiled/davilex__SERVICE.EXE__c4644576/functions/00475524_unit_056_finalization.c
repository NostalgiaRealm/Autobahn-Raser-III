
/* ==== unit_056_finalization @ 00475524 ==== 
 * signature: undefined __register unit_056_finalization(void)
 * body: 00475524-00475548
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_056_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005258e4 = _DAT_005258e4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


