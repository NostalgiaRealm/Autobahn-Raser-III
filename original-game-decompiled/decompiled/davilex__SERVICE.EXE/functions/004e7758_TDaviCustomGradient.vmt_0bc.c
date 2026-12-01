
/* ==== TDaviCustomGradient.vmt_0bc @ 004e7758 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0bc(void)
 * body: 004e7758-004e78cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0bc(uint param_1)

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
  
  if (*(int *)(param_1 + 0x60c) != 0) {
    uStack_8 = param_1;
    uVar1 = FUN_0041b218(*(uint *)(param_1 + 0x610));
    iVar2 = FUN_00421390(*(int **)(uStack_8 + 0x608));
    TBrush_set_Color(*(int **)(iVar2 + 0x14),uVar1);
    iVar2 = *(int *)(uStack_8 + 0x60c);
    pRVar8 = &RStack_18;
    iVar3 = (**(code **)(**(int **)(uStack_8 + 0x608) + 0x2c))();
    FUN_00411244(0,0,iVar3,&pRVar8->left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421390(*(int **)(uStack_8 + 0x608));
    FUN_0041c548(piVar4,pRVar8);
    iVar2 = (**(code **)(**(int **)(uStack_8 + 0x608) + 0x20))();
    FUN_00411244(0,0,*(int *)(uStack_8 + 0x60c),&RStack_18.left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421390(*(int **)(uStack_8 + 0x608));
    FUN_0041c548(piVar4,pRVar8);
    iVar2 = *(int *)(uStack_8 + 0x60c);
    pRVar8 = &RStack_18;
    iVar5 = (**(code **)(**(int **)(uStack_8 + 0x608) + 0x2c))();
    iVar6 = (**(code **)(**(int **)(uStack_8 + 0x608) + 0x20))();
    iVar3 = iVar6 - *(int *)(uStack_8 + 0x60c);
    if (SBORROW4(iVar6,*(int *)(uStack_8 + 0x60c))) {
      thunk_FUN_00402890(uStack_8);
      iVar3 = extraout_EDX;
    }
    FUN_00411244(0,iVar3,iVar5,&pRVar8->left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421390(*(int **)(uStack_8 + 0x608));
    FUN_0041c548(piVar4,pRVar8);
    iVar2 = (**(code **)(**(int **)(uStack_8 + 0x608) + 0x20))();
    pRVar8 = &RStack_18;
    iVar3 = (**(code **)(**(int **)(uStack_8 + 0x608) + 0x2c))();
    uVar7 = iVar3 - *(int *)(uStack_8 + 0x60c);
    if (SBORROW4(iVar3,*(int *)(uStack_8 + 0x60c))) {
      uVar7 = thunk_FUN_00402890(uVar7);
    }
    FUN_00411244(uVar7,0,*(int *)(uStack_8 + 0x60c),&pRVar8->left,iVar2);
    pRVar8 = &RStack_18;
    piVar4 = (int *)FUN_00421390(*(int **)(uStack_8 + 0x608));
    FUN_0041c548(piVar4,pRVar8);
  }
  return;
}


