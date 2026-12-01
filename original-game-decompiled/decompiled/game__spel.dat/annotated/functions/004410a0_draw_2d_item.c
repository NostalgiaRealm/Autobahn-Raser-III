
/* ==== draw_2d_item @ 004410a0 ==== 
 * signature: undefined __cdecl draw_2d_item(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 004410a0-004410b8;004410bc-004410d2;004410d6-0044114c;00441150-00441190
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(draw_2d_item) Frame(%d) is not in the anim (%d)'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00440cb0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004410b9-004410bb 004410d3-004410d5 0044114d-0044114f
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(draw_2d_item) Frame(%d) is not in the anim (%d)'; string re-checked in Autobahn
   strings.csv references 2026-12-01; carried over from A2 Racer 4 0x00440cb0 by function start,
   exact] */

void __cdecl draw_2d_item(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_2 < 0) || (0x54 < param_2)) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__draw_2d_item__illegal_info_inde_005f2798);
  }
  if ((0 < param_1) && (param_1 < 3)) {
    iVar2 = (param_2 + (uint)(DAT_00756644 == 0) * 0x54) * 0xc;
    iVar3 = *(int *)(&DAT_005f1d44 + iVar2) + param_5;
    if ((DAT_00756640 == 1) && (DAT_00756644 != 0)) {
      iVar3 = iVar3 + 0x140;
    }
    if (*(int *)(*(int *)(&DAT_005f1d40 + iVar2) * 0xc + DAT_0079b7cc) <= param_3) {
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__draw_2d_item__Frame__d__is_not_i_005f27dc);
    }
    iVar1 = *(int *)(*(int *)(*(int *)(&DAT_005f1d40 + iVar2) * 0xc + 8 + DAT_0079b7cc) + 4 +
                    param_3 * 8);
    if (param_4 != 0) {
      FUN_004e2300(param_1,iVar1,iVar3,*(int *)(&DAT_005f1d48 + iVar2) + param_6,1);
      return;
    }
    FUN_004e2300(param_1,iVar1,iVar3,*(int *)(&DAT_005f1d48 + iVar2) + param_6,3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s__draw_2d_item__illegal_focus_005f27bc);
}


