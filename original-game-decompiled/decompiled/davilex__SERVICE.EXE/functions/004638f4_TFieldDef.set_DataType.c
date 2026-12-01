
/* ==== TFieldDef.set_DataType @ 004638f4 ==== 
 * signature: undefined __register TFieldDef.set_DataType(int param_1, uint param_2)
 * body: 004638f4-00463911
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFieldDef_set_DataType(int param_1,uint param_2)

{
  *(char *)(param_1 + 0x1f) = (char)param_2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(ushort *)(param_1 + 0x1c) = (ushort)(byte)(&DAT_00507d84)[param_2 & 0x7f];
  FUN_0041283c(param_1,'\0');
  return;
}


