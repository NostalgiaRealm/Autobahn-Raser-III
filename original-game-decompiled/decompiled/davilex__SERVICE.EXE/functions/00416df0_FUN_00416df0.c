
/* ==== FUN_00416df0 @ 00416df0 ==== 
 * signature: undefined __register FUN_00416df0(int param_1, int * param_2, uint param_3)
 * body: 00416df0-00416e2b
 */

void FUN_00416df0(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_004156f0(param_1,&local_c,1);
  FUN_00403f14(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_0040427c(param_2);
  FUN_004156f0(param_1,puVar1,local_c & 0xff);
  return;
}


