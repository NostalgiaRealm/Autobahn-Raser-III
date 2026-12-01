
/* ==== FUN_00523820 @ 00523820 ==== 
 * signature: int __fastcall FUN_00523820(int param_1)
 * body: 00523820-00523845
 */

int __fastcall FUN_00523820(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return (*(int *)(*(int *)(param_1 + 4) + 8) - iVar1) / 0x28;
}


