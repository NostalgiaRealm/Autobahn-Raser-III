
/* ==== FUN_1008_00c8 @ 1008:00c8 ==== 
 * signature: undefined4 __cdecl16near FUN_1008_00c8(int param_1)
 * body: 1008:00c8-1008:0127
 */

undefined4 __cdecl16near FUN_1008_00c8(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    GETPROP(unaff_CS,DAT_1018_0176,0);
    uVar3 = FUN_1008_3ec4();
    uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
    uVar1 = GETPROP(0x1030,DAT_1018_0178,0);
    uVar1 = uVar1 | (uint)uVar3;
  }
  return CONCAT22(uVar2,uVar1);
}


