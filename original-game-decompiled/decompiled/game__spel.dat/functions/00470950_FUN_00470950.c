
/* ==== FUN_00470950 @ 00470950 ==== 
 * signature: undefined __fastcall FUN_00470950(int param_1)
 * body: 00470950-004709a7
 */

void __fastcall FUN_00470950(int param_1)

{
  void *pvVar1;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bc451;
  pvStack_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &pvStack_10;
  pvVar1 = (void *)FUN_0051b050();
  FUN_0051cbf0(pvVar1,*(int *)(param_1 + 8),(float *)0x0);
  pvVar1 = (void *)FUN_0051b050();
  FUN_0051cbf0(pvVar1,*(int *)(param_1 + 0xc),(float *)0x0);
  FUN_00470a05();
  return;
}


