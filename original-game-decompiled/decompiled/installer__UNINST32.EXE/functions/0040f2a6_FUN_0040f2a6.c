
/* ==== FUN_0040f2a6 @ 0040f2a6 ==== 
 * signature: undefined4 __cdecl FUN_0040f2a6(byte param_1, uint param_2, byte param_3)
 * body: 0040f2a6-0040f2d6
 */

undefined4 __cdecl FUN_0040f2a6(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_00413cc0 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_00412f1a + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


