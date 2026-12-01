
/* ==== FUN_0046f370 @ 0046f370 ==== 
 * signature: undefined __thiscall FUN_0046f370(void * this, undefined4 param_1)
 * body: 0046f370-0046f417
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0046f418-0046f42d
 */

void __thiscall FUN_0046f370(void *this,undefined4 param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bc30f;
  local_10 = ExceptionList;
  local_8 = 1;
  switch(param_1) {
  case 1:
    ExceptionList = &local_10;
    FUN_0046d9f0(this);
    ExceptionList = local_10;
    return;
  case 2:
    ExceptionList = &local_10;
    FUN_0046df30((int)this);
    ExceptionList = local_10;
    return;
  case 3:
  case 4:
    ExceptionList = &local_10;
    FUN_0046e9e0((int)this);
    ExceptionList = local_10;
    return;
  default:
    ExceptionList = &local_10;
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_device_selected__005fe068);
  }
}


