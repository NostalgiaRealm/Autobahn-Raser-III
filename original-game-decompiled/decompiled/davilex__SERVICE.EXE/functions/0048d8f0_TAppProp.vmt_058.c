
/* ==== TAppProp.vmt_058 @ 0048d8f0 ==== 
 * signature: undefined TAppProp.vmt_058(void)
 * body: 0048d8f0-0048d92f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_058(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00405654((short *)(param_1 + 7));
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x68))();
    return;
  }
  iVar2 = FUN_0048e788((int)param_1);
  if ((*(byte *)(iVar2 + 0x19) & 0x20) == 0) {
    FUN_0048de70(param_1,param_1 + 7);
  }
  return;
}


