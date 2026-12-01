
/* ==== TField.vmt_0c8 @ 0046a9dc ==== 
 * signature: undefined TField.vmt_0c8(void)
 * body: 0046a9dc-0046a9ec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TField_vmt_0c8(int param_1,uint param_2)

{
  return (*(byte *)(param_1 + 0x90 + ((int)(param_2 & 0xff) >> 3)) >> (param_2 & 7) & 1) != 0;
}


