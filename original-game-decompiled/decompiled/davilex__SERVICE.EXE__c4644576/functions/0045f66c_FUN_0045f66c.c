
/* ==== FUN_0045f66c @ 0045f66c ==== 
 * signature: undefined4 __register FUN_0045f66c(int param_1, undefined * param_2)
 * body: 0045f66c-0045f6a0
 */

undefined4 FUN_0045f66c(int param_1,undefined *param_2)

{
  char local_11;
  undefined4 local_10;
  undefined *local_c;
  int local_8;
  
  local_c = param_2;
  local_8 = param_1;
  FUN_0045f834(param_1,param_2,(LPBYTE)&local_10,&local_11,4);
  if (local_11 != '\x03') {
    FUN_0045ed90(local_c);
  }
  return local_10;
}


