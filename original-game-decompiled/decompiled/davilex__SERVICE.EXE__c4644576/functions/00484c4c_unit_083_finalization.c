
/* ==== unit_083_finalization @ 00484c4c ==== 
 * signature: undefined unit_083_finalization(void)
 * body: 00484c4c-00484c70
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_083_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_005259a4 = _DAT_005259a4 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


