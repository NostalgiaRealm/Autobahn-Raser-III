
/* ==== FUN_004bdaa0 @ 004bdaa0 ==== 
 * signature: undefined __cdecl FUN_004bdaa0(undefined4 * param_1, int param_2)
 * body: 004bdaa0-004bdad9
 */

void __cdecl FUN_004bdaa0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  uVar2 = *(undefined4 *)(param_2 + 0x28);
  *param_1 = *(undefined4 *)(param_2 + 0x20);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}


