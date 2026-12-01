
/* ==== FUN_004e9988 @ 004e9988 ==== 
 * signature: undefined __register FUN_004e9988(int param_1)
 * body: 004e9988-004e99a7
 */

void FUN_004e9988(int param_1)

{
  FUN_004ea0a0(param_1,8,(undefined4 *)"Timer Off");
  TThreadTimer_set_Enabled(*(int *)(param_1 + 0x100a4),'\0');
  return;
}


