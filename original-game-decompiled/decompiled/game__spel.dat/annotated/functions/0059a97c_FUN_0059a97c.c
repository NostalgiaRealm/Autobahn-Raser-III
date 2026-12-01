
/* ==== FUN_0059a97c @ 0059a97c ==== 
 * signature: undefined __fastcall FUN_0059a97c(int param_1)
 * body: 0059a97c-0059a9b0
 */

void __fastcall FUN_0059a97c(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  while (uVar1 < 8) {
    if ((*(int *)(&DAT_007a8870 + *(int *)(param_1 + 0x24) * 4) == 0) ||
       (*(int *)(&DAT_007a8870 + *(int *)(param_1 + 0x24) * 4) == param_1)) break;
    uVar1 = *(int *)(param_1 + 0x24) + 1;
    *(uint *)(param_1 + 0x24) = uVar1;
  }
  *(int *)(&DAT_007a8870 + *(int *)(param_1 + 0x24) * 4) = param_1;
  (&DAT_007a8894)[*(int *)(param_1 + 0x24)] = (&DAT_007a8894)[*(int *)(param_1 + 0x24)] + '\x01';
  return;
}


