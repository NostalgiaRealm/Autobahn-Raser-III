
/* ==== TStatusBar.dyn_fff4 @ 004a6988 ==== 
 * signature: undefined TStatusBar.dyn_fff4(void)
 * body: 004a6988-004a69ff
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

undefined4 TStatusBar_dyn_fff4(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(char *)((int)param_1 + 0x1ff) != '\0') &&
      (uVar2 = FUN_00403334(param_2,(int)&PTR_TCustomAction_vmt_000_0042d754), (char)uVar2 != '\0'))
     && (cVar1 = (**(code **)(*param_1 + 0xb4))(), cVar1 == '\0')) {
    if (((char)param_1[0x7f] == '\0') && (iVar3 = FUN_00413138(param_1[0x7c]), iVar3 != 0)) {
      iVar3 = FUN_004a5e94(param_1[0x7c],0);
      TStatusPanel_set_Text(iVar3,(uint *)param_2[0x18]);
      return 1;
    }
    TStatusBar_set_SimpleText(param_1,(uint *)param_2[0x18]);
    return 1;
  }
  uVar2 = TComponent_dyn_fff4(param_1,param_2);
  return uVar2;
}


