
/* ==== TGroupBox.set_PopupMenu @ 00432564 ==== 
 * signature: undefined __register TGroupBox.set_PopupMenu(int * param_1, int * param_2)
 * body: 00432564-00432585
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TGroupBox_set_PopupMenu(int *param_1,int *param_2)

{
  undefined4 extraout_ECX;
  
  param_1[0x1b] = (int)param_2;
  if (param_2 != (int *)0x0) {
    FUN_00444af0(param_2,param_1);
    FUN_00419210((int)param_2,(int)param_1,extraout_ECX);
  }
  return;
}


