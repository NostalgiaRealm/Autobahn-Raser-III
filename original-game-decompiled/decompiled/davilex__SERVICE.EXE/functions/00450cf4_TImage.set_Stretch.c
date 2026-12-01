
/* ==== TImage.set_Stretch @ 00450cf4 ==== 
 * signature: undefined TImage.set_Stretch(void)
 * body: 00450cf4-00450d09
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Stretch(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x49]) {
    *(char *)(param_1 + 0x49) = param_2;
    FUN_00450d24(param_1);
  }
  return;
}


