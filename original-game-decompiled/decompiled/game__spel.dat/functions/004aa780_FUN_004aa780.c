
/* ==== FUN_004aa780 @ 004aa780 ==== 
 * signature: undefined __cdecl FUN_004aa780(undefined4 * param_1, int param_2, int param_3, int param_4)
 * body: 004aa780-004aa7a6;004aa7aa-004aa7e6
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa7a7-004aa7a9
 */

void __cdecl FUN_004aa780(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((-1 < param_2) && (param_2 <= DAT_00770cb4)) {
    iVar4 = FUN_004aa7f0(param_2,param_3,param_4);
    puVar1 = (undefined4 *)(iVar4 * 0x50 + 8 + DAT_00770c68);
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


