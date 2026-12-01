
/* ==== TDaviCustomGradient.vmt_0c0 @ 004e78d0 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0c0(void)
 * body: 004e78d0-004e7966
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0c0(int param_1,uint *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x608) + 0x2c))();
  uVar2 = iVar1 - *(int *)(param_1 + 0x60c);
  if (SBORROW4(iVar1,*(int *)(param_1 + 0x60c))) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  uVar3 = uVar2 - *(int *)(param_1 + 0x60c);
  if (SBORROW4(uVar2,*(int *)(param_1 + 0x60c))) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  *param_2 = uVar3;
  if ((int)*param_2 < 0) {
    *param_2 = 0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x608) + 0x20))();
  uVar2 = iVar1 - *(int *)(param_1 + 0x60c);
  if (SBORROW4(iVar1,*(int *)(param_1 + 0x60c))) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  uVar3 = uVar2 - *(int *)(param_1 + 0x60c);
  if (SBORROW4(uVar2,*(int *)(param_1 + 0x60c))) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  *param_3 = uVar3;
  if ((int)*param_3 < 0) {
    *param_3 = 0;
  }
  return;
}


