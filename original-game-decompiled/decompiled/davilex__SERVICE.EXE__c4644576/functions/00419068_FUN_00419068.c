
/* ==== FUN_00419068 @ 00419068 ==== 
 * signature: undefined __register FUN_00419068(int param_1, undefined4 * param_2, uint param_3)
 * body: 00419068-004190c1
 */

void FUN_00419068(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_00404174((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_00419100(param_1,6,extraout_ECX);
    FUN_0041781c(param_1,&local_c,1);
  }
  else {
    FUN_00419100(param_1,0xc,extraout_ECX);
    FUN_0041781c(param_1,&local_c,4);
  }
  FUN_0041781c(param_1,param_2,local_c);
  return;
}


