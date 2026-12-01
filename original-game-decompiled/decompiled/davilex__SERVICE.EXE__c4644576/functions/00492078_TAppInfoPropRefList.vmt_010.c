
/* ==== TAppInfoPropRefList.vmt_010 @ 00492078 ==== 
 * signature: undefined TAppInfoPropRefList.vmt_010(void)
 * body: 00492078-004920c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAppInfoPropRefList_vmt_010(int *param_1,byte *param_2)

{
  char cVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  undefined1 uStack_d;
  
  cVar1 = FUN_00491d6c(param_1,param_2);
  if (cVar1 == '\0') {
    uStack_d = 0;
    uVar3 = extraout_var;
  }
  else {
    uVar2 = FUN_00491958(param_1,param_2);
    (**(code **)(*(int *)param_1[8] + 0x10))((int *)param_1[8],uVar2);
    uStack_d = TAppPropRefList_vmt_010(param_1,param_2);
    uVar3 = extraout_var_00;
  }
  return CONCAT31(uVar3,uStack_d);
}


