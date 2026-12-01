
/* ==== TFieldDef.vmt_008 @ 00468db4 ==== 
 * signature: undefined TFieldDef.vmt_008(void)
 * body: 00468db4-00468ebb;00468ec3-00468ed3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFieldDef_vmt_008(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_EDX;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x468dcf;
  uVar2 = FUN_00403334(param_2,(int)FUN_00463ad8);
  if ((char)uVar2 != '\0') {
    if ((int *)param_1[1] != (int *)0x0) {
      puStack_1c = (undefined1 *)0x468de6;
      (**(code **)(*(int *)param_1[1] + 0x14))();
    }
    puStack_20 = &UNK_00468ebc;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x14))(param_1,param_2[3]);
    TFieldDef_set_DataType
              ((int)param_1,
               CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)((int)param_2 + 0x21)));
    uVar2 = TFieldDef_get_Size((int)param_2);
    TFieldDef_set_Size((int)param_1,uVar2);
    TFieldDef_set_Precision((int)param_1,param_2[5]);
    TFieldDef_set_Attributes((int)param_1,*(undefined1 *)((int)param_2 + 0x22));
    *(char *)(param_1 + 8) = (char)param_2[8];
    uVar2 = FUN_00468d80((int)param_1);
    if ((char)uVar2 != '\0') {
      piVar3 = (int *)TFieldDef_get_ChildDefs(param_1);
      FUN_00413094(piVar3);
    }
    uVar2 = FUN_00468d80((int)param_2);
    if ((char)uVar2 != '\0') {
      iVar4 = TFieldDef_get_ChildDefs(param_2);
      iVar4 = FUN_00413138(iVar4);
      if (-1 < iVar4 + -1) {
        iVar6 = 0;
        do {
          piVar3 = (int *)FUN_00468da0(param_1);
          iVar5 = TFieldDef_get_ChildDefs(param_2);
          uVar2 = FUN_0046935c(iVar5,iVar6);
          (**(code **)(*piVar3 + 8))(piVar3,uVar2);
          iVar6 = iVar6 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    puVar1 = puStack_1c;
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x468ecd;
    piVar3 = (int *)param_1[1];
    if (piVar3 != (int *)0x0) {
      puStack_20 = (undefined *)0x468ebb;
      (**(code **)(*piVar3 + 0x18))(piVar3,*piVar3,puVar1);
    }
    return;
  }
  puStack_1c = (undefined1 *)0x468ecd;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


