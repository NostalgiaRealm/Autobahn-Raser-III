
/* ==== TDaviProgressBar.set_Position @ 004e6274 ==== 
 * signature: undefined __register TDaviProgressBar.set_Position(int * param_1, int param_2)
 * body: 004e6274-004e62fc
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_Position(int *param_1,int param_2)

{
  int local_c;
  
  if (param_2 != param_1[0x4d]) {
    if (param_2 < param_1[0x49]) {
      local_c = param_1[0x49];
    }
    else {
      local_c = param_2;
      if (param_1[0x4a] < param_2) {
        local_c = param_1[0x4a];
      }
    }
    param_1[0x4d] = local_c;
    (**(code **)(*param_1 + 0x78))();
    if (*(short *)((int)param_1 + 0x13a) != 0) {
      (*(code *)param_1[0x4e])(param_1[0x4f],param_1);
    }
  }
  return;
}


