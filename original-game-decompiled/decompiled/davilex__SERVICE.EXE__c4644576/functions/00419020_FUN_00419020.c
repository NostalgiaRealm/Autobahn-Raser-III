
/* ==== FUN_00419020 @ 00419020 ==== 
 * signature: undefined __register FUN_00419020(int param_1, undefined * param_2, uint param_3)
 * body: 00419020-00419065
 */

void FUN_00419020(int param_1,undefined *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  local_c = FUN_00404174((int)param_2);
  if (0xff < (int)local_c) {
    local_c = 0xff;
  }
  FUN_0041781c(param_1,&local_c,1);
  puVar1 = (undefined4 *)FUN_00404338(param_2);
  FUN_0041781c(param_1,puVar1,local_c);
  return;
}


