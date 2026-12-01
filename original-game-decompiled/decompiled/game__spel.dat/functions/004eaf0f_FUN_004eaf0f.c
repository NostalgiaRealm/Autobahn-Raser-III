
/* ==== FUN_004eaf0f @ 004eaf0f ==== 
 * signature: undefined __cdecl FUN_004eaf0f(int * param_1, uint param_2)
 * body: 004eaf0f-004eb0b4
 */

void __cdecl FUN_004eaf0f(int *param_1,uint param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  HWND hWnd;
  int iVar4;
  uint uVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  
  bVar1 = false;
  FUN_004ec060();
  iVar3 = FUN_004ecf10();
  if (iVar3 == 1) {
    param_2 = 2;
  }
  hWnd = GetFocus();
  SetFocus(DAT_0079b654);
  FUN_004e18d0(0,param_2,0,0,DAT_006096c0,DAT_006096c4,0);
  iVar3 = FUN_004ed620();
  if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____play_help__empty_form_o_0060db14);
  }
  iVar4 = *param_1;
  uVar5 = param_2;
  do {
    if ((iVar4 == -1) || (bVar1)) {
      FUN_004de450(uVar5);
      iVar3 = FUN_004ecf10();
      if (iVar3 == 0) {
        FUN_004e18d0(param_2,0,0,0,DAT_006096c0,DAT_006096c4,0);
      }
      else if (iVar3 == 1) {
        FUN_004e18d0(param_2,1,0,0,DAT_006096c0,DAT_006096c4,0);
        FUN_004d99f0();
        SetFocus(hWnd);
        FUN_004ec020();
        return;
      }
      SetFocus(hWnd);
      FUN_004ec020();
      return;
    }
    iVar4 = FUN_004ecf10();
    FUN_004eace0(iVar4);
    if ((*param_1 < 0) || (iVar3 < *param_1)) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____play_help__illegal_for_0060dae0);
    }
    uVar5 = FUN_004df760((char *)param_1[1],0);
    FUN_004ed960(*param_1);
    iVar4 = FUN_004ecf10();
    if (iVar4 == 1) {
      FUN_004d99f0();
    }
    bVar2 = FUN_004de1f0(uVar5);
    bVar1 = false;
    iVar4 = CONCAT31(extraout_var,bVar2);
    while (iVar4 != 0) {
      iVar4 = FUN_004eb0c0();
      if (iVar4 != 0) {
        bVar1 = true;
        break;
      }
      bVar2 = FUN_004de1f0(uVar5);
      iVar4 = CONCAT31(extraout_var_00,bVar2);
    }
    iVar4 = param_1[2];
    param_1 = param_1 + 2;
  } while( true );
}


