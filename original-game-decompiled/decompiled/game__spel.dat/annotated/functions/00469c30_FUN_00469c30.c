
/* ==== FUN_00469c30 @ 00469c30 ==== 
 * signature: undefined __fastcall FUN_00469c30(int * param_1)
 * body: 00469c30-00469c65
 */

void __fastcall FUN_00469c30(int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = 0;
    if (0 < param_1[1]) {
      do {
        FUN_00599079(*(LPVOID *)(*param_1 + iVar1 * 4));
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[1]);
    }
    FUN_00599079((LPVOID)*param_1);
  }
  return;
}


