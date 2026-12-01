
/* ==== FUN_0045c66c @ 0045c66c ==== 
 * signature: int __register FUN_0045c66c(int param_1, undefined * param_2, LPBYTE param_3, int param_4)
 * body: 0045c66c-0045c6ce
 */

int FUN_0045c66c(int param_1,undefined *param_2,LPBYTE param_3,int param_4)

{
  bool bVar1;
  char local_14 [4];
  int local_10;
  char local_9;
  LPBYTE local_8;
  
  local_8 = param_3;
  bVar1 = FUN_0045c4a0(param_1,param_2,(undefined4 *)local_14);
  if (bVar1) {
    local_9 = local_14[0];
    if (((local_14[0] == '\x04') || (local_14[0] == '\0')) && (local_10 <= param_4)) {
      FUN_0045c774(param_1,param_2,local_8,&local_9);
    }
    else {
      FUN_0045be9c(param_2);
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}


