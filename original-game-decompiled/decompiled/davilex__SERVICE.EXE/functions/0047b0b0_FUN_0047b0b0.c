
/* ==== FUN_0047b0b0 @ 0047b0b0 ==== 
 * signature: undefined __register FUN_0047b0b0(int param_1, undefined4 * param_2, undefined1 param_3, undefined4 * param_4, byte param_5)
 * body: 0047b0b0-0047b2bf
 */

void FUN_0047b0b0(int param_1,undefined4 *param_2,undefined1 param_3,undefined4 *param_4,
                 byte param_5)

{
  undefined1 *puVar1;
  undefined3 uVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 uVar6;
  int *in_FS_OFFSET;
  int in_stack_ffffffb4;
  int iStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  _union_2683 local_1c;
  undefined4 *local_c;
  undefined3 uStack_8;
  undefined1 local_5;
  
  puStack_2c = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  uStack_8 = 0;
  uVar2 = uStack_8;
  uStack_8 = 0;
  pcStack_30 = thunk_FUN_004038d4;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  *(byte *)(param_1 + 0x30) = param_5;
  puVar1 = &stack0xfffffffc;
  local_5 = param_3;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    FUN_00403220(*(int **)(param_1 + 4));
    puVar1 = puStack_2c;
    uVar2 = uStack_8;
  }
  uStack_8 = uVar2;
  puStack_2c = puVar1;
  piVar3 = FUN_00479e10((int *)&DAT_00479978,'\x01',*(int *)(param_1 + 0x38),
                        *(int *)(param_1 + 0x3c),param_4,param_5,local_5);
  *(int **)(param_1 + 4) = piVar3;
  FUN_00403e84((int *)(param_1 + 8),param_2);
  puVar4 = FUN_00404270((undefined *)param_2);
  *(undefined **)(param_1 + 0xc) = puVar4;
  FUN_00403e84((int *)(param_1 + 0x34),param_4);
  FUN_0047b360(param_1);
  iVar5 = FUN_0047b8fc(param_1);
  if (*(char *)(param_1 + 0x20) != '\0') {
    FUN_00406310((undefined4 *)PTR_PTR_0050a4d0,(int *)&local_c);
    FUN_004632bc(local_c,0);
  }
  if (((*(byte *)(param_1 + 0x30) & 2) != 0) && (*(char *)(iVar5 + 0x30) != '\x01')) {
    FUN_00406310((undefined4 *)PTR_PTR_0050aa80,(int *)&local_c);
    FUN_004632bc(local_c,0);
  }
  if (((*(byte *)(param_1 + 0x30) & 2) == 0) && (*(char *)(iVar5 + 0x30) == '\x01')) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a6ec,(int *)&local_c);
    FUN_004632bc(local_c,0);
  }
  if ((param_5 & 4) == 0) goto LAB_0047b263;
  FUN_0040528c((VARIANTARG *)&local_1c.n2,*(undefined4 **)(param_1 + 0x34));
  in_stack_ffffffb4 = FUN_0047a090(*(int *)(param_1 + 4),'\0',0,0,0,(VARIANTARG *)&local_1c.n2);
  uVar6 = FUN_00479dfc(*(int *)(in_stack_ffffffb4 + 0x24));
  if ((((char)uVar6 != '\0') && (*(int *)(iVar5 + 0x24) == 1)) ||
     ((*(int *)(in_stack_ffffffb4 + 0x24) == 4 && (*(int *)(iVar5 + 0x24) == 1)))) {
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(in_stack_ffffffb4 + 0x24);
  }
  uVar6 = FUN_00479dfc(*(int *)(in_stack_ffffffb4 + 0x24));
  if ((char)uVar6 == '\0') {
LAB_0047b203:
    uVar6 = FUN_00479de8(*(int *)(in_stack_ffffffb4 + 0x24));
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_00479de8(*(int *)(iVar5 + 0x24));
      if ((char)uVar6 != '\0') goto LAB_0047b24a;
    }
    if (((*(int *)(in_stack_ffffffb4 + 0x24) != 1) || (*(int *)(iVar5 + 0x24) != 1)) &&
       ((*(int *)(in_stack_ffffffb4 + 0x24) != 4 || (*(int *)(iVar5 + 0x24) != 4)))) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a4c4,(int *)&local_c);
      FUN_004632bc(local_c,0);
    }
  }
  else {
    uVar6 = FUN_00479dfc(*(int *)(iVar5 + 0x24));
    if ((char)uVar6 == '\0') goto LAB_0047b203;
  }
LAB_0047b24a:
  iVar5 = FUN_0047a090(*(int *)(param_1 + 4),'\x02',0x25,in_stack_ffffffb4,iVar5,
                       (VARIANTARG *)PTR_DAT_0050a5d0);
LAB_0047b263:
  if ((((*(byte *)(param_1 + 0x30) & 2) == 0) && ((param_5 & 4) == 0)) &&
     (*(int *)(iVar5 + 0x24) != 4)) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a54c,(int *)&local_c);
    FUN_004632bc(local_c,0);
  }
  uVar6 = FUN_00479f88(*(int *)(param_1 + 4),iVar5);
  *(undefined4 *)(param_1 + 0x24) = uVar6;
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x14);
  *in_FS_OFFSET = in_stack_ffffffb4;
  FUN_00405624((VARIANTARG *)&local_1c.n2);
  FUN_00403e30((int *)&local_c);
  return;
}


