
/* ==== unit_080_finalization @ 00484258 ==== 
 * signature: undefined unit_080_finalization(void)
 * body: 00484258-0048427c
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_080_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525998 = _DAT_00525998 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


