
/* ==== unit_013_finalization @ 0040f780 ==== 
 * signature: undefined unit_013_finalization(void)
 * body: 0040f780-0040f79e
 * note: Name source: Delphi unit init table
 */

/* Name source: Delphi unit init table */

void unit_013_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  *in_FS_OFFSET = uVar1;
  return;
}


