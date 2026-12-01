
/* ==== handle_framecount_timing @ 0044e660 ==== 
 * signature: undefined __stdcall handle_framecount_timing(void)
 * body: 0044e660-0044e666
 * note: ANALYST: Per-frame timing. [confidence: confirmed] [evidence: caller log 'Calling handle_framecount_timing'; carried over from A2 Racer 4 0x0044e180 by function start, exact]
 */

/* ANALYST: Per-frame timing. [confidence: confirmed] [evidence: caller log 'Calling
   handle_framecount_timing'; carried over from A2 Racer 4 0x0044e180 by function start, exact] */

void handle_framecount_timing(void)

{
  DAT_00756748 = DAT_00756748 + 1;
  return;
}


