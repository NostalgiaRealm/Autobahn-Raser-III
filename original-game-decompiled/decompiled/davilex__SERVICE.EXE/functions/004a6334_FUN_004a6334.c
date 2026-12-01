
/* ==== FUN_004a6334 @ 004a6334 ==== 
 * signature: undefined __register FUN_004a6334(int param_1)
 * body: 004a6334-004a6507
 */

void FUN_004a6334(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  uint extraout_ECX_03;
  uint extraout_ECX_04;
  uint extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  int extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 extraout_EDX_05;
  undefined4 uVar9;
  undefined4 *in_FS_OFFSET;
  bool bVar10;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char local_d;
  int local_c;
  int local_8;
  
  pcStack_24 = (code *)0x4a6348;
  local_8 = param_1;
  piVar2 = FUN_00409d88(0x6000);
  pcStack_24 = (code *)0x4a6358;
  FUN_00414524(*(int **)(local_8 + 4),0);
  pcStack_24 = (code *)0x4a6364;
  piVar3 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  do {
    local_c = 0;
    FUN_00402ea0(piVar2,0x6000,0);
    do {
      if (0x5fff < local_c) {
        piVar4 = FUN_0040c920((int *)&DAT_0040833c,'\x01',(undefined4 *)"Paragraph is too large");
        FUN_0040390c(piVar4);
      }
      (**(code **)(**(int **)(local_8 + 4) + 4))(*(int **)(local_8 + 4),&local_d,1);
      iVar5 = FUN_00414514(*(int **)(local_8 + 4));
      iVar6 = FUN_00414530(*(int **)(local_8 + 4));
      if (iVar5 == iVar6) {
        bVar1 = true;
        uVar7 = FUN_00402a98((undefined4 *)&local_d,(undefined4 *)((int)piVar2 + local_c),1);
        bVar10 = SCARRY4(local_c,1);
        local_c = local_c + 1;
        uVar8 = extraout_ECX_00;
        uVar9 = extraout_EDX;
        if (bVar10) {
          thunk_FUN_00402890(uVar7);
          uVar8 = extraout_ECX_01;
          uVar9 = extraout_EDX_00;
        }
      }
      else if ((local_d == '\n') || (local_d == '\r')) {
        bVar1 = true;
        (**(code **)(**(int **)(local_8 + 4) + 4))(*(int **)(local_8 + 4),&local_d,1);
        uVar8 = extraout_ECX_02;
        uVar9 = extraout_EDX_01;
        if ((local_d != '\n') && (local_d != '\r')) {
          uVar8 = FUN_00414514(*(int **)(local_8 + 4));
          iVar5 = uVar8 - 1;
          if (SBORROW4(uVar8,1)) {
            thunk_FUN_00402890(uVar8);
            iVar5 = extraout_EDX_02;
          }
          FUN_00414524(*(int **)(local_8 + 4),iVar5);
          uVar8 = extraout_ECX_03;
          uVar9 = extraout_EDX_03;
        }
      }
      else {
        bVar1 = false;
        uVar7 = FUN_00402a98((undefined4 *)&local_d,(undefined4 *)((int)piVar2 + local_c),1);
        bVar10 = SCARRY4(local_c,1);
        local_c = local_c + 1;
        uVar8 = extraout_ECX_04;
        uVar9 = extraout_EDX_04;
        if (bVar10) {
          thunk_FUN_00402890(uVar7);
          uVar8 = extraout_ECX_05;
          uVar9 = extraout_EDX_05;
        }
      }
      FUN_0044da4c(*(int *)PTR_DAT_0050a880,uVar9,uVar8);
    } while (!bVar1);
    FUN_004a618c(local_8,(char *)piVar2,0x41,piVar3);
    iVar5 = (**(code **)(*piVar3 + 0x14))();
    if (iVar5 == 0) {
      (**(code **)(**(int **)(local_8 + 8) + 0x34))(*(int **)(local_8 + 8),0);
    }
    else {
      (**(code **)(**(int **)(local_8 + 8) + 0x3c))(*(int **)(local_8 + 8),piVar3);
    }
    iVar5 = FUN_00414514(*(int **)(local_8 + 4));
    iVar6 = FUN_00414530(*(int **)(local_8 + 4));
  } while ((iVar5 != iVar6) && (*(char *)(local_8 + 0xc) == '\0'));
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004a650f;
  pcStack_28 = (code *)0x4a64ff;
  FUN_00403220(piVar3);
  pcStack_28 = (code *)0x4a6507;
  FUN_00409dd4((int)piVar2);
  return;
}


