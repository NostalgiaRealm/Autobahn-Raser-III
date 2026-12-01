
/* ==== FUN_004cb6bf @ 004cb6bf ==== 
 * signature: undefined __cdecl FUN_004cb6bf(undefined4 * param_1, undefined4 * param_2)
 * body: 004cb6bf-004cb6d3
 */

void __cdecl FUN_004cb6bf(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


