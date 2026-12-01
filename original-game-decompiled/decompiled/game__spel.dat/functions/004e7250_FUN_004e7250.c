
/* ==== FUN_004e7250 @ 004e7250 ==== 
 * signature: undefined4 __cdecl FUN_004e7250(int * param_1, int param_2, uint param_3, int param_4, int param_5)
 * body: 004e7250-004e72c8
 */

undefined4 __cdecl FUN_004e7250(int *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  
  FUN_004d9360((byte *)s__s__d__0060c6b4);
  iVar1 = 0;
  if (0 < param_4) {
    do {
      FUN_004d9360((byte *)s__s__d__0060c6b4);
      FUN_004e7170(param_1,param_2,iVar1,param_3,param_5);
      iVar1 = iVar1 + 1;
    } while (iVar1 < param_4);
  }
  FUN_004d9360((byte *)s__s__d__0060c6b4);
  return 0;
}


