
/* ==== FUN_00515c70 @ 00515c70 ==== 
 * signature: undefined4 __fastcall FUN_00515c70(int param_1)
 * body: 00515c70-00515c95
 */

undefined4 __fastcall FUN_00515c70(int param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))();
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}


