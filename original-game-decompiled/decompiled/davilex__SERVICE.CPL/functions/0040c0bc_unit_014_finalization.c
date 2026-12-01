
/* ==== unit_014_finalization @ 0040c0bc ==== 
 * signature: undefined unit_014_finalization(void)
 * body: 0040c0bc-0040c0da
 * note: Name source: Delphi unit init table
 */

/* Name source: Delphi unit init table */

void unit_014_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  *in_FS_OFFSET = uVar1;
  return;
}


