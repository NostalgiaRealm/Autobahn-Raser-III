
/* ==== FUN_00433620 @ 00433620 ==== 
 * signature: undefined __cdecl FUN_00433620(int param_1)
 * body: 00433620-00433655
 */

void __cdecl FUN_00433620(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0070d970 + param_1 * 0x9a;
  puVar3 = &DAT_0070d970;
  for (iVar1 = 0x9a; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = &DAT_0070d970;
  puVar3 = &DAT_0070dbd8;
  for (iVar1 = 0x3b8e; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


