
/* ==== FUN_0045f750 @ 0045f750 ==== 
 * signature: DWORD __register FUN_0045f750(int param_1, undefined * param_2, LPBYTE param_3, int param_4)
 * body: 0045f750-0045f7c0
 */

DWORD FUN_0045f750(int param_1,undefined *param_2,LPBYTE param_3,int param_4)

{
  char cVar1;
  char local_20 [4];
  DWORD local_1c;
  char local_15;
  DWORD local_14;
  LPBYTE local_10;
  undefined *local_c;
  int local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  cVar1 = FUN_0045f4e8(param_1,param_2,(undefined4 *)local_20);
  if (cVar1 == '\0') {
    local_14 = 0;
  }
  else {
    local_14 = local_1c;
    local_15 = local_20[0];
    if (((local_20[0] == '\x04') || (local_20[0] == '\0')) && ((int)local_1c <= param_4)) {
      FUN_0045f834(local_8,local_c,local_10,&local_15,local_1c);
    }
    else {
      FUN_0045ed90(local_c);
    }
  }
  return local_14;
}


