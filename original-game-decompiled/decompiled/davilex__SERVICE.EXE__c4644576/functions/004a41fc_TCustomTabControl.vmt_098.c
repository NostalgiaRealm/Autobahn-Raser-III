
/* ==== TCustomTabControl.vmt_098 @ 004a41fc ==== 
 * signature: undefined TCustomTabControl.vmt_098(void)
 * body: 004a41fc-004a427f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomTabControl_vmt_098(int *param_1)

{
  bool bVar1;
  int iVar2;
  
  TWinControl_vmt_098(param_1);
  if (param_1[0x7f] != 0) {
    bVar1 = FUN_0043e08c(param_1[0x7f]);
    if (bVar1) {
      iVar2 = FUN_0043e260((int *)param_1[0x7f]);
      FUN_00433580((int)param_1,0x1303,0,iVar2);
    }
  }
  if (param_1[0x85] != 0) {
    FUN_004a47f8(param_1);
  }
  if (param_1[0x82] != 0) {
    (**(code **)(*(int *)param_1[0x84] + 8))((int *)param_1[0x84],param_1[0x82]);
    FUN_004a463c(param_1,param_1[0x81]);
    FUN_004031bc((int *)param_1[0x82]);
    param_1[0x82] = 0;
  }
  return;
}


