
/* ==== TImage.set_Stretch @ 00453a2c ==== 
 * signature: undefined TImage.set_Stretch(void)
 * body: 00453a2c-00453a41
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Stretch(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x4e]) {
    *(char *)(param_1 + 0x4e) = param_2;
    FUN_00453a5c(param_1);
  }
  return;
}


