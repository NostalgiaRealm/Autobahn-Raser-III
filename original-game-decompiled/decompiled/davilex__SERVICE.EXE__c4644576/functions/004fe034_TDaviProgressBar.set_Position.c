
/* ==== TDaviProgressBar.set_Position @ 004fe034 ==== 
 * signature: undefined __register TDaviProgressBar.set_Position(int * param_1, int param_2)
 * body: 004fe034-004fe0bc
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviProgressBar_set_Position(int *param_1,int param_2)

{
  int local_c;
  
  if (param_2 != param_1[0x51]) {
    if (param_2 < param_1[0x4d]) {
      local_c = param_1[0x4d];
    }
    else {
      local_c = param_2;
      if (param_1[0x4e] < param_2) {
        local_c = param_1[0x4e];
      }
    }
    param_1[0x51] = local_c;
    (**(code **)(*param_1 + 0x74))();
    if (*(short *)((int)param_1 + 0x14a) != 0) {
      (*(code *)param_1[0x52])(param_1[0x53],param_1);
    }
  }
  return;
}


