
/* ==== TBDEDataSet.vmt_16c @ 00482c08 ==== 
 * signature: undefined __register TBDEDataSet.vmt_16c(int * param_1)
 * body: 00482c08-00482ca7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_16c(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  
  param_1[0x5b] = 0;
  param_1[0x5a] = 0;
  FUN_004841c8((int)param_1);
  uVar1 = extraout_ECX;
  if (*(char *)((int)param_1 + 0x196) != '\0') {
    FUN_0048544c((int)param_1,'\0');
    FUN_00485174((int)param_1,'\0');
    uVar1 = extraout_ECX_00;
    if (*(char *)((int)param_1 + 0x1d6) != '\0') {
      thunk_FUN_00475d59(param_1 + 0x53,extraout_EDX,extraout_ECX_00);
      uVar1 = extraout_ECX_01;
    }
    if (param_1[0x53] != 0) {
      thunk_FUN_00475f30(param_1 + 0x53);
      uVar1 = extraout_ECX_02;
    }
  }
  FUN_0046adbc((int)param_1,0,uVar1);
  if (*(char *)((int)param_1 + 0x96) != '\0') {
    (**(code **)(*param_1 + 100))();
  }
  param_1[0x71] = 0;
  *(undefined2 *)((int)param_1 + 0x19a) = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  *(undefined1 *)((int)param_1 + 0x195) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  return;
}


