
/* ==== unit_014_finalization @ 00424258 ==== 
 * signature: undefined __register unit_014_finalization(void)
 * body: 00424258-0042427c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_014_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005256f4 = _DAT_005256f4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


