
/* ==== TImage.set_Transparent @ 00453a44 ==== 
 * signature: undefined __register TImage.set_Transparent(int * param_1, char param_2)
 * body: 00453a44-00453a59
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Transparent(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x13b)) {
    *(char *)((int)param_1 + 0x13b) = param_2;
    FUN_00453a5c(param_1);
  }
  return;
}


