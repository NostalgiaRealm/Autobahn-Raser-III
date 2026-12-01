
/* ==== FUN_004aa710 @ 004aa710 ==== 
 * signature: undefined __cdecl FUN_004aa710(undefined4 * param_1, int param_2)
 * body: 004aa710-004aa736;004aa73a-004aa773
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa737-004aa739
 */

void __cdecl FUN_004aa710(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if ((-1 < param_2) && (param_2 <= DAT_00770cb4)) {
    puVar1 = (undefined4 *)(DAT_00770cb0 + 0x34 + *(int *)(DAT_00770004 + param_2 * 4) * 0x994);
    uVar2 = puVar1[1];
    uVar3 = puVar1[2];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_chunk___d_00604db0);
}


