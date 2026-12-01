
/* ==== FUN_00418a68 @ 00418a68 ==== 
 * signature: undefined __register FUN_00418a68(int param_1, undefined4 * param_2, uint param_3)
 * body: 00418a68-00418ac1
 */

void FUN_00418a68(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 extraout_ECX;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_004040ac((int)param_2);
  if ((int)local_c < 0x100) {
    FUN_00418b00(param_1,6,extraout_ECX);
    FUN_004173f8(param_1,&local_c,1);
  }
  else {
    FUN_00418b00(param_1,0xc,extraout_ECX);
    FUN_004173f8(param_1,&local_c,4);
  }
  FUN_004173f8(param_1,param_2,local_c);
  return;
}


