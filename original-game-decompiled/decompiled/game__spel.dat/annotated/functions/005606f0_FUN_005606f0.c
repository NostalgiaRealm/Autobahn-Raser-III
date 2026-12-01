
/* ==== FUN_005606f0 @ 005606f0 ==== 
 * signature: uint __cdecl FUN_005606f0(int param_1)
 * body: 005606f0-00560737
 */

uint __cdecl FUN_005606f0(int param_1)

{
  uint uVar1;
  
  for (uVar1 = param_1 * 2 + 2U | 1; ((int)uVar1 % 3 == 0 || ((int)uVar1 % 5 == 0));
      uVar1 = uVar1 + 2) {
  }
  DAT_007a7498 = (int *)FUN_0055a720(uVar1);
  FUN_0055ad20(DAT_007a7498,0,uVar1);
  return uVar1;
}


