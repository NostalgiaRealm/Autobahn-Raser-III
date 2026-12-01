
/* ==== FUN_004e9930 @ 004e9930 ==== 
 * signature: undefined __register FUN_004e9930(int param_1)
 * body: 004e9930-004e9970
 */

void FUN_004e9930(int param_1)

{
  uint uVar1;
  int extraout_EDX;
  int iVar2;
  
  uVar1 = FUN_004ea0a0(param_1,8,(undefined4 *)"Timer On");
  *(undefined1 *)(param_1 + 0x100a9) = 0;
  iVar2 = *(int *)(param_1 + 0x10090);
  if (iVar2 < 0) {
    thunk_FUN_00402868(uVar1);
    iVar2 = extraout_EDX;
  }
  TThreadTimer_set_Interval(*(int *)(param_1 + 0x100a4),iVar2);
  TThreadTimer_set_Enabled(*(int *)(param_1 + 0x100a4),'\x01');
  return;
}


