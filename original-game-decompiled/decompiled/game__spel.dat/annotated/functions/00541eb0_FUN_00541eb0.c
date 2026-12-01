
/* ==== FUN_00541eb0 @ 00541eb0 ==== 
 * signature: undefined4 * __fastcall FUN_00541eb0(undefined4 * param_1)
 * body: 00541eb0-00541ec1
 */

undefined4 * __fastcall FUN_00541eb0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


