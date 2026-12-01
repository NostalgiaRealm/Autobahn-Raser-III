
/* ==== TAppProp.vmt_058 @ 0049785c ==== 
 * signature: undefined TAppProp.vmt_058(void)
 * body: 0049785c-0049789b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppProp_vmt_058(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0040578c((short *)(param_1 + 8));
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x68))();
    return;
  }
  iVar2 = FUN_00498790((int)param_1);
  if ((*(byte *)(iVar2 + 0x19) & 0x20) == 0) {
    FUN_00497e08(param_1,param_1 + 8);
  }
  return;
}


