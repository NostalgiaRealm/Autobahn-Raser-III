
/* ==== FUN_005ac89f @ 005ac89f ==== 
 * signature: undefined __cdecl FUN_005ac89f(int param_1, uint param_2, int * param_3, uint * param_4)
 * body: 005ac89f-005ac90d
 */

void __cdecl FUN_005ac89f(int param_1,uint param_2,int *param_3,uint *param_4)

{
  int iVar1;
  undefined4 local_8;
  
  local_8 = 0;
  if (DAT_007ab16c == 0) {
    if (param_2 < *param_4) {
      iVar1 = param_2 - 1;
      if (param_2 != 0) {
        do {
          *(char *)(*param_3 + iVar1) = (char)(param_1 % 10) + '0';
          param_1 = param_1 / 10;
          local_8 = local_8 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != -1);
      }
      *param_3 = *param_3 + local_8;
      *param_4 = *param_4 - local_8;
    }
    else {
      *param_4 = 0;
    }
  }
  else {
    FUN_005ac90e(param_1,param_3,param_4);
  }
  return;
}


