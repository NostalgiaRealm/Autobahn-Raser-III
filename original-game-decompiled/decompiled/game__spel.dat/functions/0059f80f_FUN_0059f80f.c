
/* ==== FUN_0059f80f @ 0059f80f ==== 
 * signature: undefined __stdcall FUN_0059f80f(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0059f80f-0059f866
 */

void FUN_0059f80f(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined1 local_54 [72];
  undefined1 local_c [8];
  
  pbVar1 = (byte *)FUN_005a125d(local_c,'d',*(uint *)(param_4 + 0xc));
  FUN_005a7df9(local_54,pbVar1);
  puVar2 = FUN_005a12b7();
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  return;
}


