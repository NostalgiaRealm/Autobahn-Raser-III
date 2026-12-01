
/* ==== TWinControl.vmt_080 @ 00436c50 ==== 
 * signature: undefined __register TWinControl.vmt_080(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 00436c50-00436d3e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TWinControl_vmt_080(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  BOOL BVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar5;
  LONG *pLVar6;
  RECT *pRVar7;
  byte bVar8;
  LONG local_48 [4];
  WINDOWPLACEMENT local_38;
  int local_c;
  int local_8;
  
  bVar8 = 0;
  if ((((param_2 == param_1[0xc]) && (param_3 == param_1[0xd])) && (param_5 == param_1[0xe])) &&
     (param_4 == param_1[0xf])) {
    return;
  }
  local_c = param_3;
  local_8 = param_2;
  bVar1 = FUN_00437694((int)param_1);
  if ((bVar1) && (BVar2 = IsIconic((HWND)param_1[0x50]), BVar2 == 0)) {
    SetWindowPos((HWND)param_1[0x50],(HWND)0x0,local_8,local_c,param_5,param_4,0x14);
    uVar4 = extraout_ECX;
    uVar5 = extraout_EDX;
  }
  else {
    (**(code **)(*param_1 + 0x30))(param_1,param_5,param_4);
    param_1[0xc] = local_8;
    param_1[0xd] = local_c;
    param_1[0xe] = param_5;
    param_1[0xf] = param_4;
    bVar1 = FUN_00437694((int)param_1);
    uVar4 = extraout_ECX_00;
    uVar5 = extraout_EDX_00;
    if (bVar1) {
      local_38.length = 0x2c;
      GetWindowPlacement((HWND)param_1[0x50],&local_38);
      FUN_00430ecc((int)param_1,local_48);
      pLVar6 = local_48;
      pRVar7 = &local_38.rcNormalPosition;
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        pRVar7->left = *pLVar6;
        pLVar6 = pLVar6 + (uint)bVar8 * -2 + 1;
        pRVar7 = (RECT *)((int)pRVar7 + ((uint)bVar8 * -2 + 1) * 4);
      }
      SetWindowPlacement((HWND)param_1[0x50],&local_38);
      uVar4 = extraout_ECX_01;
      uVar5 = extraout_EDX_01;
    }
  }
  FUN_004033fc(param_1,uVar5,uVar4);
  return;
}


