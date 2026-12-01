
/* ==== FUN_005a735e @ 005a735e ==== 
 * signature: undefined __stdcall FUN_005a735e(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 005a735e-005a73ac
 */

void FUN_005a735e(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x5a7386,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


