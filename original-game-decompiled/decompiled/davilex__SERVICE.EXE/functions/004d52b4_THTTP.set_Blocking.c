
/* ==== THTTP.set_Blocking @ 004d52b4 ==== 
 * signature: undefined __register THTTP.set_Blocking(int * param_1, undefined4 param_2, short param_3)
 * body: 004d52b4-004d52dc
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void THTTP_set_Blocking(int *param_1,undefined4 param_2,short param_3)

{
  undefined2 local_10 [4];
  undefined2 local_8;
  
  local_10[0] = 0xb;
  if (param_3 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = 0xffff;
  }
  FUN_004d54c0(param_1,param_2,local_10);
  return;
}


