
/* ==== init_moving_sky @ 004458c0 ==== 
 * signature: undefined __stdcall init_moving_sky(void)
 * body: 004458c0-004459a7;004459ab-004459ab
 * note: ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence: string '(init_moving_sky) %s(%d) : Invalid screen size'; string re-checked in Autobahn strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004454c0 by function start, exact]
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004459a8-004459aa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* ANALYST: Name appears in this function's own error string. [confidence: confirmed] [evidence:
   string '(init_moving_sky) %s(%d) : Invalid screen size'; string re-checked in Autobahn
   strings.csv references 2026-12-01; carried over from A2 Racer 4 0x004454c0 by function start,
   exact] */

void init_moving_sky(void)

{
  LPCSTR pCVar1;
  
  DAT_00748440 = (int *)0x0;
  if ((DAT_00756680 == 0) && (DAT_00756654 == 0)) {
    switch(DAT_00756640) {
    case 0:
      pCVar1 = &DAT_00755386 + DAT_00756648 * 0x94;
      break;
    case 1:
    case 2:
    case 3:
      pCVar1 = &DAT_00755394 + DAT_00756648 * 0x94;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      Fatal((byte *)s__init_moving_sky___s__d____Inval_005f32f8);
    }
    DAT_00748440 = FUN_004e5c20(pCVar1,&DAT_00748450,(int *)&DAT_00748454);
    DAT_00748458 = DAT_006096c0;
    _DAT_0074844c = 0;
    DAT_00748444 = 0;
    DAT_0074845c = DAT_006096c4 - DAT_006096c4 / 3;
    DAT_00748448 = 0;
    FUN_00445ae0();
    DAT_007484a4 = 1;
    return;
  }
  return;
}


