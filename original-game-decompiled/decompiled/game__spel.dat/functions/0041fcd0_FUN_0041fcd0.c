
/* ==== FUN_0041fcd0 @ 0041fcd0 ==== 
 * signature: undefined __cdecl FUN_0041fcd0(float param_1)
 * body: 0041fcd0-0041fcf3;0041fcf7-0041fd9c
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0041fcf4-0041fcf6
 */

void __cdecl FUN_0041fcd0(float param_1)

{
  int iVar1;
  
  if ((-1 < (int)param_1) && ((int)param_1 < 0x13)) {
    iVar1 = (int)param_1 * 0x294;
    if ((&DAT_006297a8)[(int)param_1 * 0x294] != '\0') {
      (&DAT_006297a8)[iVar1] = 0;
      *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
      *(undefined4 *)(&DAT_00629888 + iVar1) = 0;
      (&DAT_0062988d)[iVar1] = 0;
      (&DAT_0062988c)[iVar1] = 1;
      *(undefined4 *)(&DAT_006299d8 + iVar1) = 0x3f800000;
    }
    if (*(float *)(&DAT_006299d8 + iVar1) <= 0.0) {
      iVar1 = FUN_00421810((int)param_1);
      if (iVar1 != 0) {
        iVar1 = (&DAT_00629798)[(int)param_1 * 0xa5];
        FUN_0040e5f0(iVar1,*(undefined4 **)(iVar1 * 0xf0 + 0x34 + DAT_00770c00),'\0');
        FUN_0040d4c0(&DAT_00629798 + (int)param_1 * 0xa5,0x1d);
      }
    }
    FUN_0041efb0(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Illegal_FSM_object_inde_005ead74);
}


