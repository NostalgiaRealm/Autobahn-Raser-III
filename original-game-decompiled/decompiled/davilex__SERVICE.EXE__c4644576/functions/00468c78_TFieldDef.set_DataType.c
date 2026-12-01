
/* ==== TFieldDef.set_DataType @ 00468c78 ==== 
 * signature: undefined __register TFieldDef.set_DataType(int param_1, uint param_2)
 * body: 00468c78-00468c94
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFieldDef_set_DataType(int param_1,uint param_2)

{
  *(char *)(param_1 + 0x21) = (char)param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(uint *)(param_1 + 0x1c) = (uint)(byte)(&DAT_00520e24)[param_2 & 0x7f];
  FUN_00412ddc(param_1,'\0');
  return;
}


