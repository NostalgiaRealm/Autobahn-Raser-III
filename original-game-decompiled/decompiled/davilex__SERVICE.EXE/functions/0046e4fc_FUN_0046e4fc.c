
/* ==== FUN_0046e4fc @ 0046e4fc ==== 
 * signature: undefined FUN_0046e4fc(void)
 * body: 0046e4fc-0046e609
 */

void FUN_0046e4fc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar3 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -0xc) = param_3;
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(undefined1 *)(unaff_EBP + -1) = uVar3;
  FUN_00404260(*(int *)(unaff_EBP + -8));
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  *(undefined4 *)(unaff_EBP + -0x10) = 1;
LAB_0046e58f:
  do {
    iVar4 = FUN_004040ac(*(int *)(unaff_EBP + -8));
    uVar5 = iVar4 - 1;
    if (SBORROW4(iVar4,1)) {
      uVar5 = thunk_FUN_00402890(uVar5);
    }
    if ((int)uVar5 < *(int *)(unaff_EBP + -0x10)) {
      iVar4 = FUN_004040ac(*(int *)(unaff_EBP + -8));
      if (iVar4 != 0) {
        iVar6 = FUN_004040ac(*(int *)(unaff_EBP + -8));
        iVar4 = *(int *)(unaff_EBP + -8);
        uVar5 = iVar6 - 1;
        if (*(uint *)(iVar4 + -4) <= uVar5) {
          uVar5 = thunk_FUN_00402890(uVar5);
          iVar4 = extraout_EDX_01;
        }
        if (*(char *)(iVar4 + uVar5) == *(char *)(unaff_EBP + -1)) {
          iVar4 = FUN_004040ac(*(int *)(unaff_EBP + -8));
          FUN_004042f0((int *)(unaff_EBP + -8),iVar4,1);
        }
      }
      FUN_00403ec8(*(int **)(unaff_EBP + -0xc),*(int *)(unaff_EBP + -8));
      *in_FS_OFFSET = uStack_1c;
      pcStack_18 = (code *)0x46e609;
      FUN_00403e30((int *)(unaff_EBP + -8));
      return;
    }
    iVar4 = *(int *)(unaff_EBP + -8);
    uVar5 = *(int *)(unaff_EBP + -0x10) - 1;
    if (*(uint *)(iVar4 + -4) <= uVar5) {
      uVar5 = thunk_FUN_00402890(uVar5);
      iVar4 = extraout_EDX;
    }
    cVar2 = *(char *)(iVar4 + -1 + uVar5 + 1);
    uVar5 = CONCAT31((int3)(uVar5 + 1 >> 8),cVar2);
    if (cVar2 == *(char *)(unaff_EBP + -1)) {
      uVar5 = *(int *)(unaff_EBP + -0x10) + 1;
      if (SCARRY4(*(int *)(unaff_EBP + -0x10),1)) {
        uVar5 = thunk_FUN_00402890(uVar5);
      }
      iVar4 = *(int *)(unaff_EBP + -8);
      uVar5 = uVar5 - 1;
      if (*(uint *)(iVar4 + -4) <= uVar5) {
        uVar5 = thunk_FUN_00402890(uVar5);
        iVar4 = extraout_EDX_00;
      }
      cVar2 = *(char *)(iVar4 + -1 + uVar5 + 1);
      uVar5 = CONCAT31((int3)(uVar5 + 1 >> 8),cVar2);
      if (cVar2 != *(char *)(unaff_EBP + -1)) {
        FUN_004042f0((int *)(unaff_EBP + -8),*(int *)(unaff_EBP + -0x10),1);
        goto LAB_0046e58f;
      }
    }
    piVar1 = (int *)(unaff_EBP + -0x10);
    iVar4 = *piVar1;
    *piVar1 = *piVar1 + 1;
    if (SCARRY4(iVar4,1)) {
      thunk_FUN_00402890(uVar5);
    }
  } while( true );
}


