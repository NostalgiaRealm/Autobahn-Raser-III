
/* ==== TImage.set_Transparent @ 00450d0c ==== 
 * signature: undefined __register TImage.set_Transparent(int * param_1, char param_2)
 * body: 00450d0c-00450d21
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Transparent(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x127)) {
    *(char *)((int)param_1 + 0x127) = param_2;
    FUN_00450d24(param_1);
  }
  return;
}


