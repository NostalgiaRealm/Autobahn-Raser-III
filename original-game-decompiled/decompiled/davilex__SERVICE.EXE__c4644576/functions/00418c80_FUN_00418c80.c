
/* ==== FUN_00418c80 @ 00418c80 ==== 
 * signature: undefined __register FUN_00418c80(void)
 * body: 00418c80-00418d14;00418d2d-00418ea7;00418ec9-00418ef3
 */

void FUN_00418c80(void)

{
  longlong lVar1;
  double dVar2;
  char cVar3;
  bool bVar4;
  ushort uVar5;
  int *piVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 extraout_ECX_07;
  uint extraout_ECX_08;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  int in_stack_00000004;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 *local_20;
  undefined4 *local_1c;
  BSTR local_18;
  _union_2683 local_14;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  local_18 = (BSTR)0x0;
  local_1c = (undefined4 *)0x0;
  local_20 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_0040391c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  uStack_3c._0_2_ = 0x8cb1;
  uStack_3c._2_2_ = 0x41;
  FUN_00410134(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc),
               (VARIANT *)&local_14.n2);
  pcStack_40 = (code *)0x418cb7;
  uStack_3c = &stack0xfffffffc;
  cVar3 = FUN_00418bf4();
  if (cVar3 != '\0') goto LAB_00418ec9;
  uStack_3c._0_2_ = 0x8cc8;
  uStack_3c._2_2_ = 0x41;
  bVar4 = FUN_0040597c((int)&local_14);
  if (bVar4) {
    uStack_3c._0_2_ = 0x8cde;
    uStack_3c._2_2_ = 0x41;
    piVar6 = FUN_0040cf20((int *)&DAT_00410660,'\x01',(undefined4 *)PTR_PTR_00524468);
    uStack_3c._0_2_ = 0x8ce3;
    uStack_3c._2_2_ = 0x41;
    FUN_00403954(piVar6);
  }
  uStack_3c._0_2_ = (undefined2)in_stack_00000004;
  uStack_3c._2_2_ = (undefined2)((uint)in_stack_00000004 >> 0x10);
  pcStack_40 = (code *)0x418cec;
  FUN_00418200();
  uStack_3c._0_2_ = 0x8cf5;
  uStack_3c._2_2_ = 0x41;
  uVar5 = FUN_00405788((undefined2 *)&local_14);
  uVar5 = uVar5 & 0xfff;
  if (uVar5 < 7) {
    if (uVar5 == 6) {
      uStack_3c._0_2_ = 0x8e1a;
      uStack_3c._2_2_ = 0x41;
      FUN_004051cc((VARIANTARG *)&local_14.n2);
      lVar1 = (longlong)ROUND(in_ST0);
      pcStack_40 = (code *)lVar1;
      uStack_3c._0_2_ = (undefined2)((ulonglong)lVar1 >> 0x20);
      uStack_3c._2_2_ = (undefined2)((ulonglong)lVar1 >> 0x30);
      uStack_44 = 0x418e2c;
      FUN_00417ec0(*(int *)(in_stack_00000004 + -4),extraout_EDX_01,extraout_ECX_05);
      goto LAB_00418ec9;
    }
    switch(uVar5) {
    case 0:
      uStack_3c._0_2_ = 0x8d67;
      uStack_3c._2_2_ = 0x41;
      FUN_00419100(*(int *)(in_stack_00000004 + -4),0xd,extraout_ECX);
      break;
    case 1:
      uStack_3c._0_2_ = 0x8d79;
      uStack_3c._2_2_ = 0x41;
      FUN_00419100(*(int *)(in_stack_00000004 + -4),0,extraout_ECX);
      break;
    case 2:
    case 3:
switchD_00418d0e_caseD_2:
      uStack_3c._0_2_ = 0x8dc2;
      uStack_3c._2_2_ = 0x41;
      uVar7 = FUN_004050d0((VARIANTARG *)&local_14.n2);
      uStack_3c._0_2_ = 0x8dcf;
      uStack_3c._2_2_ = 0x41;
      FUN_00417fcc(*(int *)(in_stack_00000004 + -4),uVar7,extraout_ECX_02);
      break;
    case 4:
      uStack_3c._0_2_ = 0x8ddc;
      uStack_3c._2_2_ = 0x41;
      FUN_00405170((VARIANTARG *)&local_14.n2);
      uStack_3c = (undefined1 *)(float)in_ST0;
      pcStack_40 = (code *)0x418dee;
      FUN_00417e9c(*(int *)(in_stack_00000004 + -4),extraout_EDX,extraout_ECX_03);
      break;
    case 5:
      uStack_3c._0_2_ = 0x8dfb;
      uStack_3c._2_2_ = 0x41;
      FUN_00405170((VARIANTARG *)&local_14.n2);
      uStack_44 = SUB104(in_ST0,0);
      pcStack_40 = (code *)((unkuint10)in_ST0 >> 0x20);
      uStack_3c._0_2_ = (undefined2)((unkuint10)in_ST0 >> 0x40);
      FUN_00417e78(*(int *)(in_stack_00000004 + -4),extraout_EDX_00,extraout_ECX_04);
      break;
    default:
      goto switchD_00418d0e_default;
    }
  }
  else {
    if (uVar5 < 0xc) {
      if (uVar5 == 0xb) {
        uStack_3c._0_2_ = 0x8e55;
        uStack_3c._2_2_ = 0x41;
        bVar4 = FUN_0040513c((VARIANTARG *)&local_14.n2);
        if (bVar4) {
          uStack_3c._0_2_ = 0x8e66;
          uStack_3c._2_2_ = 0x41;
          FUN_00419100(*(int *)(in_stack_00000004 + -4),9,extraout_ECX_07);
        }
        else {
          uStack_3c._0_2_ = 0x8e75;
          uStack_3c._2_2_ = 0x41;
          FUN_00419100(*(int *)(in_stack_00000004 + -4),8,extraout_ECX_07);
        }
        goto LAB_00418ec9;
      }
      if (uVar5 == 7) {
        uStack_3c._0_2_ = 0x8e39;
        uStack_3c._2_2_ = 0x41;
        FUN_00405170((VARIANTARG *)&local_14.n2);
        dVar2 = (double)in_ST0;
        pcStack_40 = SUB84(dVar2,0);
        uStack_3c._0_2_ = (undefined2)((ulonglong)dVar2 >> 0x20);
        uStack_3c._2_2_ = (undefined2)((ulonglong)dVar2 >> 0x30);
        uStack_44 = 0x418e4b;
        FUN_00417ee4(*(int *)(in_stack_00000004 + -4),extraout_EDX_02,extraout_ECX_06);
        goto LAB_00418ec9;
      }
      if (uVar5 == 8) {
        uStack_3c._0_2_ = 0x8d89;
        uStack_3c._2_2_ = 0x41;
        FUN_00405264(&local_18,(VARIANTARG *)&local_14.n2);
        uStack_3c._0_2_ = 0x8d97;
        uStack_3c._2_2_ = 0x41;
        FUN_004190c4(*(int *)(in_stack_00000004 + -4),(undefined4 *)local_18,extraout_ECX_00);
        goto LAB_00418ec9;
      }
    }
    else {
      if (uVar5 == 0x11) goto switchD_00418d0e_caseD_2;
      if (uVar5 == 0x100) {
        uStack_3c._0_2_ = 0x8da7;
        uStack_3c._2_2_ = 0x41;
        FUN_00405228((int *)&local_1c,(VARIANTARG *)&local_14.n2);
        uStack_3c._0_2_ = 0x8db5;
        uStack_3c._2_2_ = 0x41;
        FUN_00419068(*(int *)(in_stack_00000004 + -4),local_1c,extraout_ECX_01);
        goto LAB_00418ec9;
      }
    }
switchD_00418d0e_default:
    pcStack_40 = thunk_FUN_00403668;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    uStack_3c = &stack0xfffffffc;
    FUN_00405228((int *)&local_20,(VARIANTARG *)&local_14.n2);
    FUN_00419068(*(int *)(in_stack_00000004 + -4),local_20,extraout_ECX_08);
    *in_FS_OFFSET = uStack_44;
  }
LAB_00418ec9:
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_00418efb;
  pcStack_34 = (code *)0x418ee3;
  FUN_00403efc((int *)&local_20,2);
  pcStack_34 = (code *)0x418eeb;
  FUN_0040454c(&local_18);
  pcStack_34 = (code *)0x418ef3;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


