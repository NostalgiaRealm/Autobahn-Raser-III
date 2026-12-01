
/* ==== TImage.set_Center @ 00453a04 ==== 
 * signature: undefined __register TImage.set_Center(int * param_1, char param_2)
 * body: 00453a04-00453a19
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Center(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x139)) {
    *(char *)((int)param_1 + 0x139) = param_2;
    FUN_00453a5c(param_1);
  }
  return;
}


