
/* ==== dso_read_operand @ 0050bdf0 ==== 
 * signature: undefined __stdcall dso_read_operand(int * param_1)
 * body: 0050bdf0-0050be19
 * note: ANALYST: Operand factory, tags 0-5. [confidence: confirmed] [evidence: table 0x4e2f74; carried over from A2 Racer 4 0x004e2d10 by function start, exact]
 */

/* ANALYST: Operand factory, tags 0-5. [confidence: confirmed] [evidence: table 0x4e2f74; carried
   over from A2 Racer 4 0x004e2d10 by function start, exact] */

void dso_read_operand(int *param_1)

{
  uint uVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c319d;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_004f9230(param_1);
                    /* WARNING: Could not recover jumptable at 0x0050be13. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_0050c054)[uVar1])();
  return;
}


