
/* ==== TField.vmt_084 @ 00465ad8 ==== 
 * signature: undefined __register TField.vmt_084(int * param_1, undefined2 * param_2)
 * body: 00465ad8-00465bb7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_084(int *param_1,undefined2 *param_2)

{
  code *pcVar1;
  bool bVar2;
  undefined2 uVar3;
  ushort uVar4;
  undefined2 extraout_var;
  LONG LVar5;
  LONG LVar6;
  uint uVar7;
  void *pvVar8;
  LONG extraout_ECX;
  LONG extraout_ECX_00;
  void *extraout_ECX_01;
  void *extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar9;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_3c;
  code *pcStackY_38;
  code *pcStackY_34;
  int iVar10;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_18;
  int local_14;
  int local_10;
  undefined1 local_c;
  undefined2 *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  local_18 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  local_8 = param_2;
  bVar2 = FUN_0040586c((int)param_2);
  if (bVar2) {
    uVar3 = FUN_004057bc((int)local_8);
    if (CONCAT22(extraout_var,uVar3) == 1) {
      uVar4 = FUN_00405650(local_8);
      if ((uVar4 & 0xfff) == 0x11) {
        LVar5 = FUN_00405800((int)local_8,1,extraout_ECX);
        LVar6 = FUN_004057d8((int)local_8,1,extraout_ECX_00);
        uVar7 = (**(code **)(*param_1 + 100))();
        pvVar8 = extraout_ECX_01;
        uVar9 = extraout_EDX;
        if ((LVar5 - LVar6) + 1U == (uVar7 & 0xffff)) goto LAB_00465b83;
      }
    }
  }
  iVar10 = 0;
  pcStackY_34 = (code *)0x465b5d;
  FUN_00465418((int)param_1,&local_14);
  local_10 = local_14;
  local_c = 0xb;
  pcStackY_34 = (code *)&local_10;
  pcStackY_38 = (code *)0x465b78;
  FUN_00406310((undefined4 *)PTR_PTR_0050a82c,(int *)&local_18);
  pcVar1 = pcStackY_34;
  pcStackY_34 = (code *)0x465b83;
  FUN_00463368(local_18,pcVar1,0,iVar10);
  pvVar8 = extraout_ECX_02;
  uVar9 = extraout_EDX_00;
LAB_00465b83:
  pcStackY_34 = (code *)0x465b8b;
  pvVar8 = FUN_00405828((int)local_8,uVar9,pvVar8);
  pcStackY_38 = thunk_FUN_004038d4;
  uStackY_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_3c;
  pcStackY_34 = (code *)&stack0xfffffffc;
  FUN_00465bf8((int)param_1,pvVar8);
  *in_FS_OFFSET = uStackY_3c;
  pcStackY_34 = FUN_00465bbf;
  pcStackY_38 = (code *)0x465bb7;
  FUN_0040584c((int)local_8);
  return;
}


