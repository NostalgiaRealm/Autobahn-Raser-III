
/* ==== FUN_0049f1f0 @ 0049f1f0 ==== 
 * signature: undefined __fastcall FUN_0049f1f0(int param_1)
 * body: 0049f1f0-0049f216
 */

void __fastcall FUN_0049f1f0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(param_1 + 8) == 0)) {
    if (iVar1 == 1) {
      FUN_0049f480(param_1);
      return;
    }
    if (iVar1 == 2) {
      FUN_0049f300(param_1);
      return;
    }
    if (iVar1 == 3) {
      FUN_0049f370(param_1);
      return;
    }
  }
  return;
}


