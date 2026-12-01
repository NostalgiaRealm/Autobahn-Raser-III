
/* ==== FUN_00505374 @ 00505374 ==== 
 * signature: undefined __register FUN_00505374(char param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00505374-00505531;00505539-00505592
 */

void FUN_00505374(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char cVar6;
  undefined4 unaff_EBX;
  int iVar7;
  uint *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar8;
  bool bVar9;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 in_stack_ffffffc8;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 local_28;
  code *local_24;
  uint *local_20;
  
  local_20 = (uint *)&stack0xfffffffc;
  iVar5 = 4;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_28;
  puStack_2c = (undefined1 *)0x5053a6;
  piVar1 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',0);
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  cVar6 = (char)param_2;
  uVar4 = extraout_ECX;
  puStack_2c = &stack0xfffffffc;
  if (*(int *)(param_4 + -4) != 0) {
    puStack_3c = (undefined1 *)0x5053d8;
    in_stack_ffffffc8 = param_2;
    puStack_2c = &stack0xfffffffc;
    FUN_00503970(*(undefined **)(param_4 + -4),*(uint *)(param_4 + 8) & 0xffffffef,piVar1,cVar6);
    uVar4 = extraout_ECX_00;
  }
  if (param_1 != '\0' || cVar6 != '\0') {
    puStack_3c = (undefined1 *)0x5053ef;
    piVar2 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',uVar4);
    pcStack_40 = thunk_FUN_0040391c;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    puStack_3c = &stack0xfffffffc;
    FUN_00503970(*(undefined **)(param_4 + -8),*(uint *)(param_4 + 8) & 0xffffffef,piVar2,cVar6);
    iVar5 = (**(code **)(*piVar2 + 0x14))();
    if (0 < iVar5) {
      iVar5 = (**(code **)(*piVar2 + 0x14))();
      if (-1 < iVar5 + -1) {
        iVar7 = 0;
        do {
          (**(code **)(*piVar2 + 0xc))(piVar2,iVar7,&stack0xffffffec);
          iVar3 = (**(code **)(*piVar1 + 0x50))(piVar1,unaff_EBX);
          if (iVar3 < 0) {
            uVar8 = param_1 == '\0';
            if ((bool)uVar8) {
              (**(code **)(*piVar2 + 0xc))(piVar2,iVar7,&stack0xffffffe8);
              FUN_00404284(unaff_ESI,*(uint **)(*(int *)(param_4 + -0xc) + 4));
              if (!(bool)uVar8) {
                (**(code **)(*piVar2 + 0xc))(piVar2,iVar7,&stack0xffffffe4);
                uVar4 = (**(code **)**(undefined4 **)(param_4 + -0xc))
                                  (*(undefined4 **)(param_4 + -0xc),unaff_EDI);
                (**(code **)(**(int **)(param_4 + -0xc) + 0x48))(*(int **)(param_4 + -0xc),uVar4);
              }
            }
            else {
              FUN_00503be8(*(undefined4 **)(*(int *)(param_4 + -0xc) + 0xc),(int *)&local_20);
              (**(code **)(*piVar2 + 0xc))(piVar2,iVar7,&local_24);
              FUN_0040417c((int *)&local_20,(undefined4 *)local_24);
              FUN_00404284(local_20,*(uint **)(*(int *)(param_4 + -0xc) + 4));
              if (!(bool)uVar8) {
                (**(code **)(*piVar2 + 0xc))(piVar2,iVar7,&local_28);
                uVar4 = (**(code **)**(undefined4 **)(param_4 + -0xc))
                                  (*(undefined4 **)(param_4 + -0xc),local_28);
                (**(code **)(**(int **)(param_4 + -0xc) + 0x48))(*(int **)(param_4 + -0xc),uVar4);
              }
            }
          }
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    *in_FS_OFFSET = param_2;
    pcStack_40 = (code *)0x50557d;
    uStack_44 = 0x505531;
    FUN_004031bc(piVar2);
    return;
  }
  puStack_3c = (undefined1 *)0x505547;
  iVar5 = (**(code **)(*piVar1 + 0x50))(piVar1,*(undefined4 *)(param_4 + -8));
  bVar9 = iVar5 == 0;
  if (iVar5 < 0) {
    puStack_3c = (undefined1 *)0x50555f;
    FUN_00404284(*(uint **)(param_4 + -8),*(uint **)(*(int *)(param_4 + -0xc) + 4));
    if (!bVar9) {
      puStack_3c = (undefined1 *)0x505571;
      uVar4 = (**(code **)**(undefined4 **)(param_4 + -0xc))
                        (*(undefined4 **)(param_4 + -0xc),*(undefined4 *)(param_4 + -8));
      puStack_3c = (undefined1 *)0x50557d;
      (**(code **)(**(int **)(param_4 + -0xc) + 0x48))(*(int **)(param_4 + -0xc),uVar4);
    }
  }
  *in_FS_OFFSET = in_stack_ffffffc8;
  pcStack_30 = FUN_0050559a;
  uStack_34 = 0x505592;
  FUN_004031bc(piVar1);
  return;
}


