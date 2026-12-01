
/* ==== FUN_0049ca84 @ 0049ca84 ==== 
 * signature: undefined __register FUN_0049ca84(int * param_1, int * param_2)
 * body: 0049ca84-0049cb82
 */

void FUN_0049ca84(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  WPARAM WVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  undefined4 extraout_ECX_06;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar6;
  undefined4 extraout_EDX_02;
  
  if (param_2 != (int *)param_1[0x8f]) {
    piVar3 = FUN_00445828(param_1);
    uVar5 = extraout_ECX;
    uVar6 = extraout_EDX;
    if (((piVar3 != (int *)0x0) && (param_1[0x8f] != 0)) &&
       (bVar1 = thunk_FUN_00434169(param_1[0x8f],piVar3[0x80]), uVar5 = extraout_ECX_00,
       uVar6 = extraout_EDX_00, bVar1)) {
      TForm_set_ActiveControl(piVar3,(int *)param_1[0x8f],extraout_ECX_00);
      uVar5 = extraout_ECX_01;
      uVar6 = extraout_EDX_01;
      if (param_1[0x8f] != piVar3[0x80]) {
        WVar4 = FUN_0049c67c(param_1[0x8f]);
        FUN_0049bfdc(param_1,WVar4);
        return;
      }
    }
    if (param_2 != (int *)0x0) {
      FUN_00431734(param_2,uVar6,uVar5);
      TLabel_set_Visible(param_2,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),extraout_ECX_02);
      uVar5 = extraout_ECX_03;
      if (((piVar3 != (int *)0x0) && (param_1[0x8f] != 0)) && (piVar3[0x80] == param_1[0x8f])) {
        cVar2 = FUN_004371ac(param_2);
        if (cVar2 == '\0') {
          TForm_set_ActiveControl(piVar3,param_1,extraout_ECX_04);
          uVar5 = extraout_ECX_06;
        }
        else {
          TForm_set_ActiveControl(piVar3,param_2,extraout_ECX_04);
          uVar5 = extraout_ECX_05;
        }
      }
    }
    if ((int *)param_1[0x8f] != (int *)0x0) {
      TLabel_set_Visible((int *)param_1[0x8f],0,uVar5);
    }
    param_1[0x8f] = (int)param_2;
    if (((piVar3 != (int *)0x0) && (param_1[0x8f] != 0)) && (piVar3[0x80] == param_1[0x8f])) {
      FUN_004378ec((int *)param_1[0x8f]);
    }
  }
  return;
}


