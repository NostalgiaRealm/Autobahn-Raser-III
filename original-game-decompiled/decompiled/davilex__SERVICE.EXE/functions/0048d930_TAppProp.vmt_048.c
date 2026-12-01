
/* ==== TAppProp.vmt_048 @ 0048d930 ==== 
 * signature: undefined TAppProp.vmt_048(void)
 * body: 0048d930-0048da20
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAppProp_vmt_048(int *param_1,int *param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*param_2 + 0x4c))(), cVar1 == '\0')) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*param_2 + 0x4c))(), cVar1 != '\0')) {
    return 0xffffffff;
  }
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_2 + 0x4c))(), cVar1 == '\0')) {
    return 1;
  }
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_2 + 0x50))(), cVar1 != '\0')) {
    return 0;
  }
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if ((cVar1 == '\0') && (cVar1 = (**(code **)(*param_2 + 0x50))(), cVar1 != '\0')) {
    return 1;
  }
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_2 + 0x50))(), cVar1 == '\0')) {
    return 0xffffffff;
  }
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1,param_2,param_3);
  return uVar2;
}


