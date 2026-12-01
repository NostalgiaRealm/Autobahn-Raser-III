
/* ==== TCustomTabControl.vmt_09c @ 0049bb50 ==== 
 * signature: undefined TCustomTabControl.vmt_09c(void)
 * body: 0049bb50-0049bbd3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomTabControl_vmt_09c(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  TWinControl_vmt_09c(param_1);
  if (param_1[0x7e] != 0) {
    bVar1 = FUN_0043cd2c(param_1[0x7e]);
    if (bVar1) {
      iVar2 = FUN_0043cf00((int *)param_1[0x7e]);
      FUN_0043250c((int)param_1,0x1303,0,iVar2);
    }
  }
  if (param_1[0x84] != 0) {
    FUN_0049c198(param_1);
  }
  if (param_1[0x81] != 0) {
    (**(code **)(*(int *)param_1[0x83] + 8))((int *)param_1[0x83],param_1[0x81]);
    FUN_0049bfdc(param_1,param_1[0x80]);
    FUN_00403220((int *)param_1[0x81]);
    param_1[0x81] = 0;
  }
  return;
}


