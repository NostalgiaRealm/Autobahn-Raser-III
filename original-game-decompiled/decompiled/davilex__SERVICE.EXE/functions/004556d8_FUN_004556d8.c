
/* ==== FUN_004556d8 @ 004556d8 ==== 
 * signature: undefined __register FUN_004556d8(int * param_1, short param_2, byte param_3)
 * body: 004556d8-004557a6
 */

void FUN_004556d8(int *param_1,short param_2,byte param_3)

{
  WPARAM local_10;
  int local_c;
  
  FUN_00454fcc(param_1,(WPARAM)&local_10,(LPARAM)&local_c);
  if (param_2 == 0x24) {
    if ((param_3 & 1) == 0) {
      FUN_00455014(param_1,0);
    }
    else {
      if ((local_10 != param_1[0x85]) && (local_10 + 1 != local_c)) {
        local_c = local_10 + 1;
      }
      FUN_00454ff0(param_1,0,local_c);
      FUN_00455204(param_1);
    }
    param_1[0x85] = 0;
  }
  else {
    if ((param_3 & 1) == 0) {
      FUN_00455014(param_1,param_1[0x83]);
    }
    else {
      if ((local_c != param_1[0x85]) && (local_10 + 1 != local_c)) {
        local_10 = local_c - 1;
      }
      FUN_00454ff0(param_1,local_10,param_1[0x83]);
      FUN_00455204(param_1);
    }
    param_1[0x85] = param_1[0x83];
  }
  return;
}


