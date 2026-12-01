
/* ==== TFont.set_Color @ 0041b6d8 ==== 
 * signature: undefined __register TFont.set_Color(int * param_1, int param_2, undefined4 param_3)
 * body: 0041b6d8-0041b6eb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TFont_set_Color(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[5]) {
    param_1[5] = param_2;
    FUN_004033fc(param_1,param_2,param_3);
  }
  return;
}


