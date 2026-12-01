
/* ==== FUN_004e3b70 @ 004e3b70 ==== 
 * signature: undefined __cdecl FUN_004e3b70(int param_1)
 * body: 004e3b70-004e3bbe
 */

void __cdecl FUN_004e3b70(int param_1)

{
  if (DAT_0079b7c8 != param_1) {
    DAT_0079b7c8 = param_1;
    if (param_1 != 0) {
      DAT_0079b7c4 = 1;
      DAT_0079b7bc = *(undefined4 *)(param_1 + 0x8c);
      DAT_0079b7c0 = *(undefined4 *)(param_1 + 0x88);
      return;
    }
    DAT_0079b7c4 = 0;
    DAT_0079b7bc = 0;
    DAT_0079b7c0 = 0;
  }
  return;
}


