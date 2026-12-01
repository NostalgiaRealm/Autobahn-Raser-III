
/* ==== TImage.set_Center @ 00450ccc ==== 
 * signature: undefined __register TImage.set_Center(int * param_1, char param_2)
 * body: 00450ccc-00450ce1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Center(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x125)) {
    *(char *)((int)param_1 + 0x125) = param_2;
    FUN_00450d24(param_1);
  }
  return;
}


