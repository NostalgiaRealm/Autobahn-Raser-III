
/* ==== TWriter.vmt_00c @ 00417628 ==== 
 * signature: undefined TWriter.vmt_00c(void)
 * body: 00417628-0041785d;00417865-0041788d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWriter_vmt_00c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_150;
  code *pcStack_14c;
  undefined1 *puStack_148;
  undefined4 uStack_144;
  code *pcStack_140;
  undefined1 *puStack_13c;
  undefined4 uStack_138;
  code *pcStack_134;
  undefined1 *puStack_130;
  undefined *puStack_128;
  byte abStack_124 [259];
  byte bStack_21;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_130 = &stack0xfffffffc;
  puStack_128 = (undefined *)0x0;
  pcStack_134 = thunk_FUN_004038d4;
  uStack_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_138;
  puStack_13c = (undefined1 *)0x41765e;
  piStack_c = param_2;
  iStack_8 = param_1;
  FUN_00403168(*param_2,abStack_124);
  puStack_13c = (undefined1 *)0x417671;
  iVar1 = FUN_004040ac(piStack_c[2]);
  if (*(int *)(iStack_8 + 0xc) - *(int *)(iStack_8 + 0x10) < (int)((uint)abStack_124[0] + iVar1 + 9)
     ) {
    puStack_13c = (undefined1 *)0x417692;
    FUN_004174cc(iStack_8);
  }
  puStack_13c = (undefined1 *)0x41769a;
  iStack_10 = FUN_004173a8(iStack_8);
  bStack_21 = *(int *)(iStack_8 + 0x1c) != 0;
  if ((*(int *)(iStack_8 + 0x2c) != 0) &&
     (*(int *)(iStack_8 + 0x30) < *(int *)(*(int *)(iStack_8 + 0x2c) + 8))) {
    if (*(int *)(iStack_8 + 0x1c) != 0) {
      puStack_13c = (undefined1 *)0x4176e1;
      iVar1 = FUN_00411edc(*(int **)(iStack_8 + 0x2c),*(int *)(iStack_8 + 0x30));
      if (iVar1 == *(int *)(iStack_8 + 0x1c)) goto LAB_004176ed;
    }
    bStack_21 = bStack_21 | 2;
  }
LAB_004176ed:
  puStack_13c = (undefined1 *)0x4176fe;
  FUN_00417af8(iStack_8,bStack_21,*(int *)(iStack_8 + 0x34));
  puStack_13c = (undefined1 *)0x41770e;
  FUN_00403168(*piStack_c,abStack_124);
  puStack_13c = (undefined1 *)0x41771f;
  FUN_00404050((int *)&puStack_128,abStack_124);
  puStack_13c = (undefined1 *)0x41772d;
  FUN_00418a20(iStack_8,puStack_128,extraout_ECX);
  puStack_13c = (undefined1 *)0x41773b;
  FUN_00418a20(iStack_8,(undefined *)piStack_c[2],extraout_ECX_00);
  puStack_13c = (undefined1 *)0x417743;
  iStack_14 = FUN_004173a8(iStack_8);
  if ((*(int *)(iStack_8 + 0x2c) != 0) &&
     (*(int *)(iStack_8 + 0x30) < *(int *)(*(int *)(iStack_8 + 0x2c) + 8))) {
    if (*(int *)(iStack_8 + 0x1c) != 0) {
      *(int *)(iStack_8 + 0x30) = *(int *)(iStack_8 + 0x30) + 1;
    }
    *(int *)(iStack_8 + 0x34) = *(int *)(iStack_8 + 0x34) + 1;
  }
  puStack_13c = (undefined1 *)0x41777b;
  FUN_00417b3c(iStack_8,piStack_c);
  puStack_13c = (undefined1 *)0x417783;
  FUN_00417af0(iStack_8,extraout_EDX,extraout_ECX_01);
  uStack_18 = *(undefined4 *)(iStack_8 + 0x2c);
  uStack_1c = *(undefined4 *)(iStack_8 + 0x30);
  uStack_20 = *(undefined4 *)(iStack_8 + 0x34);
  pcStack_140 = thunk_FUN_004038d4;
  uStack_144 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_144;
  *(undefined4 *)(iStack_8 + 0x2c) = 0;
  *(undefined4 *)(iStack_8 + 0x30) = 0;
  *(undefined4 *)(iStack_8 + 0x34) = 0;
  if (*(char *)(iStack_8 + 0x20) == '\0') {
    pcStack_14c = thunk_FUN_004038d4;
    uStack_150 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_150;
    uVar3 = extraout_ECX_02;
    puStack_148 = &stack0xfffffffc;
    puStack_13c = &stack0xfffffffc;
    if ((*(int **)(iStack_8 + 0x1c) != (int *)0x0) &&
       (puStack_148 = &stack0xfffffffc, puStack_13c = &stack0xfffffffc,
       uVar2 = FUN_00403398(*(int **)(iStack_8 + 0x1c),(int)&PTR_TPersistent_vmt_000_00410f84),
       uVar3 = extraout_ECX_03, (char)uVar2 != '\0')) {
      uVar3 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_03);
      *(undefined4 *)(iStack_8 + 0x2c) = uVar3;
      FUN_004033fc(*(int **)(iStack_8 + 0x1c),*(undefined4 *)(iStack_8 + 0x24),extraout_ECX_04);
      uVar3 = extraout_ECX_05;
    }
    FUN_004033fc(piStack_c,*(undefined4 *)(iStack_8 + 0x18),uVar3);
    *in_FS_OFFSET = FUN_004175ec;
    FUN_00403220(*(int **)(iStack_8 + 0x2c));
    return;
  }
  *in_FS_OFFSET = uStack_144;
  *(undefined4 *)(iStack_8 + 0x2c) = uStack_18;
  *(undefined4 *)(iStack_8 + 0x30) = uStack_1c;
  *(undefined4 *)(iStack_8 + 0x34) = uStack_20;
  return;
}


