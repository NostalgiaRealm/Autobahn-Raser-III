
/* ==== FUN_0045849c @ 0045849c ==== 
 * signature: undefined __register FUN_0045849c(int * param_1, short param_2, byte param_3)
 * body: 0045849c-0045856a
 */

void FUN_0045849c(int *param_1,short param_2,byte param_3)

{
  WPARAM local_10;
  int local_c;
  
  FUN_00457d04(param_1,(WPARAM)&local_10,(LPARAM)&local_c);
  if (param_2 == 0x24) {
    if ((param_3 & 1) == 0) {
      FUN_00457d4c(param_1,0);
    }
    else {
      if ((local_10 != param_1[0x86]) && (local_10 + 1 != local_c)) {
        local_c = local_10 + 1;
      }
      FUN_00457d28(param_1,0,local_c);
      FUN_00457fb8(param_1);
    }
    param_1[0x86] = 0;
  }
  else {
    if ((param_3 & 1) == 0) {
      FUN_00457d4c(param_1,param_1[0x84]);
    }
    else {
      if ((local_c != param_1[0x86]) && (local_10 + 1 != local_c)) {
        local_10 = local_c - 1;
      }
      FUN_00457d28(param_1,local_10,param_1[0x84]);
      FUN_00457fb8(param_1);
    }
    param_1[0x86] = param_1[0x84];
  }
  return;
}


