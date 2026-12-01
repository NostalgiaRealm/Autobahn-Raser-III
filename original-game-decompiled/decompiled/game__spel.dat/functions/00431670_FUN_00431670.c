
/* ==== FUN_00431670 @ 00431670 ==== 
 * signature: undefined __thiscall FUN_00431670(void * this, undefined4 * param_1, int param_2)
 * body: 00431670-0043168c;00431690-004316b1;004316b5-00431705
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0043168d-0043168f 004316b2-004316b4
 */

void __thiscall FUN_00431670(void *this,undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)this == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Tyre_position_requested_f_005ed9c0);
  }
  if ((-1 < param_2) && (param_2 < 2)) {
    iVar4 = FUN_004ac4f0((void *)(*(int *)this * 0xf0 + DAT_00770c00),param_2 + 2);
    iVar1 = DAT_00795e80 + iVar4 + 0x50 + iVar4 * 0xa8;
    uVar2 = *(undefined4 *)(iVar1 + 4);
    uVar3 = *(undefined4 *)(iVar1 + 8);
    *param_1 = *(undefined4 *)(DAT_00795e80 + iVar4 + 0x50 + iVar4 * 0xa8);
    param_1[1] = uVar2;
    param_1[2] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_tyre_index___d__r_005eda20);
}


