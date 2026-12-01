
/* ==== start_game @ 0044d440 ==== 
 * signature: undefined __cdecl start_game(undefined4 param_1)
 * body: 0044d440-0044d46e
 * note: ANALYST: Called after init_main. [confidence: confirmed] [evidence: caller log 'Calling start_game'; carried over from A2 Racer 4 0x0044cf60 by function start, exact]
 */

/* ANALYST: Called after init_main. [confidence: confirmed] [evidence: caller log 'Calling
   start_game'; carried over from A2 Racer 4 0x0044cf60 by function start, exact] */

void __cdecl start_game(undefined4 param_1)

{
  undefined4 unaff_retaddr;
  
  FUN_0044d280(1);
  FUN_00450590(unaff_retaddr,param_1);
  DAT_0075664c = 1;
  DAT_00756848 = 0;
  DAT_00756670 = 0;
  DAT_0075684c = 0;
  FUN_0044d390();
  return;
}


