
/* ==== FUN_0045f710 @ 0045f710 ==== 
 * signature: undefined __register FUN_0045f710(int param_1, undefined * param_2)
 * body: 0045f710-0045f74d
 */

void FUN_0045f710(int param_1,undefined *param_2)

{
  char local_19;
  DWORD local_18;
  BYTE local_14 [8];
  undefined *local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = param_1;
  local_18 = FUN_0045f834(param_1,param_2,local_14,&local_19,8);
  if ((local_19 != '\x04') || (local_18 != 8)) {
    FUN_0045ed90(local_c);
  }
  return;
}


