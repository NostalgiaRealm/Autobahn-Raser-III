
/* ==== TStatusBar.dyn_fff4 @ 0049e178 ==== 
 * signature: undefined TStatusBar.dyn_fff4(void)
 * body: 0049e178-0049e1ef
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TStatusBar_dyn_fff4(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(char *)((int)param_1 + 0x1fb) != '\0') &&
      (uVar2 = FUN_00403398(param_2,(int)&PTR_TCustomAction_vmt_000_0042c7f4), (char)uVar2 != '\0'))
     && (cVar1 = (**(code **)(*param_1 + 0xb8))(), cVar1 == '\0')) {
    if (((char)param_1[0x7e] == '\0') && (iVar3 = FUN_00412bc8(param_1[0x7b]), iVar3 != 0)) {
      iVar3 = FUN_0049d6c8(param_1[0x7b],0);
      TStatusPanel_set_Text(iVar3,(uint *)param_2[0x16]);
      return 1;
    }
    TStatusBar_set_SimpleText(param_1,param_2[0x16]);
    return 1;
  }
  uVar2 = TComponent_dyn_fff4(param_1,param_2);
  return uVar2;
}


