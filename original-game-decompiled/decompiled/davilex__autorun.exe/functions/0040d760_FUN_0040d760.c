
/* ==== FUN_0040d760 @ 0040d760 ==== 
 * signature: undefined __register FUN_0040d760(int param_1, int * param_2, uint param_3)
 * body: 0040d760-0040d79b
 */

void FUN_0040d760(int param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  uint local_c;
  
  local_c = param_3;
  FUN_0040d68c(param_1,&local_c,1);
  FUN_0040343c(param_2,(undefined4 *)0x0,local_c & 0xff);
  puVar1 = (undefined4 *)FUN_00403780(param_2);
  FUN_0040d68c(param_1,puVar1,local_c & 0xff);
  return;
}


