
/* ==== FUN_0048f480 @ 0048f480 ==== 
 * signature: undefined __register FUN_0048f480(int param_1, char param_2, undefined4 param_3, char param_4)
 * body: 0048f480-0048f676
 */

void FUN_0048f480(int param_1,char param_2,undefined4 param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_ECX;
  undefined1 extraout_DL;
  undefined1 uVar6;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int *in_FS_OFFSET;
  int iVar7;
  undefined4 in_stack_ffffffd4;
  undefined4 *in_stack_ffffffd8;
  int local_24;
  int local_20;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 4;
  do {
    local_c = 0;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  LOCK();
  iVar4 = 0;
  UNLOCK();
  uVar6 = 0;
  if (param_2 != '\0') {
    param_1 = FUN_004034fc(param_1,param_2,0,in_stack_ffffffd4,in_stack_ffffffd8);
    iVar4 = extraout_ECX;
    uVar6 = extraout_DL;
  }
  local_8 = CONCAT13(uVar6,(undefined3)local_8);
  iVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffc8;
  *(char *)(param_1 + 0x10) = param_4;
  *(int *)(param_1 + 4) = iVar4;
  uVar3 = FUN_0040334c(*(int **)(iVar4 + 0x28),(int)&PTR_TPersistent_vmt_000_004856d0);
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar3 = (**(code **)(**(int **)(param_1 + 4) + 0x74))();
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  bVar1 = FUN_0048bd84(*(int **)(param_1 + 8),(int *)(param_1 + 0xc));
  if (bVar1) {
    if (*(char *)(*(int *)(param_1 + 8) + 0x8d) == '\x06') {
      iVar4 = *(int *)(param_1 + 8);
      FUN_0046a760(*(int *)(param_1 + 4),(int *)&stack0xffffffec);
      local_c = CONCAT31(local_c._1_3_,0xb);
      local_10 = unaff_EBX;
      FUN_004065fc((undefined4 *)PTR_PTR_005243a8,(int *)&stack0xffffffe8);
      FUN_00468298(unaff_ESI,&local_10,0,iVar4);
    }
    uVar3 = FUN_0046e248(*(int *)(param_1 + 4));
    if ((char)uVar3 == '\0') {
      if (param_4 == '\0') {
        if (((*(char *)(*(int *)(param_1 + 8) + 0x1b5) == '\0') ||
            (iVar4 = FUN_00473a14(*(int *)(param_1 + 8)), iVar4 != *(int *)(param_1 + 0xc))) ||
           ((cVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x7c))(), cVar2 == '\0' &&
            (FUN_0048c67c(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                          (int *)&stack0xffffffe4), unaff_EDI == 0)))) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        *(undefined1 *)(param_1 + 0x24) = uVar6;
      }
      else {
        iVar7 = 0;
        FUN_0048c6a8(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                     (undefined4 *)0x0);
        if (*(char *)(*(int *)(param_1 + 4) + 0x35) != '\0') {
          iVar7 = *(int *)(param_1 + 8);
          FUN_0046a760(*(int *)(param_1 + 4),&local_20);
          local_10 = local_20;
          local_c = CONCAT31(local_c._1_3_,0xb);
          FUN_004065fc((undefined4 *)PTR_PTR_005244f0,&local_24);
          FUN_00468298(local_24,&local_10,0,iVar7);
        }
        if (1 < (byte)(*(char *)(*(int *)(param_1 + 8) + 0x8d) - 2U)) {
          FUN_004065fc((undefined4 *)PTR_PTR_005243f0,(int *)&stack0xffffffd8);
          FUN_004681ec(in_stack_ffffffd8,*(int *)(param_1 + 8));
        }
      }
      if (*(char *)(param_1 + 0x24) == '\0') {
        if (*(char *)(*(int *)(param_1 + 8) + 0x8d) == '\x01') {
          uVar3 = FUN_00473a14(*(int *)(param_1 + 8));
          (**(code **)(**(int **)(param_1 + 8) + 0x21c))(*(int **)(param_1 + 8),uVar3);
        }
        iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x168);
        uVar5 = thunk_FUN_004814fe(iVar7);
        FUN_00487318(uVar5);
      }
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
    if (param_4 == '\x01') {
      FUN_0048faa4(param_1);
    }
  }
  *in_FS_OFFSET = iVar7;
  FUN_00403efc((int *)&stack0xffffffd8,6);
  return;
}


