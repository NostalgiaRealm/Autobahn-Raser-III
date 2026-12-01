
/* ==== FUN_00472a00 @ 00472a00 ==== 
 * signature: undefined4 * __thiscall FUN_00472a00(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 00472a00-00472a54
 */

undefined4 * __thiscall FUN_00472a00(void *this,undefined4 *param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bc6a8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00472e10(this,param_1);
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_005c9ad8;
  FUN_00472a70(this,param_2);
  ExceptionList = local_c;
  return this;
}


