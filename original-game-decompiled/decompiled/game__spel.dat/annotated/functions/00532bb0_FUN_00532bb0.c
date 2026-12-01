
/* ==== FUN_00532bb0 @ 00532bb0 ==== 
 * signature: undefined4 * __fastcall FUN_00532bb0(undefined4 * param_1)
 * body: 00532bb0-00532bc8
 */

undefined4 * __fastcall FUN_00532bb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00532c60(param_1);
  puVar2 = param_1;
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


