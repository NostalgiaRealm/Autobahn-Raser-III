
/* ==== TFieldDef.vmt_008 @ 00463a38 ==== 
 * signature: undefined TFieldDef.vmt_008(void)
 * body: 00463a38-00463b3f;00463b47-00463b57
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFieldDef_vmt_008(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_EDX;
  int iVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x463a53;
  uVar2 = FUN_00403398(param_2,(int)FUN_0045f91c);
  if ((char)uVar2 != '\0') {
    if ((int *)param_1[1] != (int *)0x0) {
      puStack_1c = (undefined1 *)0x463a6a;
      (**(code **)(*(int *)param_1[1] + 0x14))();
    }
    puStack_20 = &UNK_00463b40;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x14))(param_1,param_2[3]);
    TFieldDef_set_DataType
              ((int)param_1,
               CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)((int)param_2 + 0x1f)));
    uVar3 = TFieldDef_get_Size((int)param_2);
    TFieldDef_set_Size((int)param_1,(short)uVar3);
    TFieldDef_set_Precision((int)param_1,param_2[5]);
    TFieldDef_set_Attributes((int)param_1,(char)param_2[8]);
    *(undefined1 *)((int)param_1 + 0x1e) = *(undefined1 *)((int)param_2 + 0x1e);
    uVar2 = FUN_00463a04((int)param_1);
    if ((char)uVar2 != '\0') {
      piVar4 = (int *)TFieldDef_get_ChildDefs(param_1);
      FUN_00412af4(piVar4);
    }
    uVar2 = FUN_00463a04((int)param_2);
    if ((char)uVar2 != '\0') {
      iVar5 = TFieldDef_get_ChildDefs(param_2);
      iVar5 = FUN_00412bc8(iVar5);
      if (-1 < iVar5 + -1) {
        iVar7 = 0;
        do {
          piVar4 = (int *)FUN_00463a24(param_1);
          iVar6 = TFieldDef_get_ChildDefs(param_2);
          uVar2 = FUN_00463fcc(iVar6,iVar7);
          (**(code **)(*piVar4 + 8))(piVar4,uVar2);
          iVar7 = iVar7 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    puVar1 = puStack_1c;
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x463b51;
    piVar4 = (int *)param_1[1];
    if (piVar4 != (int *)0x0) {
      puStack_20 = (undefined *)0x463b3f;
      (**(code **)(*piVar4 + 0x18))(piVar4,*piVar4,puVar1);
    }
    return;
  }
  puStack_1c = (undefined1 *)0x463b51;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


