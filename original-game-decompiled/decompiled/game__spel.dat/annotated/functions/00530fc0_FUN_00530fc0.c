
/* ==== FUN_00530fc0 @ 00530fc0 ==== 
 * signature: undefined __fastcall FUN_00530fc0(undefined4 * param_1)
 * body: 00530fc0-00530fe7
 */

void __fastcall FUN_00530fc0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = 0;
  param_1[1] = 0x3ff00000;
  param_1[10] = 0;
  param_1[0xb] = 0x3ff00000;
  param_1[0x14] = 0;
  param_1[0x15] = 0x3ff00000;
  return;
}


