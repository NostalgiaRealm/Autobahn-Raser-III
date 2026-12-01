
/* ==== FUN_00515b47 @ 00515b47 ==== 
 * signature: undefined4 __fastcall FUN_00515b47(int param_1)
 * body: 00515b47-00515b4f
 */

undefined4 __fastcall FUN_00515b47(int param_1)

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


