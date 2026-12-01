
/* ==== FUN_00494ce8 @ 00494ce8 ==== 
 * signature: undefined __register FUN_00494ce8(int * param_1, int * param_2)
 * body: 00494ce8-00494f19
 */

void FUN_00494ce8(int *param_1,int *param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 uVar6;
  int *extraout_EDX;
  int *extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  undefined4 extraout_EDX_04;
  undefined4 uVar7;
  undefined4 *in_FS_OFFSET;
  char *pcStack_140;
  code *pcStack_13c;
  code *pcStack_138;
  int local_134;
  int local_130;
  byte local_12c [256];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_138 = (code *)&stack0xfffffffc;
  local_130 = 0;
  local_134 = 0;
  local_28 = 0;
  local_2c = 0;
  pcStack_13c = thunk_FUN_0040391c;
  pcStack_140 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_140;
  local_c = param_2;
  local_8 = param_1;
  if ((char)param_1[1] != '\0') {
    iVar2 = FUN_0049416c((int)param_1,param_2,0);
    iVar2 = FUN_00479624(iVar2);
    uVar3 = iVar2 - 1;
    uVar6 = extraout_ECX;
    piVar4 = extraout_EDX;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      uVar6 = extraout_ECX_00;
      piVar4 = extraout_EDX_00;
    }
    if (-1 < (int)uVar3) {
      local_24 = uVar3 + 1;
      local_10 = 0;
      do {
        piVar4 = (int *)FUN_0049416c((int)local_8,piVar4,uVar6);
        sVar1 = FUN_00479748(piVar4,local_10);
        local_14 = (int)sVar1;
        FUN_004964e4(local_c,local_14,'\0',&local_20,&local_18,&local_1c);
        if (local_18 != (int *)0x0) {
          FUN_00403108(*local_8,local_12c);
          FUN_004040fc(&local_2c,local_12c);
          FUN_00404234(&local_28,4);
          FUN_00403ebc(local_28);
        }
        piVar4 = local_1c;
        iVar2 = (**(code **)(*local_1c + 0x10))();
        local_18 = (int *)(**(code **)(iVar2 + 0x10))(iVar2,1,local_c,piVar4);
        piVar4 = (int *)((int)*(short *)(local_20 + 2) + (int)local_c);
        uVar6 = extraout_ECX_01;
        if (SCARRY4((int)*(short *)(local_20 + 2),(int)local_c)) {
          piVar4 = (int *)thunk_FUN_00402868((uint)piVar4);
          uVar6 = extraout_ECX_02;
        }
        *piVar4 = (int)local_18;
        local_10 = local_10 + 1;
        local_24 = local_24 + -1;
        piVar4 = local_18;
      } while (local_24 != 0);
    }
    iVar2 = FUN_0049416c((int)local_8,piVar4,uVar6);
    iVar2 = FUN_00479624(iVar2);
    uVar3 = iVar2 - 1;
    uVar6 = extraout_ECX_03;
    uVar7 = extraout_EDX_01;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
      uVar6 = extraout_ECX_04;
      uVar7 = extraout_EDX_02;
    }
    if (-1 < (int)uVar3) {
      local_24 = uVar3 + 1;
      local_10 = 0;
      do {
        piVar4 = (int *)FUN_0049416c((int)local_8,uVar7,uVar6);
        sVar1 = FUN_00479748(piVar4,local_10);
        local_14 = (int)sVar1;
        local_18 = (int *)FUN_00496628(local_c,local_14);
        if (local_18 == (int *)0x0) {
          FUN_00403108(*local_8,local_12c);
          FUN_004040fc(&local_134,local_12c);
          pcStack_140 = " not created";
          FUN_00404234(&local_130,4);
          FUN_00403ebc(local_130);
        }
        uVar5 = FUN_00403334(local_18,(int)&PTR_TAppObjBase_vmt_000_0047b788);
        uVar6 = extraout_ECX_05;
        uVar7 = extraout_EDX_03;
        if ((char)uVar5 != '\0') {
          piVar4 = (int *)FUN_0040334c(local_18,(int)&PTR_TAppObjBase_vmt_000_0047b788);
          FUN_0047b920(piVar4);
          uVar6 = extraout_ECX_06;
          uVar7 = extraout_EDX_04;
        }
        local_10 = local_10 + 1;
        local_24 = local_24 + -1;
      } while (local_24 != 0);
    }
  }
  *in_FS_OFFSET = pcStack_140;
  pcStack_138 = FUN_00494f21;
  pcStack_13c = (code *)0x494f0c;
  FUN_00403efc(&local_134,2);
  pcStack_13c = (code *)0x494f19;
  FUN_00403efc(&local_2c,2);
  return;
}


