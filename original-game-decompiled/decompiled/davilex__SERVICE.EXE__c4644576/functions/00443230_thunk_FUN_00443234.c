
/* ==== thunk_FUN_00443234 @ 00443230 ==== 
 * signature: undefined4 __register thunk_FUN_00443234(int param_1)
 * body: 00443230-00443231
 * thunk to: FUN_00443234
 */

undefined4 thunk_FUN_00443234(int param_1)

{
  int iVar1;
  
  do {
    iVar1 = param_1;
    param_1 = *(int *)(iVar1 + 0x58);
  } while (param_1 != 0);
  return *(undefined4 *)(iVar1 + 100);
}


