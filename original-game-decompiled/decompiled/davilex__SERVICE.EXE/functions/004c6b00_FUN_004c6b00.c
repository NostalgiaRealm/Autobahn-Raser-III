
/* ==== FUN_004c6b00 @ 004c6b00 ==== 
 * signature: undefined __register FUN_004c6b00(undefined4 param_1, int param_2, int * param_3)
 * body: 004c6b00-004c6db3
 */

void FUN_004c6b00(undefined4 param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *in_FS_OFFSET;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  int in_stack_ffffffa8;
  int *piVar9;
  int *piVar10;
  int iStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  byte *local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 local_28;
  int local_24;
  undefined1 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  puStack_40 = &stack0xfffffffc;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = (byte *)0x0;
  pcStack_44 = thunk_FUN_004038d4;
  iStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_48;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_004c6a70(param_1,*(int **)(param_2 + 0x24),param_3);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x1c),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x20),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x28),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x2c),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x30),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x34),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x38),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x3c),local_10);
  FUN_004c6a70(local_8,*(int **)(local_c + 0x40),local_10);
  uVar2 = FUN_004c5824(*(int **)(local_c + 0x44));
  if ((char)uVar2 == '\0') {
    cVar1 = (**(code **)(**(int **)(local_c + 0x44) + 0x4c))();
    if (cVar1 != '\0') {
      uVar2 = 0;
      FUN_00406310(&PTR_DAT_004c57dc,&local_14);
      iVar6 = local_14;
      iVar4 = FUN_00487750(*(int *)(local_c + 0x44));
      (**(code **)(*local_10 + 4))(local_10,iVar6,*(undefined4 *)(iVar4 + 0x24),uVar2);
    }
  }
  else {
    FUN_0048e664(*(int **)(local_c + 0x44),&local_18);
    piVar10 = &local_1c;
    FUN_0048e664(*(int **)(local_c + 0x48),&local_30);
    local_2c = local_30;
    local_28 = 0xb;
    FUN_0048e664(*(int **)(local_c + 0x4c),&local_34);
    local_24 = local_34;
    local_20 = 0xb;
    piVar9 = &local_2c;
    FUN_00406310(&PTR_DAT_004c57cc,(int *)&local_38);
    FUN_0040a2bc(local_38,piVar9,1,piVar10);
    iVar4 = local_1c;
    FUN_0040416c(&local_14,3);
    in_stack_ffffffa8 = local_14;
    FUN_00406310(&PTR_DAT_004c57dc,&local_18);
    iVar6 = local_18;
    iVar3 = FUN_00487750(*(int *)(local_c + 0x44));
    (**(code **)(*local_10 + 4))
              (local_10,iVar6,*(undefined4 *)(iVar3 + 0x24),in_stack_ffffffa8,iVar4);
  }
  cVar1 = (**(code **)(**(int **)(local_c + 0x50) + 0x4c))();
  if (cVar1 != '\0') {
    cVar1 = FUN_004962e0(*(int **)(local_c + 0x54));
    if (cVar1 == '\0') {
      FUN_0048e664(*(int **)(local_c + 0x50),&local_14);
      iVar4 = local_14;
      FUN_00406310(&PTR_DAT_004c57dc,&local_18);
      iVar6 = local_18;
      iVar3 = FUN_00487750(*(int *)(local_c + 0x50));
      (**(code **)(*local_10 + 4))(local_10,iVar6,*(undefined4 *)(iVar3 + 0x24),iVar4);
    }
    else {
      FUN_0048e664(*(int **)(local_c + 0x50),&local_18);
      puVar7 = &DAT_004c6dc8;
      iVar8 = local_18;
      FUN_00406310(&PTR_DAT_004c57c4,&local_1c);
      iVar3 = local_1c;
      FUN_0040416c(&local_14,3);
      iVar4 = local_14;
      FUN_00406310(&PTR_DAT_004c57dc,&local_18);
      iVar6 = local_18;
      iVar5 = FUN_00487750(*(int *)(local_c + 0x50));
      (**(code **)(*local_10 + 4))
                (local_10,iVar6,*(undefined4 *)(iVar5 + 0x24),iVar4,iVar3,puVar7,iVar8);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffa8;
  FUN_00403e54((int *)&local_38,3);
  FUN_00403e54(&local_1c,3);
  return;
}


