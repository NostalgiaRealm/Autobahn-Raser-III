
/* ==== FUN_00457570 @ 00457570 ==== 
 * signature: undefined __register FUN_00457570(undefined * param_1, undefined4 * param_2, int * param_3)
 * body: 00457570-004575a1
 */

void FUN_00457570(undefined *param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  undefined4 extraout_ECX;
  
  bVar1 = FUN_00457058(param_1);
  if (bVar1) {
    FUN_00457398(param_1,param_2,0x20,param_3);
  }
  else {
    FUN_00456e3c(param_1,param_2,CONCAT31((int3)((uint)extraout_ECX >> 8),0x20),param_3);
  }
  return;
}


