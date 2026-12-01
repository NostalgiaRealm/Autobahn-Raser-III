
/* ==== FUN_00559520 @ 00559520 ==== 
 * signature: undefined4 * __fastcall FUN_00559520(undefined4 * param_1)
 * body: 00559520-00559531
 */

undefined4 * __fastcall FUN_00559520(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


