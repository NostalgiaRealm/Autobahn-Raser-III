
/* ==== rceng_load_etappe @ 004aa4e0 ==== 
 * signature: undefined __stdcall rceng_load_etappe(void)
 * body: 004aa4e0-004aa4f2;004aa4f6-004aa515
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(rceng_load_etappe) engine not initialised'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004a6b10 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aa4f3-004aa4f5
 */

/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(rceng_load_etappe) engine not initialised'; string re-checked in Autobahn strings.csv
   references 2026-12-01; carried over from A2 Racer 4 0x004a6b10 by function start, exact] */

void rceng_load_etappe(void)

{
  if (DAT_007708c4 == 0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__rceng_load_etappe__engine_not_i_00604c3c);
  }
  FUN_004d9360((byte *)s_loading_etappe___s_00604c24);
  rd_load_etappe_files(&DAT_00770000);
  return;
}


