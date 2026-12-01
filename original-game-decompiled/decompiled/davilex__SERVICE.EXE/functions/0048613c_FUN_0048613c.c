
/* ==== FUN_0048613c @ 0048613c ==== 
 * signature: undefined __register FUN_0048613c(int param_1, char param_2, int param_3, char param_4)
 * body: 0048613c-0048632d
 */

void FUN_0048613c(int param_1,char param_2,int param_3,char param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  int iVar7;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  byte *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined1 local_c;
  undefined1 local_5;
  
  local_14 = (undefined4 *)0x0;
  local_18 = (byte *)0x0;
  local_5 = 0;
  if (param_2 != '\0') {
    param_1 = FUN_00403560(param_1,param_2,param_3,in_stack_ffffffcc,in_stack_ffffffd0);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  iVar7 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffc0;
  *(char *)(param_1 + 0x10) = param_4;
  *(int *)(param_1 + 4) = param_3;
  uVar4 = FUN_004033b0(*(int **)(param_3 + 0x24),(int)&PTR_TPersistent_vmt_000_0047db0c);
  *(undefined4 *)(param_1 + 8) = uVar4;
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x6c))();
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  bVar1 = FUN_004830d8(*(int **)(param_1 + 8),(int *)(param_1 + 0xc));
  if (bVar1) {
    if (*(char *)(*(int *)(param_1 + 8) + 0x8d) == '\x06') {
      iVar5 = *(int *)(param_1 + 8);
      FUN_00465418(*(int *)(param_1 + 4),(int *)&local_14);
      local_10 = local_14;
      local_c = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a710,(int *)&local_18);
      FUN_00463368(local_18,&local_10,0,iVar5);
    }
    uVar4 = FUN_00468bb4(*(int *)(param_1 + 4));
    if ((char)uVar4 == '\0') {
      if (param_4 == '\0') {
        if (((*(char *)(*(int *)(param_1 + 8) + 0x199) == '\0') ||
            (iVar5 = FUN_0046bc34(*(int *)(param_1 + 8)), iVar5 != *(int *)(param_1 + 0xc))) ||
           ((cVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x74))(), cVar2 == '\0' &&
            (FUN_004839c4(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                          (int *)&local_14), local_14 == (undefined4 *)0x0)))) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        *(undefined1 *)(param_1 + 0x24) = uVar3;
      }
      else {
        iVar7 = 0;
        FUN_004839f0(*(int *)(param_1 + 8),*(int *)(param_1 + 4),*(int *)(param_1 + 0xc),
                     (undefined4 *)0x0);
        if (*(char *)(*(int *)(param_1 + 4) + 0x31) != '\0') {
          iVar7 = *(int *)(param_1 + 8);
          FUN_00465418(*(int *)(param_1 + 4),(int *)&local_14);
          local_10 = local_14;
          local_c = 0xb;
          FUN_00406310((undefined4 *)PTR_PTR_0050a860,(int *)&local_18);
          FUN_00463368(local_18,&local_10,0,iVar7);
        }
        if (1 < (byte)(*(char *)(*(int *)(param_1 + 8) + 0x8d) - 2U)) {
          FUN_00406310((undefined4 *)PTR_PTR_0050a75c,(int *)&local_14);
          FUN_004632bc(local_14,*(int *)(param_1 + 8));
        }
      }
      if (*(char *)(param_1 + 0x24) == '\0') {
        if (*(char *)(*(int *)(param_1 + 8) + 0x8d) == '\x01') {
          uVar4 = FUN_0046bc34(*(int *)(param_1 + 8));
          (**(code **)(**(int **)(param_1 + 8) + 0x1c0))(*(int **)(param_1 + 8),uVar4);
        }
        iVar7 = *(int *)(*(int *)(param_1 + 8) + 0x14c);
        uVar6 = thunk_FUN_00476be2(iVar7);
        FUN_0047edf8(uVar6);
      }
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
    if (param_4 == '\x01') {
      FUN_00486758(param_1);
    }
  }
  *in_FS_OFFSET = iVar7;
  FUN_00403e54((int *)&local_18,2);
  return;
}


