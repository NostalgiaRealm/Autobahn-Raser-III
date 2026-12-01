
/* ==== FUN_0059f8bf @ 0059f8bf ==== 
 * signature: undefined __stdcall FUN_0059f8bf(undefined4 * param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, undefined8 param_6)
 * body: 0059f8bf-0059f93c
 */

void FUN_0059f8bf(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined8 param_6)

{
  byte *pbVar1;
  undefined4 *puVar2;
  undefined1 local_58 [84];
  
  pbVar1 = (byte *)FUN_005a0f1a((undefined1 *)&param_6,'\0',*(uint *)(param_4 + 0xc));
  FUN_005a7df9(local_58,pbVar1);
  puVar2 = (undefined4 *)FUN_005a0f78();
  *param_1 = *puVar2;
  param_1[1] = puVar2[1];
  return;
}


