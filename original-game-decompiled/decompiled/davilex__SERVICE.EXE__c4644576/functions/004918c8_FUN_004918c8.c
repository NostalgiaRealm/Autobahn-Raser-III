
/* ==== FUN_004918c8 @ 004918c8 ==== 
 * signature: undefined __register FUN_004918c8(undefined4 param_1, int param_2, int * param_3)
 * body: 004918c8-004918fc
 */

void FUN_004918c8(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  byte local_110 [256];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(param_2 + 0x3c))();
  FUN_00403108(iVar1,local_110);
  FUN_004040fc(local_10,local_110);
  return;
}


