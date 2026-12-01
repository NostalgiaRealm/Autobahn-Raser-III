
/* ==== unit_006_finalization @ 00423a8c ==== 
 * signature: undefined __register unit_006_finalization(void)
 * body: 00423a8c-00423ab0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_006_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005256b4 = _DAT_005256b4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


