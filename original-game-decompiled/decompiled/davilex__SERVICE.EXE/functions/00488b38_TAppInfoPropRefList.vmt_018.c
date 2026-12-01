
/* ==== TAppInfoPropRefList.vmt_018 @ 00488b38 ==== 
 * signature: undefined TAppInfoPropRefList.vmt_018(void)
 * body: 00488b38-00488b80
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

char TAppInfoPropRefList_vmt_018(int *param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = TAppPropRefList_vmt_018(param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    uVar2 = (**(code **)param_1[7])((undefined4 *)param_1[7],1);
    (**(code **)(*(int *)param_1[8] + 0x24))((int *)param_1[8],param_2,uVar2);
  }
  return (char)uVar1;
}


