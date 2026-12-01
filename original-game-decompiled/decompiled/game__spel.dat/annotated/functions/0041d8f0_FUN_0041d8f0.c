
/* ==== FUN_0041d8f0 @ 0041d8f0 ==== 
 * signature: undefined __stdcall FUN_0041d8f0(int param_1, int param_2, int param_3, undefined4 param_4)
 * body: 0041d8f0-0041d93d
 */

void FUN_0041d8f0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_20 [7];
  undefined4 local_4;
  
  FUN_00416780((undefined1 *)local_20);
  FUN_0041d490(param_1,(int)local_20,param_2,param_3);
  local_4 = param_4;
  FUN_0040e010(*(void **)(param_1 + 0x1c),*(undefined4 **)((int)*(void **)(param_1 + 0x1c) + 8),1,
               local_20);
  return;
}


