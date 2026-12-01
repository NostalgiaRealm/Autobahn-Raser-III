
/* ==== TControl.vmt_014 @ 00430ac0 ==== 
 * signature: undefined __register TControl.vmt_014(int * param_1, int * param_2)
 * body: 00430ac0-00430b50
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControl_vmt_014(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar3;
  
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) | 8;
  piVar1 = (int *)param_2[10];
  uVar2 = FUN_00403398(piVar1,(int)&PTR_TWinControl_vmt_000_0042dac8);
  uVar3 = extraout_ECX;
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 100))(param_1,piVar1);
    uVar3 = extraout_ECX_00;
  }
  TComponent_vmt_014(param_1,param_2,uVar3);
  *(ushort *)(param_1 + 0x11) = *(ushort *)(param_1 + 0x11) & 0xfff7;
  if (param_1[9] != 0) {
    FUN_0043250c((int)param_1,0xb009,0,0);
    FUN_0043250c((int)param_1,0xb008,0,0);
    FUN_0043250c((int)param_1,0xb023,0,0);
    FUN_0043250c((int)param_1,0xb035,0,0);
    FUN_0043250c((int)param_1,0xb03d,0,0);
  }
  return;
}


