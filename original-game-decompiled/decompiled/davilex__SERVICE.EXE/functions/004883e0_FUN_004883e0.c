
/* ==== FUN_004883e0 @ 004883e0 ==== 
 * signature: undefined __register FUN_004883e0(undefined4 param_1, int param_2, int * param_3)
 * body: 004883e0-00488414
 */

void FUN_004883e0(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  byte local_110 [256];
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(param_2 + 0x10))();
  FUN_00403168(iVar1,local_110);
  FUN_00404050(local_10,local_110);
  return;
}


