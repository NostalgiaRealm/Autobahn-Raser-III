
/* ==== unit_007_finalization @ 0040936c ==== 
 * signature: undefined unit_007_finalization(void)
 * body: 0040936c-00409390
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_007_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0040e60c = _DAT_0040e60c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


