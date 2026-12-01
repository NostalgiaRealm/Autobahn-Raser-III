
/* ==== FUN_0045e130 @ 0045e130 ==== 
 * signature: undefined __cdecl FUN_0045e130(undefined4 param_1)
 * body: 0045e130-0045e19b;0045e1fe-0045e20e
 */

void __cdecl FUN_0045e130(undefined4 param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *this;
  undefined4 in_stack_0000003c;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  pcStack_c = FUN_005bbcd5;
  local_10 = ExceptionList;
  local_8 = 0;
  this = DAT_00764730;
  ExceptionList = &local_10;
  while (this != (undefined4 *)0x0) {
    cVar1 = FUN_0045f120(this,param_1,in_stack_0000003c);
    if (cVar1 == '\0') {
      puVar2 = (undefined4 *)FUN_0045ede0((int)this);
      DAT_00764730 = FUN_0045ecb0(this);
      this = puVar2;
    }
    else {
      this = (undefined4 *)FUN_0045ede0((int)this);
    }
  }
  ExceptionList = local_10;
  return;
}


