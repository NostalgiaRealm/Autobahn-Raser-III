
/* ==== FUN_00416e8c @ 00416e8c ==== 
 * signature: undefined __register FUN_00416e8c(int param_1, int * param_2, uint param_3)
 * body: 00416e8c-00416ed1
 */

void FUN_00416e8c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  UINT local_c;
  
  local_c = 0;
  uVar1 = FUN_00416ed4(param_1,param_2,param_3);
  if ((char)uVar1 != '\x12') {
    FUN_004152ac();
  }
  FUN_004156f0(param_1,&local_c,4);
  FUN_0040468c(param_2,local_c);
  FUN_004156f0(param_1,(undefined4 *)*param_2,local_c * 2);
  return;
}


