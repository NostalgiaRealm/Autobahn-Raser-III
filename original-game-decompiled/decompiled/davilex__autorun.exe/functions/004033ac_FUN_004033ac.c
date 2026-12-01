
/* ==== FUN_004033ac @ 004033ac ==== 
 * signature: undefined __register FUN_004033ac(int * param_1, undefined4 * param_2)
 * body: 004033ac-004033ec
 */

void FUN_004033ac(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[-2] + 1;
    if (iVar2 == 0 || (int)param_2[-2] < -1) {
      puVar1 = FUN_00403418(param_2[-1]);
      FUN_00402664(param_2,puVar1,param_2[-1]);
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
      FUN_00402570(iVar2 + -8);
    }
  }
  return;
}


