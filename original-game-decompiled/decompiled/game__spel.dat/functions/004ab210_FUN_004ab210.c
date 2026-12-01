
/* ==== FUN_004ab210 @ 004ab210 ==== 
 * signature: undefined4 * __fastcall FUN_004ab210(undefined4 * param_1)
 * body: 004ab210-004ab227
 */

undefined4 * __fastcall FUN_004ab210(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 200; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[200] = 0;
  return param_1;
}


