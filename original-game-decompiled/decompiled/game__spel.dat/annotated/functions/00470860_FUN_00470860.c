
/* ==== FUN_00470860 @ 00470860 ==== 
 * signature: undefined __fastcall FUN_00470860(int * param_1)
 * body: 00470860-004708b6
 */

void __fastcall FUN_00470860(int *param_1)

{
  void *pvVar1;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bc43f;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  pvVar1 = (void *)FUN_0051b050();
  FUN_0051cbf0(pvVar1,*param_1,(float *)0x0);
  pvVar1 = (void *)FUN_0051b050();
  FUN_0051cbf0(pvVar1,param_1[1],(float *)0x0);
  FUN_00470914();
  return;
}


