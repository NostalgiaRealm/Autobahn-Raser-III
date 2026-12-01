
/* ==== FUN_00532c10 @ 00532c10 ==== 
 * signature: undefined4 * __fastcall FUN_00532c10(undefined4 * param_1)
 * body: 00532c10-00532c21
 */

undefined4 * __fastcall FUN_00532c10(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


