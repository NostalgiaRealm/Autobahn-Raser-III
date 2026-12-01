
/* ==== unit_201_finalization @ 004e3c5c ==== 
 * signature: undefined unit_201_finalization(void)
 * body: 004e3c5c-004e3c80
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_201_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_0050bc0c = _DAT_0050bc0c + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


