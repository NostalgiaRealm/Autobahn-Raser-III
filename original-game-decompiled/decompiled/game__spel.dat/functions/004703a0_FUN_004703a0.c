
/* ==== FUN_004703a0 @ 004703a0 ==== 
 * signature: undefined __thiscall FUN_004703a0(void * this, undefined4 param_1)
 * body: 004703a0-004703e3
 */

void __thiscall FUN_004703a0(void *this,undefined4 param_1)

{
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bc3c1;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  FUN_00470340(this,param_1);
  ExceptionList = local_10;
  return;
}


