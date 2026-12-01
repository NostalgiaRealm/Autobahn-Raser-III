
/* ==== FUN_004190c4 @ 004190c4 ==== 
 * signature: undefined __register FUN_004190c4(int param_1, undefined4 * param_2, uint param_3)
 * body: 004190c4-004190fd
 */

void FUN_004190c4(int param_1,undefined4 *param_2,uint param_3)

{
  uint local_c;
  
  local_c = param_3;
  FUN_00419100(param_1,0x12,param_3);
  local_c = FUN_0040467c((int)param_2);
  FUN_0041781c(param_1,&local_c,4);
  FUN_0041781c(param_1,param_2,local_c * 2);
  return;
}


