
/* ==== FUN_1000_070c @ 1000:070c ==== 
 * signature: undefined __stdcall16near FUN_1000_070c(undefined2 * param_1)
 * body: 1000:070c-1000:0729
 */

void FUN_1000_070c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1000_07d0();
  *puVar1 = (int)uVar3;
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  return;
}


