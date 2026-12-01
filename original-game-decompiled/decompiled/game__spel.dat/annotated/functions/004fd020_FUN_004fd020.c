
/* ==== FUN_004fd020 @ 004fd020 ==== 
 * signature: undefined __cdecl FUN_004fd020(undefined4 * param_1, int param_2)
 * body: 004fd020-004fd07e
 */

void __cdecl FUN_004fd020(undefined4 *param_1,int param_2)

{
  double dVar1;
  uint uVar2;
  
  dVar1 = *(double *)(*(int *)(param_2 + 4) + 0x10);
  uVar2 = FUN_005a7c65();
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 2;
  param_1[4] = (uint)((double)(int)uVar2 * 0.0030517578125 < dVar1);
  return;
}


