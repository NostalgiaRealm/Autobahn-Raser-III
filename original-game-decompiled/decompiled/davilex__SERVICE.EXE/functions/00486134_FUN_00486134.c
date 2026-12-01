
/* ==== FUN_00486134 @ 00486134 ==== 
 * signature: undefined FUN_00486134(void)
 * body: 00486134-0048613b
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00486134(undefined4 param_1,char param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int extraout_ECX;
  undefined1 extraout_DL;
  int *in_FS_OFFSET;
  char in_stack_00000000;
  int iVar8;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  byte *pbStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined1 uStack_10;
  undefined1 uStack_9;
  
  puStack_18 = (undefined4 *)0x0;
  pbStack_1c = (byte *)0x0;
  uStack_9 = 0;
  puVar4 = (undefined1 *)register0x00000010;
  if (param_2 != '\0') {
    puVar4 = (undefined1 *)
             FUN_00403560((int)&stack0x00000000,param_2,param_3,in_stack_ffffffc8,in_stack_ffffffcc)
    ;
    param_3 = extraout_ECX;
    uStack_9 = extraout_DL;
  }
  iVar8 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffbc;
  puVar4[0x10] = in_stack_00000000;
  *(int *)(puVar4 + 4) = param_3;
  uVar5 = FUN_004033b0(*(int **)(param_3 + 0x24),(int)&PTR_TPersistent_vmt_000_0047db0c);
  *(undefined4 *)(puVar4 + 8) = uVar5;
  uVar5 = (**(code **)(**(int **)(puVar4 + 4) + 0x6c))();
  *(undefined4 *)(puVar4 + 0x14) = uVar5;
  bVar1 = FUN_004830d8(*(int **)(puVar4 + 8),(int *)(puVar4 + 0xc));
  if (bVar1) {
    if (*(char *)(*(int *)(puVar4 + 8) + 0x8d) == '\x06') {
      iVar6 = *(int *)(puVar4 + 8);
      FUN_00465418(*(int *)(puVar4 + 4),(int *)&puStack_18);
      puStack_14 = puStack_18;
      uStack_10 = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a710,(int *)&pbStack_1c);
      FUN_00463368(pbStack_1c,&puStack_14,0,iVar6);
    }
    uVar5 = FUN_00468bb4(*(int *)(puVar4 + 4));
    if ((char)uVar5 == '\0') {
      if (in_stack_00000000 == '\0') {
        if (((*(char *)(*(int *)(puVar4 + 8) + 0x199) == '\0') ||
            (iVar6 = FUN_0046bc34(*(int *)(puVar4 + 8)), iVar6 != *(int *)(puVar4 + 0xc))) ||
           ((cVar2 = (**(code **)(**(int **)(puVar4 + 4) + 0x74))(), cVar2 == '\0' &&
            (FUN_004839c4(*(int *)(puVar4 + 8),*(int *)(puVar4 + 4),*(int *)(puVar4 + 0xc),
                          (int *)&puStack_18), puStack_18 == (undefined4 *)0x0)))) {
          uVar3 = 0;
        }
        else {
          uVar3 = 1;
        }
        puVar4[0x24] = uVar3;
      }
      else {
        iVar8 = 0;
        FUN_004839f0(*(int *)(puVar4 + 8),*(int *)(puVar4 + 4),*(int *)(puVar4 + 0xc),
                     (undefined4 *)0x0);
        if (*(char *)(*(int *)(puVar4 + 4) + 0x31) != '\0') {
          iVar8 = *(int *)(puVar4 + 8);
          FUN_00465418(*(int *)(puVar4 + 4),(int *)&puStack_18);
          puStack_14 = puStack_18;
          uStack_10 = 0xb;
          FUN_00406310((undefined4 *)PTR_PTR_0050a860,(int *)&pbStack_1c);
          FUN_00463368(pbStack_1c,&puStack_14,0,iVar8);
        }
        if (1 < (byte)(*(char *)(*(int *)(puVar4 + 8) + 0x8d) - 2U)) {
          FUN_00406310((undefined4 *)PTR_PTR_0050a75c,(int *)&puStack_18);
          FUN_004632bc(puStack_18,*(int *)(puVar4 + 8));
        }
      }
      if (puVar4[0x24] == '\0') {
        if (*(char *)(*(int *)(puVar4 + 8) + 0x8d) == '\x01') {
          uVar5 = FUN_0046bc34(*(int *)(puVar4 + 8));
          (**(code **)(**(int **)(puVar4 + 8) + 0x1c0))(*(int **)(puVar4 + 8),uVar5);
        }
        iVar8 = *(int *)(*(int *)(puVar4 + 8) + 0x14c);
        uVar7 = thunk_FUN_00476be2(iVar8);
        FUN_0047edf8(uVar7);
      }
    }
    puVar4[0x18] = 1;
    if (in_stack_00000000 == '\x01') {
      FUN_00486758((int)puVar4);
    }
  }
  *in_FS_OFFSET = iVar8;
  FUN_00403e54((int *)&pbStack_1c,2);
  return;
}


