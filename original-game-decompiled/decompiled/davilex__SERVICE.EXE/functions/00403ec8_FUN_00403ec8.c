
/* ==== FUN_00403ec8 @ 00403ec8 ==== 
 * signature: undefined __register FUN_00403ec8(int * param_1, int param_2)
 * body: 00403ec8-00403eee
 */

void FUN_00403ec8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_2 != 0) &&
     (iVar1 = *(int *)(param_2 + -8) + 1, iVar1 != 0 && -2 < *(int *)(param_2 + -8))) {
    *(int *)(param_2 + -8) = iVar1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = param_2;
  UNLOCK();
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + -8) + -1;
    if ((0 < *(int *)(iVar1 + -8)) && (*(int *)(iVar1 + -8) = iVar2, iVar2 == 0)) {
      FUN_0040281c(iVar1 + -8);
    }
  }
  return;
}


