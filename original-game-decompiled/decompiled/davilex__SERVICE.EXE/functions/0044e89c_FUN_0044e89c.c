
/* ==== FUN_0044e89c @ 0044e89c ==== 
 * signature: undefined __register FUN_0044e89c(int param_1, int * param_2)
 * body: 0044e89c-0044ec22
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0044e89c(int param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  LONG LVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  DWORD extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  LONG *pLVar7;
  tagRECT *ptVar8;
  undefined4 *in_FS_OFFSET;
  byte bVar9;
  undefined4 uStack_ac;
  code *pcStack_a8;
  code *pcStack_a4;
  undefined *local_94;
  int local_90;
  int local_8c;
  undefined4 local_88;
  LONG local_84 [4];
  tagRECT local_74;
  undefined4 local_64;
  undefined *local_60;
  int local_5c;
  int local_58;
  undefined4 local_54;
  int local_50;
  tagRECT local_4c;
  int local_3c;
  undefined4 local_38;
  UINT local_34;
  UINT local_30;
  undefined *local_2c;
  undefined4 local_28;
  bool local_21;
  tagPOINT local_20;
  int local_18;
  int local_14;
  POINT local_10;
  int local_8;
  
  bVar9 = 0;
  local_90 = 0;
  local_94 = (undefined *)0x0;
  local_10.x = *param_2;
  local_10.y = param_2[1];
  pcStack_a4 = (code *)0x44e8ce;
  local_8 = param_1;
  FUN_004046d0((int)&local_64,(int)&DAT_00444da0);
  pcStack_a8 = thunk_FUN_004038d4;
  uStack_ac = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_ac;
  *(undefined1 *)(local_8 + 0x40) = 0;
  pcStack_a4 = (code *)&stack0xfffffffc;
  if ((*(char *)(local_8 + 0x70) != '\0') &&
     (pcStack_a4 = (code *)&stack0xfffffffc, *(int *)(local_8 + 0x48) != 0)) {
    pcStack_a4 = (code *)&stack0xfffffffc;
    cVar1 = FUN_0044512c();
    if (cVar1 != '\0') {
      piVar2 = FUN_00430010(&local_10,'\x01');
      iVar3 = thunk_FUN_0044c615((int)piVar2);
      if (iVar3 == *(int *)(local_8 + 0x48)) {
        local_64 = *(undefined4 *)(local_8 + 0x48);
        local_5c = local_10.x;
        local_58 = local_10.y;
        iVar3 = FUN_0044e6f4();
        local_58 = local_58 + iVar3;
        local_54 = FUN_0044bb90();
        local_50 = *(int *)(local_8 + 0x44);
        FUN_00430ecc(*(int *)(local_8 + 0x48),local_84);
        pLVar7 = local_84;
        ptVar8 = &local_4c;
        for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
          ptVar8->left = *pLVar7;
          pLVar7 = pLVar7 + (uint)bVar9 * -2 + 1;
          ptVar8 = (tagRECT *)((int)ptVar8 + ((uint)bVar9 * -2 + 1) * 4);
        }
        (**(code **)(**(int **)(local_8 + 0x48) + 0x40))(*(int **)(local_8 + 0x48),&local_18);
        local_20.x = 0;
        local_20.y = 0;
        piVar2 = *(int **)(*(int *)(local_8 + 0x48) + 0x24);
        if (piVar2 == (int *)0x0) {
          piVar2 = *(int **)(local_8 + 0x48);
          uVar5 = FUN_00403398(piVar2,(int)&PTR_TWinControl_vmt_000_0042dac8);
          if (((char)uVar5 != '\0') && (piVar2[0x5a] != 0)) {
            ClientToScreen((HWND)piVar2[0x5a],&local_20);
          }
        }
        else {
          (**(code **)(*piVar2 + 0x40))(piVar2,&local_20);
        }
        OffsetRect(&local_4c,local_20.x - local_18,local_20.y - local_14);
        FUN_00431068(*(int **)(local_8 + 0x48),&local_10.x,&local_8c);
        local_3c = local_8c;
        local_38 = local_88;
        FUN_0044c5e0(*(int *)(local_8 + 0x48),(int *)&local_94);
        FUN_0042ea08(local_94,&local_90);
        FUN_00403ec8((int *)&local_2c,local_90);
        local_34 = 0;
        local_30 = *(UINT *)(local_8 + 0x5c);
        local_60 = PTR_PTR_00507980;
        local_28 = 0;
        iVar3 = FUN_0043250c(*(int *)(local_8 + 0x48),0xb030,0,&local_64);
        local_21 = iVar3 == 0;
        uVar5 = extraout_ECX;
        uVar6 = extraout_EDX;
        if ((iVar3 == 0) && (*(short *)(local_8 + 0x11a) != 0)) {
          (**(code **)(local_8 + 0x118))
                    (*(undefined4 *)(local_8 + 0x11c),&local_2c,&local_21,&local_64);
          uVar5 = extraout_ECX_00;
          uVar6 = extraout_EDX_00;
        }
        *(bool *)(local_8 + 0x40) = local_21;
        if ((*(char *)(local_8 + 0x40) != '\0') && (local_2c != (undefined *)0x0)) {
          FUN_0044e848(local_60,CONCAT31((int3)((uint)uVar6 >> 8),local_21),uVar5,
                       (int)&stack0xfffffffc);
          (**(code **)(**(int **)(local_8 + 0x6c) + 0x6c))
                    (*(int **)(local_8 + 0x6c),*(undefined1 *)(*(int *)(local_8 + 0x48) + 0x4f));
          (**(code **)(**(int **)(local_8 + 0x6c) + 0xc4))
                    (*(int **)(local_8 + 0x6c),local_54,local_2c,&local_74,local_28);
          OffsetRect(&local_74,local_5c,local_58);
          cVar1 = FUN_004033fc(*(int **)(local_8 + 0x6c),extraout_EDX_01,extraout_ECX_01);
          if (cVar1 != '\0') {
            LVar4 = FUN_0041c8e4(*(int **)(*(int *)(local_8 + 0x6c) + 0x1ec),local_2c);
            local_74.left = local_74.left - (LVar4 + 5);
            LVar4 = FUN_0041c8e4(*(int **)(*(int *)(local_8 + 0x6c) + 0x1ec),local_2c);
            local_74.right = local_74.right - (LVar4 + 5);
          }
          FUN_0043103c(*(int **)(local_8 + 0x48),&local_4c.left,&local_8c);
          *(int *)(local_8 + 0x4c) = local_8c;
          *(undefined4 *)(local_8 + 0x50) = local_88;
          FUN_0043103c(*(int **)(local_8 + 0x48),&local_4c.right,&local_8c);
          *(int *)(local_8 + 0x54) = local_8c;
          *(undefined4 *)(local_8 + 0x58) = local_88;
          TLabel_set_Color(*(int *)(local_8 + 0x6c),local_50);
          uVar5 = (**(code **)(**(int **)(local_8 + 0x6c) + 0xc0))
                            (*(int **)(local_8 + 0x6c),&local_74,local_2c,local_28);
          FUN_0044c724(uVar5,extraout_EDX_02,extraout_ECX_02);
          if ((int)local_34 < 1) {
            FUN_0044e4e8(local_8,local_30,1);
          }
          else {
            FUN_0044e4e8(local_8,local_34,0);
          }
          goto LAB_0044ebf7;
        }
      }
    }
  }
  if ((int)local_34 < 1) {
    FUN_0044e6bc(local_8);
  }
  else {
    FUN_0044e4e8(local_8,local_34,0);
  }
LAB_0044ebf7:
  *in_FS_OFFSET = uStack_ac;
  pcStack_a4 = FUN_0044ec2a;
  pcStack_a8 = (code *)0x44ec14;
  FUN_00403e54((int *)&local_94,2);
  pcStack_a8 = (code *)0x44ec22;
  FUN_0040479c((int)&local_64,(int)&DAT_00444da0);
  return;
}


