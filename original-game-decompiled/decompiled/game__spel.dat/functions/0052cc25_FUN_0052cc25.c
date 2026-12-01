
/* ==== FUN_0052cc25 @ 0052cc25 ==== 
 * signature: undefined __fastcall FUN_0052cc25(undefined4 * param_1)
 * body: 0052cc25-0052cc2f
 */

void __fastcall FUN_0052cc25(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x1a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[0x15] = 0;
  return;
}


