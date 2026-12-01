
/* ==== FUN_00418ac4 @ 00418ac4 ==== 
 * signature: undefined __register FUN_00418ac4(int param_1, undefined4 * param_2, uint param_3)
 * body: 00418ac4-00418afd
 */

void FUN_00418ac4(int param_1,undefined4 *param_2,uint param_3)

{
  uint local_c;
  
  local_c = param_3;
  FUN_00418b00(param_1,0x12,param_3);
  local_c = FUN_004045e4((int)param_2);
  FUN_004173f8(param_1,&local_c,4);
  FUN_004173f8(param_1,param_2,local_c * 2);
  return;
}


