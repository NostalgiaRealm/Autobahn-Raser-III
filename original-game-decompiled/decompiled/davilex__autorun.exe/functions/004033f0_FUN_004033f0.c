
/* ==== FUN_004033f0 @ 004033f0 ==== 
 * signature: undefined __register FUN_004033f0(int * param_1, int param_2)
 * body: 004033f0-00403416
 */

void FUN_004033f0(int *param_1,int param_2)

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
      FUN_00402570(iVar1 + -8);
    }
  }
  return;
}


