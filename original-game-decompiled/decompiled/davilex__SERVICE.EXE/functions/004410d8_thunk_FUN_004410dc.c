
/* ==== thunk_FUN_004410dc @ 004410d8 ==== 
 * signature: undefined4 __register thunk_FUN_004410dc(int param_1)
 * body: 004410d8-004410d9
 * thunk to: FUN_004410dc
 */

undefined4 thunk_FUN_004410dc(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


