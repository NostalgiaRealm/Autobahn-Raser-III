
/* ==== FUN_0057cc60 @ 0057cc60 ==== 
 * signature: undefined __cdecl FUN_0057cc60(int * param_1, int param_2, int param_3, int param_4)
 * body: 0057cc60-0057cd13
 */

void __cdecl FUN_0057cc60(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  double local_10;
  
  FUN_00575f70(param_2,param_3,param_4,&local_10);
  FUN_0055c410(*(uint *)(param_3 + 8));
  FUN_0055c410(*(uint *)(param_2 + 8));
  FUN_005a8032(param_1,(byte *)s__d__d__d_0061f654);
  iVar1 = 0;
  if (DAT_007a6dec != 1 && -1 < DAT_007a6dec + -1) {
    do {
      FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_007a6dec + -1);
  }
  FUN_005a8032(param_1,(byte *)s__6_16g_0061bb58);
  FUN_005a8032(param_1,&DAT_00603a34);
  return;
}


