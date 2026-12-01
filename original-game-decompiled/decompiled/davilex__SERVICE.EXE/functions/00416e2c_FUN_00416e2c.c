
/* ==== FUN_00416e2c @ 00416e2c ==== 
 * signature: undefined __register FUN_00416e2c(int param_1, int * param_2, uint param_3)
 * body: 00416e2c-00416e89
 */

void FUN_00416e2c(int param_1,int *param_2,uint param_3)

{
  uint uVar1;
  uint local_c;
  
  local_c = 0;
  uVar1 = FUN_00416ed4(param_1,param_2,param_3);
  if ((char)uVar1 == '\x06') {
    FUN_004156f0(param_1,&local_c,1);
  }
  else if ((char)uVar1 == '\f') {
    FUN_004156f0(param_1,&local_c,4);
  }
  else {
    FUN_004152ac();
  }
  FUN_00403f14(param_2,(undefined4 *)0x0,local_c);
  FUN_004156f0(param_1,(undefined4 *)*param_2,local_c);
  return;
}


