
/* ==== FUN_005b6d19 @ 005b6d19 ==== 
 * signature: undefined4 __cdecl FUN_005b6d19(byte param_1, uint param_2, byte param_3)
 * body: 005b6d19-005b6d49
 */

undefined4 __cdecl FUN_005b6d19(byte param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  if ((*(byte *)((int)&DAT_007ab060 + param_1 + 1) & param_3) == 0) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(ushort *)(&DAT_0062313e + (uint)param_1 * 2) & param_2;
    }
    if (uVar1 == 0) {
      return 0;
    }
  }
  return 1;
}


