
/* ==== unit_219_finalization @ 00510adc ==== 
 * signature: undefined unit_219_finalization(void)
 * body: 00510adc-00510b00
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_219_finalization(void)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [12];
  
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00525d40 = _DAT_00525d40 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


