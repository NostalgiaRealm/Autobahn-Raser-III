
/* ==== FUN_00403e84 @ 00403e84 ==== 
 * signature: undefined __register FUN_00403e84(int * param_1, undefined4 * param_2)
 * body: 00403e84-00403ec4
 */

void FUN_00403e84(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403ef0(param_2[-1]);
      FUN_00402a98(param_2,puVar1,param_2[-1]);
      param_2 = puVar1;
    }
    else {
      param_2[-2] = iVar2;
    }
  }
  LOCK();
  iVar2 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if (iVar2 != 0) {
    iVar3 = *(int *)(iVar2 + -8) + -1;
    if ((0 < *(int *)(iVar2 + -8)) && (*(int *)(iVar2 + -8) = iVar3, iVar3 == 0)) {
      FUN_0040281c(iVar2 + -8);
    }
  }
  return;
}


