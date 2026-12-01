
/* ==== FUN_005b1fa7 @ 005b1fa7 ==== 
 * signature: uint __cdecl FUN_005b1fa7(int param_1)
 * body: 005b1fa7-005b1fd1
 */

uint __cdecl FUN_005b1fa7(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_007aae38;
  while( true ) {
    if (DAT_007aae38 + DAT_007aae34 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}


