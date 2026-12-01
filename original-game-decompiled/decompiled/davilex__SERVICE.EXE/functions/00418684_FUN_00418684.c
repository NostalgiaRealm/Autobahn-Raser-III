
/* ==== FUN_00418684 @ 00418684 ==== 
 * signature: undefined __register FUN_00418684(void)
 * body: 00418684-00418721;0041873a-004188b7;004188e3-00418908
 */

void FUN_00418684(void)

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
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  BSTR local_1c;
  undefined4 *local_18;
  _union_2683 local_14;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  local_18 = (undefined4 *)0x0;
  local_1c = (BSTR)0x0;
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  uStack_38._0_2_ = 0x86b4;
  uStack_38._2_2_ = 0x41;
  FUN_0040fb8c(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc),
               (VARIANT *)&local_14.n2);
  pcStack_3c = (code *)0x4186ba;
  uStack_38 = &stack0xfffffffc;
  cVar3 = FUN_004185f8();
  if (cVar3 != '\0') goto LAB_004188e3;
  uStack_38._0_2_ = 0x86cb;
  uStack_38._2_2_ = 0x41;
  bVar4 = FUN_0040586c((int)&local_14);
  if (bVar4) {
    uStack_38._0_2_ = 0x86dc;
    uStack_38._2_2_ = 0x41;
    FUN_00406310((undefined4 *)PTR_PTR_0050a7d0,(int *)&local_18);
    uStack_38._0_2_ = 0x86eb;
    uStack_38._2_2_ = 0x41;
    piVar6 = FUN_0040c920((int *)&DAT_00410054,'\x01',local_18);
    uStack_38._0_2_ = 0x86f0;
    uStack_38._2_2_ = 0x41;
    FUN_0040390c(piVar6);
  }
  uStack_38._0_2_ = (undefined2)in_stack_00000004;
  uStack_38._2_2_ = (undefined2)((uint)in_stack_00000004 >> 0x10);
  pcStack_3c = (code *)0x4186f9;
  FUN_00417c50();
  uStack_38._0_2_ = 0x8702;
  uStack_38._2_2_ = 0x41;
  uVar5 = FUN_00405650((undefined2 *)&local_14);
  uVar5 = uVar5 & 0xfff;
  if (uVar5 < 7) {
    if (uVar5 == 6) {
      uStack_38._0_2_ = 0x8827;
      uStack_38._2_2_ = 0x41;
      FUN_00405078((VARIANTARG *)&local_14.n2);
      lVar1 = (longlong)ROUND(in_ST0);
      pcStack_3c = (code *)lVar1;
      uStack_38._0_2_ = (undefined2)((ulonglong)lVar1 >> 0x20);
      uStack_38._2_2_ = (undefined2)((ulonglong)lVar1 >> 0x30);
      uStack_40 = 0x418839;
      FUN_00417968(*(int *)(in_stack_00000004 + -4),extraout_EDX_01,extraout_ECX_05);
      goto LAB_004188e3;
    }
    switch(uVar5) {
    case 0:
      uStack_38._0_2_ = 0x8774;
      uStack_38._2_2_ = 0x41;
      FUN_00418b00(*(int *)(in_stack_00000004 + -4),0xd,extraout_ECX);
      break;
    case 1:
      uStack_38._0_2_ = 0x8786;
      uStack_38._2_2_ = 0x41;
      FUN_00418b00(*(int *)(in_stack_00000004 + -4),0,extraout_ECX);
      break;
    case 2:
    case 3:
switchD_0041871b_caseD_2:
      uStack_38._0_2_ = 0x87cf;
      uStack_38._2_2_ = 0x41;
      uVar7 = FUN_00404f7c((VARIANTARG *)&local_14.n2);
      uStack_38._0_2_ = 0x87dc;
      uStack_38._2_2_ = 0x41;
      FUN_00417a74(*(int *)(in_stack_00000004 + -4),uVar7,extraout_ECX_02);
      break;
    case 4:
      uStack_38._0_2_ = 0x87e9;
      uStack_38._2_2_ = 0x41;
      FUN_0040501c((VARIANTARG *)&local_14.n2);
      uStack_38 = (undefined1 *)(float)in_ST0;
      pcStack_3c = (code *)0x4187fb;
      FUN_00417944(*(int *)(in_stack_00000004 + -4),extraout_EDX,extraout_ECX_03);
      break;
    case 5:
      uStack_38._0_2_ = 0x8808;
      uStack_38._2_2_ = 0x41;
      FUN_0040501c((VARIANTARG *)&local_14.n2);
      uStack_40 = SUB104(in_ST0,0);
      pcStack_3c = (code *)((unkuint10)in_ST0 >> 0x20);
      uStack_38._0_2_ = (undefined2)((unkuint10)in_ST0 >> 0x40);
      FUN_00417920(*(int *)(in_stack_00000004 + -4),extraout_EDX_00,extraout_ECX_04);
      break;
    default:
      goto switchD_0041871b_default;
    }
  }
  else {
    if (uVar5 < 0xc) {
      if (uVar5 == 0xb) {
        uStack_38._0_2_ = 0x8865;
        uStack_38._2_2_ = 0x41;
        bVar4 = FUN_00404fe8((VARIANTARG *)&local_14.n2);
        if (bVar4) {
          uStack_38._0_2_ = 0x8876;
          uStack_38._2_2_ = 0x41;
          FUN_00418b00(*(int *)(in_stack_00000004 + -4),9,extraout_ECX_07);
        }
        else {
          uStack_38._0_2_ = 0x8885;
          uStack_38._2_2_ = 0x41;
          FUN_00418b00(*(int *)(in_stack_00000004 + -4),8,extraout_ECX_07);
        }
        goto LAB_004188e3;
      }
      if (uVar5 == 7) {
        uStack_38._0_2_ = 0x8846;
        uStack_38._2_2_ = 0x41;
        FUN_0040501c((VARIANTARG *)&local_14.n2);
        dVar2 = (double)in_ST0;
        pcStack_3c = SUB84(dVar2,0);
        uStack_38._0_2_ = (undefined2)((ulonglong)dVar2 >> 0x20);
        uStack_38._2_2_ = (undefined2)((ulonglong)dVar2 >> 0x30);
        uStack_40 = 0x418858;
        FUN_0041798c(*(int *)(in_stack_00000004 + -4),extraout_EDX_02,extraout_ECX_06);
        goto LAB_004188e3;
      }
      if (uVar5 == 8) {
        uStack_38._0_2_ = 0x8796;
        uStack_38._2_2_ = 0x41;
        FUN_00405110(&local_1c,(VARIANTARG *)&local_14.n2);
        uStack_38._0_2_ = 0x87a4;
        uStack_38._2_2_ = 0x41;
        FUN_00418ac4(*(int *)(in_stack_00000004 + -4),(undefined4 *)local_1c,extraout_ECX_00);
        goto LAB_004188e3;
      }
    }
    else {
      if (uVar5 == 0x11) goto switchD_0041871b_caseD_2;
      if (uVar5 == 0x100) {
        uStack_38._0_2_ = 0x87b4;
        uStack_38._2_2_ = 0x41;
        FUN_004050d4((int *)&local_18,(VARIANTARG *)&local_14.n2);
        uStack_38._0_2_ = 0x87c2;
        uStack_38._2_2_ = 0x41;
        FUN_00418a68(*(int *)(in_stack_00000004 + -4),local_18,extraout_ECX_01);
        goto LAB_004188e3;
      }
    }
switchD_0041871b_default:
    pcStack_3c = thunk_FUN_004036cc;
    uStack_40 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_40;
    uStack_38 = &stack0xfffffffc;
    FUN_004050d4((int *)&local_18,(VARIANTARG *)&local_14.n2);
    FUN_00418a68(*(int *)(in_stack_00000004 + -4),local_18,extraout_ECX_08);
    *in_FS_OFFSET = uStack_40;
  }
LAB_004188e3:
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_00418910;
  pcStack_30 = (code *)0x4188f8;
  FUN_00404480(&local_1c);
  pcStack_30 = (code *)0x418900;
  FUN_00403e30((int *)&local_18);
  pcStack_30 = (code *)0x418908;
  FUN_00405624((VARIANTARG *)&local_14.n2);
  return;
}


