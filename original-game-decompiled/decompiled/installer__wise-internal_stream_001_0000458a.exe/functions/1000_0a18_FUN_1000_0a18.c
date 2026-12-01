
/* ==== FUN_1000_0a18 @ 1000:0a18 ==== 
 * signature: undefined __stdcall16far FUN_1000_0a18(uint * param_1, uint param_2, uint param_3)
 * body: 1000:0a18-1000:0a39
 */

void __stdcall16far FUN_1000_0a18(uint *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (uint *)param_1;
  uVar3 = FUN_1000_0a5c(*param_1,puVar1[1],param_2,param_3);
  puVar1[1] = (uint)((ulong)uVar3 >> 0x10);
  *puVar1 = (uint)uVar3;
  return;
}


