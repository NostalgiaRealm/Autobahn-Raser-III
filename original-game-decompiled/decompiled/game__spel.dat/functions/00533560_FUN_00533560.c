
/* ==== FUN_00533560 @ 00533560 ==== 
 * signature: undefined __fastcall FUN_00533560(int param_1)
 * body: 00533560-0053357e
 */

void __fastcall FUN_00533560(int param_1)

{
  uint uVar1;
  
  uVar1 = (uint)*(ushort *)(param_1 + 0x46);
  while (uVar1 = uVar1 - 1, -1 < (int)uVar1) {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x48) + uVar1 * 4) + 4))(param_1);
  }
  return;
}


