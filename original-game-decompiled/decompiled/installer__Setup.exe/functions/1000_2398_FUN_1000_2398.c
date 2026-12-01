
/* ==== FUN_1000_2398 @ 1000:2398 ==== 
 * signature: undefined __cdecl16near FUN_1000_2398(uint param_1, uint * param_2, uint * param_3, undefined2 param_4)
 * body: 1000:2398-1000:23e9
 */

void __cdecl16near FUN_1000_2398(uint param_1,uint *param_2,uint *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  while (*param_3 < param_1) {
    if (DAT_1008_040c < DAT_1008_0372) {
      DAT_1008_040c = DAT_1008_040c + 1;
    }
    else {
      FUN_1000_24c6();
    }
    uVar1 = FUN_1000_07c4();
    *param_2 = *param_2 | (uint)uVar1;
    ((uint *)param_2)[1] = ((uint *)param_2)[1] | (uint)((ulong)uVar1 >> 0x10);
    *param_3 = *param_3 + 8;
  }
  return;
}


