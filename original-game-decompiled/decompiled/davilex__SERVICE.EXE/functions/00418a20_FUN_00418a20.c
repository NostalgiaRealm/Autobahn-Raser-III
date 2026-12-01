
/* ==== FUN_00418a20 @ 00418a20 ==== 
 * signature: undefined __register FUN_00418a20(int param_1, undefined * param_2, uint param_3)
 * body: 00418a20-00418a65
 */

void FUN_00418a20(int param_1,undefined *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_004040ac((int)param_2);
  if (0xff < (int)local_c) {
    local_c = 0xff;
  }
  FUN_004173f8(param_1,&local_c,1);
  puVar1 = (undefined4 *)FUN_00404270(param_2);
  FUN_004173f8(param_1,puVar1,local_c);
  return;
}


