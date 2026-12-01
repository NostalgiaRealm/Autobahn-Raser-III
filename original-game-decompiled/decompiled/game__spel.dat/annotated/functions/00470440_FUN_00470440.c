
/* ==== FUN_00470440 @ 00470440 ==== 
 * signature: undefined __stdcall FUN_00470440(void)
 * body: 00470440-00470484
 */

void FUN_00470440(void)

{
  int iVar1;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bc3d3;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  iVar1 = FUN_0051b050();
  FUN_0051b760(iVar1);
  ExceptionList = local_10;
  return;
}


