
/* ==== dso_read_instruction @ 0050d460 ==== 
 * signature: undefined __stdcall dso_read_instruction(int * param_1)
 * body: 0050d460-0050d488
 * note: ANALYST: Instruction factory, tags 0-6. [confidence: confirmed] [evidence: table 0x4e3c38; carried over from A2 Racer 4 0x004e39d0 by function start, exact]
 */

/* ANALYST: Instruction factory, tags 0-6. [confidence: confirmed] [evidence: table 0x4e3c38;
   carried over from A2 Racer 4 0x004e39d0 by function start, exact] */

void dso_read_instruction(int *param_1)

{
  uint uVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3355;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_004f9230(param_1);
                    /* WARNING: Could not recover jumptable at 0x0050d482. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_0050d6c8)[uVar1])();
  return;
}


