
/* ==== TWinControl.dyn_b03a @ 00435e44 ==== 
 * signature: undefined TWinControl.dyn_b03a(void)
 * body: 00435e44-00435ead;00435eb5-00435ec4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_b03a(int *param_1,int param_2)

{
  char cVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x435e59;
  iVar3 = (**(code **)(*param_1 + 0x58))();
  puStack_18 = (undefined1 *)0x435e63;
  iVar4 = FUN_00403164(param_1);
  if (iVar3 == iVar4) {
    cVar1 = *(char *)((int)param_1 + 0x47);
    puStack_1c = &UNK_00435eae;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    puStack_18 = &stack0xfffffffc;
    FUN_004033fc(param_1,0,*(int *)(param_2 + 8) + 0x38);
    puVar2 = puStack_18;
    *in_FS_OFFSET = uStack_20;
    puStack_18 = (undefined1 *)0x435ebf;
    if (cVar1 != '\0') {
      puStack_1c = (undefined *)0x435ead;
      FUN_00431734(param_1,uStack_20,puVar2);
    }
    return;
  }
  puStack_18 = (undefined1 *)0x435ebf;
  TControl_dyn_b03a(param_1,param_2);
  return;
}


