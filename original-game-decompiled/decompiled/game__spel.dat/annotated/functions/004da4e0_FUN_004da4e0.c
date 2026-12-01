
/* ==== FUN_004da4e0 @ 004da4e0 ==== 
 * signature: undefined __cdecl FUN_004da4e0(int * param_1)
 * body: 004da4e0-004da4f6
 */

void __cdecl FUN_004da4e0(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x60))(param_1);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x6c))(param_1);
  }
  return;
}


