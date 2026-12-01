
/* ==== FUN_0046aa84 @ 0046aa84 ==== 
 * signature: undefined __register FUN_0046aa84(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0046aa84-0046adad
 */

void FUN_0046aa84(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int iVar7;
  int *in_FS_OFFSET;
  int *piVar8;
  int iVar9;
  int local_38;
  undefined1 local_34;
  undefined *local_30;
  undefined1 local_2c;
  undefined *local_28;
  undefined1 local_24;
  byte *local_20;
  int local_1c;
  int local_18;
  undefined1 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_1c = 0;
  local_20 = (byte *)0x0;
  iVar9 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffb0;
  iVar3 = FUN_00464884(param_1);
  if (-1 < iVar3 + -1) {
    iVar7 = 0;
    local_10 = iVar3;
    do {
      piVar4 = (int *)FUN_00464804(param_1,iVar7);
      if (*(char *)(param_4 + -1) == '\0') {
        (**(code **)(*piVar4 + 0x30))(piVar4,0);
        piVar4[0xf] = 0;
      }
      else {
        if ((byte)(*(char *)((int)piVar4 + 0x32) - 1U) < 2) {
          if (10 < (byte)((char)piVar4[0xc] - 1U)) {
            iVar3 = *(int *)(param_4 + -8);
            FUN_00465418((int)piVar4,&local_1c);
            local_18 = local_1c;
            local_14 = 0xb;
            FUN_00406310((undefined4 *)PTR_PTR_0050a63c,(int *)&local_20);
            FUN_00463368(local_20,&local_18,0,iVar3);
          }
          piVar4[0xf] = -1;
          *(undefined2 *)((int)piVar4 + 0x3a) = *(undefined2 *)(*(int *)(param_4 + -8) + 0x5c);
          uVar5 = (**(code **)(*piVar4 + 100))();
          piVar8 = (int *)(*(int *)(param_4 + -8) + 0x5c);
          *piVar8 = *piVar8 + (uVar5 & 0xffff) + 1;
        }
        else if (*(char *)((int)piVar4 + 0x32) == '\x04') {
          piVar4[0xf] = -1;
        }
        else {
          local_c = 0;
          FUN_004654bc((int)piVar4,&local_1c);
          piVar8 = *(int **)(*(int *)(param_4 + -8) + 0x30);
          local_8 = (**(code **)(*piVar8 + 0x50))(piVar8,local_1c);
          if (local_8 == -1) {
            iVar3 = *(int *)(param_4 + -8);
            FUN_00465418((int)piVar4,&local_1c);
            local_18 = local_1c;
            local_14 = 0xb;
            FUN_00406310((undefined4 *)PTR_PTR_0050a95c,(int *)&local_20);
            FUN_00463368(local_20,&local_18,0,iVar3);
          }
          else {
            local_c = FUN_00464350(*(int **)(*(int *)(param_4 + -8) + 0x30),local_8);
          }
          if (*(char *)((int)piVar4 + 0x32) == '\x03') {
            iVar3 = FUN_004638cc(local_c);
            piVar4[0xf] = iVar3;
          }
          else {
            piVar4[0xf] = *(int *)(*(int *)(param_4 + -8) + 0x88) + local_8;
          }
          if ((&DAT_00507dac)[*(byte *)(piVar4 + 0xc)] != (&DAT_00507dac)[*(byte *)(local_c + 0x1f)]
             ) {
            iVar3 = *(int *)(param_4 + -8);
            FUN_00465418((int)piVar4,&local_1c);
            local_38 = local_1c;
            local_34 = 0xb;
            local_30 = (&PTR_s_Unknown_00507d0c)[*(byte *)(piVar4 + 0xc)];
            local_2c = 0xb;
            local_28 = (&PTR_s_Unknown_00507d0c)[*(byte *)(local_c + 0x1f)];
            local_24 = 0xb;
            FUN_00406310((undefined4 *)PTR_PTR_0050a808,(int *)&local_20);
            FUN_00463368(local_20,&local_38,2,iVar3);
          }
          cVar1 = (char)piVar4[0xc];
          if ((((cVar1 == '\x01') || (cVar1 == '\b')) || ((byte)(cVar1 - 0xcU) < 2)) ||
             ((cVar1 == '\x17' || (cVar1 == '\x1c')))) {
            sVar2 = (**(code **)(*piVar4 + 0x78))();
            uVar5 = TFieldDef_get_Size(local_c);
            if (sVar2 != (short)uVar5) {
              FUN_00465418((int)piVar4,&local_1c);
              local_38 = local_1c;
              local_34 = 0xb;
              uVar5 = (**(code **)(*piVar4 + 0x78))();
              local_30 = (undefined *)(uVar5 & 0xffff);
              local_2c = 0;
              uVar5 = TFieldDef_get_Size(local_c);
              local_28 = (undefined *)(uVar5 & 0xffff);
              local_24 = 0;
              piVar8 = &local_38;
              FUN_00406310((undefined4 *)PTR_PTR_0050a8a8,(int *)&local_20);
              FUN_00463368(local_20,piVar8,2,iVar9);
            }
          }
          if (*(char *)(local_c + 0x1e) != '\0') {
            *(undefined1 *)(*(int *)(param_4 + -8) + 0x94) = 1;
          }
          cVar1 = (**(code **)(*piVar4 + 0xbc))();
          if (cVar1 != '\0') {
            uVar5 = TFieldDef_get_Size(local_c);
            *(short *)(piVar4 + 0xe) = (short)uVar5;
            *(undefined2 *)((int)piVar4 + 0x3a) = *(undefined2 *)(*(int *)(param_4 + -8) + 0x68);
            piVar8 = (int *)(*(int *)(param_4 + -8) + 0x68);
            *piVar8 = *piVar8 + 1;
          }
        }
        (**(code **)(*piVar4 + 0x30))(piVar4,1);
      }
      iVar3 = FUN_00464804(param_1,iVar7);
      if ((byte)(*(char *)(iVar3 + 0x30) - 0x1aU) < 2) {
        iVar3 = param_4;
        piVar4 = (int *)FUN_00464804(param_1,iVar7);
        iVar6 = (**(code **)(*piVar4 + 200))();
        FUN_0046aa84(iVar6,extraout_EDX,extraout_ECX,iVar3);
      }
      iVar7 = iVar7 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
  }
  *in_FS_OFFSET = iVar9;
  FUN_00403e54((int *)&local_20,2);
  return;
}


