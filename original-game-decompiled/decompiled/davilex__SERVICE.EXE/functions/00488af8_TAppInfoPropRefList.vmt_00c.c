
/* ==== TAppInfoPropRefList.vmt_00c @ 00488af8 ==== 
 * signature: undefined4 __register TAppInfoPropRefList.vmt_00c(int * param_1, byte * param_2)
 * body: 00488af8-00488b35
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAppInfoPropRefList_vmt_00c(int *param_1,byte *param_2)

{
  char cVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  
  cVar1 = TAppPropRefList_vmt_00c(param_1,param_2);
  uVar3 = extraout_var;
  if (cVar1 != '\0') {
    uVar2 = (**(code **)param_1[7])((undefined4 *)param_1[7],1);
    (**(code **)(*(int *)param_1[8] + 0xc))((int *)param_1[8],uVar2);
    uVar3 = extraout_var_00;
  }
  return CONCAT31(uVar3,cVar1);
}


