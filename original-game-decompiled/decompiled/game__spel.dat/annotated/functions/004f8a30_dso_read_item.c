
/* ==== dso_read_item @ 004f8a30 ==== 
 * signature: undefined4 * __cdecl dso_read_item(int * param_1, int param_2, undefined4 param_3, undefined2 param_4)
 * body: 004f8a30-004f8b07
 * note: ANALYST: Item factory by tag byte. [confidence: confirmed] [evidence: tag dispatch to 0x4dc6f8 and 0x4dca70; carried over from A2 Racer 4 0x004d4040 by function start, exact]
 */

/* ANALYST: Item factory by tag byte. [confidence: confirmed] [evidence: tag dispatch to 0x4dc6f8
   and 0x4dca70; carried over from A2 Racer 4 0x004d4040 by function start, exact] */

undefined4 * __cdecl dso_read_item(int *param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  void *this;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c168b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  uVar1 = FUN_004f9230(param_1);
  if ((0x31 < (int)uVar1) && ((int)uVar1 < 0x3b)) {
    puVar2 = (undefined4 *)FUN_005030a0(param_1);
    ExceptionList = pcStack_8;
    return puVar2;
  }
  if ((0x3a < (int)uVar1) && ((int)uVar1 < 0x42)) {
    puVar2 = (undefined4 *)FUN_00502df0(param_1);
    ExceptionList = pcStack_8;
    return puVar2;
  }
  this = operator_new(0x50);
  uStack_4 = 0;
  if (this != (void *)0x0) {
    puVar2 = FUN_005028f0(this,param_1,param_2,param_3,param_4);
    ExceptionList = pvStack_c;
    return puVar2;
  }
  ExceptionList = pvStack_c;
  return (undefined4 *)0x0;
}


