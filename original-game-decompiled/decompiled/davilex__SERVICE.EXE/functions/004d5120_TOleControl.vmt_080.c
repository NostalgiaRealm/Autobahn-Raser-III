
/* ==== TOleControl.vmt_080 @ 004d5120 ==== 
 * signature: undefined TOleControl.vmt_080(void)
 * body: 004d5120-004d51c4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleControl_vmt_080(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_14 [2];
  int iStack_c;
  int iStack_8;
  
  iStack_c = param_3;
  iStack_8 = param_2;
  if (((param_5 != param_1[0xe]) && (0 < param_1[0xe])) ||
     ((param_1[0xf] != param_4 && (0 < param_1[0xf])))) {
    if ((*(byte *)((int)param_1 + 0x221) & 4) == 0) {
      iVar1 = MulDiv(param_4,0x9ec,*(int *)(*(int *)PTR_DAT_0050aa5c + 0x34));
      iVar2 = MulDiv(param_5,0x9ec,*(int *)(*(int *)PTR_DAT_0050aa5c + 0x34));
      FUN_00411210(iVar2,iVar1,auStack_14);
      iVar1 = (**(code **)(*(int *)param_1[0x7f] + 0x44))();
      if (iVar1 == 0) goto LAB_004d51ab;
    }
    param_5 = param_1[0xe];
    param_4 = param_1[0xf];
  }
LAB_004d51ab:
  TWinControl_vmt_080(param_1,iStack_8,iStack_c,param_4,param_5);
  return;
}


