
/* ==== TField.vmt_0c0 @ 00465664 ==== 
 * signature: undefined TField.vmt_0c0(void)
 * body: 00465664-00465674
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TField_vmt_0c0(int param_1,uint param_2)

{
  return (*(byte *)(param_1 + 0x88 + ((int)(param_2 & 0xff) >> 3)) >> (param_2 & 7) & 1) != 0;
}


