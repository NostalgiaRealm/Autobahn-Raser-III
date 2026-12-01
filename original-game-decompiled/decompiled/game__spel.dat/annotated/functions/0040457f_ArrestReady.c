
/* ==== ArrestReady @ 0040457f ==== 
 * signature: undefined4 __cdecl ArrestReady(int param_1)
 * body: 0040457f-00404601
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(%s):%d Illegal index (%d) in FSM passed to ArrestReady function'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0040452f by function start, exact]
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(%s):%d Illegal index (%d) in FSM passed to ArrestReady function'; string re-checked in
   Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x0040452f by function
   start, exact] */

undefined4 __cdecl ArrestReady(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  if ((-1 < param_1) && (param_1 < 0x13)) {
    iVar1 = param_1 * 0x294;
    if (*(float *)(&DAT_00629800 + iVar1) < 4.0) {
      fVar2 = FUN_004aa1d0(0x76d660);
      *(float *)(&DAT_00629800 + iVar1) =
           (float)(fVar2 + (float10)*(float *)(&DAT_00629800 + iVar1));
      return 0;
    }
    *(undefined4 *)(&DAT_00629800 + iVar1) = 0;
    FUN_00423a90((&DAT_00629798)[param_1 * 0xa5],0);
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  Fatal((byte *)s___s___d_Illegal_index___d__in_FS_005e5110);
}


