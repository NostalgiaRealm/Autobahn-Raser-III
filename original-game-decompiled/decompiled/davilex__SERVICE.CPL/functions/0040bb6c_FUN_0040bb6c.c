
/* ==== FUN_0040bb6c @ 0040bb6c ==== 
 * signature: undefined __register FUN_0040bb6c(int param_1, undefined4 * param_2, uint param_3)
 * body: 0040bb6c-0040bbc5
 */

void FUN_0040bb6c(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_00403530((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_0040bbc8(param_1,6,extraout_ECX);
    FUN_0040baf8(param_1,&local_c,1);
  }
  else {
    FUN_0040bbc8(param_1,0xc,extraout_ECX);
    FUN_0040baf8(param_1,&local_c,4);
  }
  FUN_0040baf8(param_1,param_2,local_c);
  return;
}


