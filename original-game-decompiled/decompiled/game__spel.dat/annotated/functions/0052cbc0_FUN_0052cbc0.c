
/* ==== FUN_0052cbc0 @ 0052cbc0 ==== 
 * signature: undefined4 * __fastcall FUN_0052cbc0(undefined4 * param_1)
 * body: 0052cbc0-0052cbd1
 */

undefined4 * __fastcall FUN_0052cbc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x14; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return param_1;
}


