
/* ==== FUN_005885f0 @ 005885f0 ==== 
 * signature: undefined __fastcall FUN_005885f0(int param_1)
 * body: 005885f0-00588618
 */

void __fastcall FUN_005885f0(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x30);
  while (sVar1 != 0) {
    (**(code **)(**(int **)((uint)*(ushort *)(param_1 + 0x2e) * 0x10 + 0xc +
                           *(int *)(param_1 + 0x24)) + 8))(param_1);
    sVar1 = *(short *)(param_1 + 0x30);
  }
  return;
}


