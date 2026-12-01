
/* ==== FUN_0048f478 @ 0048f478 ==== 
 * signature: undefined FUN_0048f478(void)
 * body: 0048f478-0048f47f
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0048f478(undefined4 param_1,char param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int extraout_ECX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  int *in_FS_OFFSET;
  char in_stack_00000000;
  int iVar8;
  undefined4 in_stack_ffffffd0;
  undefined4 *in_stack_ffffffd4;
  int iStack_28;
  int iStack_24;
  
  iVar7 = 4;
  do {
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  LOCK();
  iVar7 = 0;
  UNLOCK();
  puVar4 = (undefined1 *)register0x00000010;
  if (param_2 != '\0') {
    puVar4 = (undefined1 *)
             FUN_004034fc((int)&stack0x00000000,param_2,0,in_stack_ffffffd0,in_stack_ffffffd4);
    iVar7 = extraout_ECX;
  }
  iVar8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffc4;
  puVar4[0x10] = in_stack_00000000;
  *(int *)(puVar4 + 4) = iVar7;
  uVar5 = FUN_0040334c(*(int **)(iVar7 + 0x28),(int)&PTR_TPersistent_vmt_000_004856d0);
  *(undefined4 *)(puVar4 + 8) = uVar5;
  uVar5 = (**(code **)(**(int **)(puVar4 + 4) + 0x74))();
  *(undefined4 *)(puVar4 + 0x14) = uVar5;
  bVar1 = FUN_0048bd84(*(int **)(puVar4 + 8),(int *)(puVar4 + 0xc));
  if (bVar1) {
    if (*(char *)(*(int *)(puVar4 + 8) + 0x8d) == '\x06') {
      iVar7 = *(int *)(puVar4 + 8);
      FUN_0046a760(*(int *)(puVar4 + 4),(int *)&stack0xffffffe8);
      FUN_004065fc((undefined4 *)PTR_PTR_005243a8,(int *)&stack0xffffffe4);
      FUN_00468298(unaff_ESI,&stack0xffffffec,0,iVar7);
    }
    uVar5 = FUN_0046e248(*(int *)(puVar4 + 4));
    if ((char)uVar5 == '\0') {
      if (in_stack_00000000 == '\0') {
        if (((*(char *)(*(int *)(puVar4 + 8) + 0x1b5) == '\0') ||
            (iVar7 = FUN_00473a14(*(int *)(puVar4 + 8)), iVar7 != *(int *)(puVar4 + 0xc))) ||
           ((cVar2 = (**(code **)(**(int **)(puVar4 + 4) + 0x7c))(), cVar2 == '\0' &&
            (FUN_0048c67c(*(int *)(puVar4 + 8),*(int *)(puVar4 + 4),*(int *)(puVar4 + 0xc),
                          (int *)&stack0xffffffe0), unaff_EDI == 0)))) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        puVar4[0x24] = uVar3;
      }
      else {
        iVar8 = 0;
        FUN_0048c6a8(*(int *)(puVar4 + 8),*(int *)(puVar4 + 4),*(int *)(puVar4 + 0xc),
                     (undefined4 *)0x0);
        if (*(char *)(*(int *)(puVar4 + 4) + 0x35) != '\0') {
          iVar8 = *(int *)(puVar4 + 8);
          FUN_0046a760(*(int *)(puVar4 + 4),&iStack_24);
          FUN_004065fc((undefined4 *)PTR_PTR_005244f0,&iStack_28);
          FUN_00468298(iStack_28,&stack0xffffffec,0,iVar8);
        }
        if (1 < (byte)(*(char *)(*(int *)(puVar4 + 8) + 0x8d) - 2U)) {
          FUN_004065fc((undefined4 *)PTR_PTR_005243f0,(int *)&stack0xffffffd4);
          FUN_004681ec(in_stack_ffffffd4,*(int *)(puVar4 + 8));
        }
      }
      if (puVar4[0x24] == '\0') {
        if (*(char *)(*(int *)(puVar4 + 8) + 0x8d) == '\x01') {
          uVar5 = FUN_00473a14(*(int *)(puVar4 + 8));
          (**(code **)(**(int **)(puVar4 + 8) + 0x21c))(*(int **)(puVar4 + 8),uVar5);
        }
        iVar8 = *(int *)(*(int *)(puVar4 + 8) + 0x168);
        uVar6 = thunk_FUN_004814fe(iVar8);
        FUN_00487318(uVar6);
      }
    }
    puVar4[0x18] = 1;
    if (in_stack_00000000 == '\x01') {
      FUN_0048faa4((int)puVar4);
    }
  }
  *in_FS_OFFSET = iVar8;
  FUN_00403efc((int *)&stack0xffffffd4,6);
  return;
}


