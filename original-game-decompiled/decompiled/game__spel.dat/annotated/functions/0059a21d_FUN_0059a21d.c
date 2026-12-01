
/* ==== FUN_0059a21d @ 0059a21d ==== 
 * signature: undefined4 __fastcall FUN_0059a21d(int param_1)
 * body: 0059a21d-0059a235
 */

undefined4 __fastcall FUN_0059a21d(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    iVar1 = FUN_005a9edb(*(int **)(param_1 + 0x50));
    if (iVar1 < 0) {
      return 0xffffffff;
    }
  }
  return 0;
}


