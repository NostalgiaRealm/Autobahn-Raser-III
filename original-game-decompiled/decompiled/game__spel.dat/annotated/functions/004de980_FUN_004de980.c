
/* ==== FUN_004de980 @ 004de980 ==== 
 * signature: undefined4 __cdecl FUN_004de980(int param_1)
 * body: 004de980-004de9d8
 */

undefined4 __cdecl FUN_004de980(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xd;
  while( true ) {
    iVar1 = FUN_004de9e0(param_1,iVar2);
    if (iVar1 == 0x2af9) {
      return 0;
    }
    if (iVar1 != 0x2afa) break;
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  FUN_004d9360((byte *)s_Sound_mode_used___d___freq__d__b_0060b3d8);
  return 1;
}


