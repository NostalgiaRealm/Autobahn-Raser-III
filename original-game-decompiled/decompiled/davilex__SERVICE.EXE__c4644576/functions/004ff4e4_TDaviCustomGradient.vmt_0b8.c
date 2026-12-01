
/* ==== TDaviCustomGradient.vmt_0b8 @ 004ff4e4 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0b8(void)
 * body: 004ff4e4-004ff658
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0b8(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int extraout_EDX;
  RECT *pRVar8;
  RECT RStack_18;
  uint uStack_8;
  
  if (*(int *)(param_1 + 0x614) != 0) {
    uStack_8 = param_1;
    uVar1 = FUN_0041b884(*(uint *)(param_1 + 0x618));
    iVar2 = FUN_00421544(*(int **)(uStack_8 + 0x610));
    TBrush_set_Color(*(int **)(iVar2 + 0x14),uVar1);
    iVar2 = *(int *)(uStack_8 + 0x614);
    pRVar8 = &RStack_18;
    iVar3 = (**(code **)(**(int **)(uStack_8 + 0x610) + 0x2c))();
    FUN_0041185c(0,0,iVar3,&pRVar8->left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421544(*(int **)(uStack_8 + 0x610));
    FUN_0041cbc0(piVar4,pRVar8);
    iVar2 = (**(code **)(**(int **)(uStack_8 + 0x610) + 0x20))();
    FUN_0041185c(0,0,*(int *)(uStack_8 + 0x614),&RStack_18.left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421544(*(int **)(uStack_8 + 0x610));
    FUN_0041cbc0(piVar4,pRVar8);
    iVar2 = *(int *)(uStack_8 + 0x614);
    pRVar8 = &RStack_18;
    iVar5 = (**(code **)(**(int **)(uStack_8 + 0x610) + 0x2c))();
    iVar6 = (**(code **)(**(int **)(uStack_8 + 0x610) + 0x20))();
    iVar3 = iVar6 - *(int *)(uStack_8 + 0x614);
    if (SBORROW4(iVar6,*(int *)(uStack_8 + 0x614))) {
      thunk_FUN_00402868(uStack_8);
      iVar3 = extraout_EDX;
    }
    FUN_0041185c(0,iVar3,iVar5,&pRVar8->left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421544(*(int **)(uStack_8 + 0x610));
    FUN_0041cbc0(piVar4,pRVar8);
    iVar2 = (**(code **)(**(int **)(uStack_8 + 0x610) + 0x20))();
    pRVar8 = &RStack_18;
    iVar3 = (**(code **)(**(int **)(uStack_8 + 0x610) + 0x2c))();
    uVar7 = iVar3 - *(int *)(uStack_8 + 0x614);
    if (SBORROW4(iVar3,*(int *)(uStack_8 + 0x614))) {
      uVar7 = thunk_FUN_00402868(uVar7);
    }
    FUN_0041185c(uVar7,0,*(int *)(uStack_8 + 0x614),&pRVar8->left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421544(*(int **)(uStack_8 + 0x610));
    FUN_0041cbc0(piVar4,pRVar8);
  }
  return;
}


