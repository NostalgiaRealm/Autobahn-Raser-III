
/* ==== FUN_00574760 @ 00574760 ==== 
 * signature: undefined __cdecl FUN_00574760(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
 * body: 00574760-005747ef
 */

void __cdecl
FUN_00574760(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int local_14;
  
  FUN_005a8032(param_1,&DAT_00604460);
  if (0 < param_4) {
    local_14 = param_4;
    do {
      iVar1 = param_5;
      if (0 < param_5) {
        do {
          FUN_005a8032(param_1,(byte *)s__6_3g_0061ca3c);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      FUN_005a8032(param_1,&DAT_00603a34);
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  return;
}


