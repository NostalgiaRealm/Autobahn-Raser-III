
/* ==== TWinControl.dyn_0112 @ 00436418 ==== 
 * signature: undefined __register TWinControl.dyn_0112(int * param_1, int param_2, undefined4 param_3)
 * body: 00436418-004364be
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_0112(int *param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  BOOL BVar2;
  HWND pHVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int iVar6;
  
  iVar6 = param_2;
  if ((((((*(uint *)(param_2 + 4) & 0xfff0) == 0xf100) && (*(short *)(param_2 + 8) != 0x20)) &&
       (*(short *)(param_2 + 8) != 0x2d)) &&
      ((BVar2 = IsIconic((HWND)param_1[0x50]), param_3 = extraout_ECX, iVar6 = extraout_EDX,
       BVar2 == 0 &&
       (pHVar3 = GetCapture(), param_3 = extraout_ECX_00, iVar6 = extraout_EDX_00,
       pHVar3 == (HWND)0x0)))) &&
     ((param_1 != *(int **)(*(int *)PTR_DAT_0050a880 + 0x30) &&
      ((piVar4 = FUN_00445828(param_1), param_3 = extraout_ECX_01, iVar6 = extraout_EDX_01,
       piVar4 != (int *)0x0 &&
       (iVar5 = FUN_0043250c((int)piVar4,0xb017,0,param_2), param_3 = extraout_ECX_02,
       iVar6 = extraout_EDX_02, iVar5 != 0)))))) {
    return;
  }
  if (((*(uint *)(param_2 + 4) & 0xfff0) == 0xf100) &&
     (cVar1 = FUN_00436368((int)param_1,iVar6,param_3,(int)&stack0xfffffffc), cVar1 != '\0')) {
    return;
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


