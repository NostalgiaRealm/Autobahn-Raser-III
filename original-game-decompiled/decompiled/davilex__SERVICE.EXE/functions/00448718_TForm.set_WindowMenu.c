
/* ==== TForm.set_WindowMenu @ 00448718 ==== 
 * signature: undefined __register TForm.set_WindowMenu(int * param_1, int param_2, undefined4 param_3)
 * body: 00448718-0044873e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_WindowMenu(int *param_1,int param_2,undefined4 param_3)

{
  if (param_2 != param_1[0x8e]) {
    param_1[0x8e] = param_2;
    if (param_2 != 0) {
      FUN_00418c00(param_2,(int)param_1,param_3);
    }
    FUN_00448688(param_1);
  }
  return;
}


