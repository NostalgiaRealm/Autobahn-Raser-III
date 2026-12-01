
/* ==== TAppPropRefList.vmt_018 @ 00491d18 ==== 
 * signature: undefined4 __register TAppPropRefList.vmt_018(int * param_1, int param_2, byte * param_3)
 * body: 00491d18-00491d68
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAppPropRefList_vmt_018(int *param_1,int param_2,byte *param_3)

{
  char cVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar2;
  undefined1 local_11;
  
  if ((char)param_1[6] != '\0') {
    cVar1 = FUN_00491d6c(param_1,param_3);
    if (cVar1 != '\0') {
      local_11 = 0;
      uVar2 = extraout_var;
      goto LAB_00491d62;
    }
  }
  func_0x00479304(param_1,param_2);
  FUN_00491e84(param_1,param_2,(undefined4 *)param_3);
  local_11 = 1;
  uVar2 = extraout_var_00;
LAB_00491d62:
  return CONCAT31(uVar2,local_11);
}


