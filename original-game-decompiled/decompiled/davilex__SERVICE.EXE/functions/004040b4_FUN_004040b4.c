
/* ==== FUN_004040b4 @ 004040b4 ==== 
 * signature: undefined __register FUN_004040b4(int * param_1, undefined4 * param_2)
 * body: 004040b4-004040f7
 */

void FUN_004040b4(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = puVar2[-1];
    if (param_2 == puVar2) {
      FUN_004043dc(param_1,param_2[-1] + uVar1);
      param_2 = (undefined4 *)*param_1;
      uVar5 = uVar1;
    }
    else {
      FUN_004043dc(param_1,param_2[-1] + uVar1);
      uVar5 = param_2[-1];
    }
    FUN_00402a98(param_2,(undefined4 *)(*param_1 + uVar1),uVar5);
    return;
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar3 = param_2[-2] + 1;
    if (iVar3 == 0 || (int)param_2[-2] < -1) {
      puVar2 = FUN_00403ef0(param_2[-1]);
      FUN_00402a98(param_2,puVar2,param_2[-1]);
      param_2 = puVar2;
    }
    else {
      param_2[-2] = iVar3;
    }
  }
  LOCK();
  iVar3 = *param_1;
  *param_1 = (int)param_2;
  UNLOCK();
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + -8) + -1;
    if ((0 < *(int *)(iVar3 + -8)) && (*(int *)(iVar3 + -8) = iVar4, iVar4 == 0)) {
      FUN_0040281c(iVar3 + -8);
    }
  }
  return;
}


