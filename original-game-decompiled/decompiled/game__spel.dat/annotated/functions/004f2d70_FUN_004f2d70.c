
/* ==== FUN_004f2d70 @ 004f2d70 ==== 
 * signature: undefined4 __fastcall FUN_004f2d70(int param_1)
 * body: 004f2d70-004f2d8a
 */

undefined4 __fastcall FUN_004f2d70(int param_1)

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


