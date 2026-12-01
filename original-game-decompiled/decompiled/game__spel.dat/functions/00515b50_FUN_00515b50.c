
/* ==== FUN_00515b50 @ 00515b50 ==== 
 * signature: undefined4 __fastcall FUN_00515b50(int param_1)
 * body: 00515b50-00515b75
 */

undefined4 __fastcall FUN_00515b50(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0x14))();
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))();
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}


