
/* ==== FUN_004ba3f0 @ 004ba3f0 ==== 
 * signature: undefined4 * __fastcall FUN_004ba3f0(undefined4 * param_1)
 * body: 004ba3f0-004ba410
 */

undefined4 * __fastcall FUN_004ba3f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x20] = 0xffffffff;
  param_1[0x21] = 0xffffffff;
  return param_1;
}


