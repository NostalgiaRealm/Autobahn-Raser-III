
/* ==== FUN_004f5520 @ 004f5520 ==== 
 * signature: undefined4 * __thiscall FUN_004f5520(void * this, undefined4 param_1, undefined1 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined1 param_6, int param_7)
 * body: 004f5520-004f5616
 */

undefined4 * __thiscall
FUN_004f5520(void *this,undefined4 param_1,undefined1 param_2,int param_3,undefined4 param_4,
            undefined4 param_5,undefined1 param_6,int param_7)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uVar2 = param_6;
  pcStack_8 = FUN_005c1278;
  local_c = ExceptionList;
  local_4 = 1;
  puVar3 = (undefined4 *)0x0;
  uVar4 = 0;
  uVar5 = 0;
  ExceptionList = &local_c;
  FUN_00409410(&stack0xffffffd4,&param_6,0,0xffffffff);
  FUN_004f3d50(this,param_1,uVar2,puVar3,uVar4,uVar5);
  local_4 = CONCAT31(local_4._1_3_,2);
  *(undefined1 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_00409410((undefined1 *)((int)this + 0x18),&param_2,0,0xffffffff);
  *(undefined ***)this = &PTR_FUN_005ca93c;
  if (param_3 != 0) {
    cVar1 = *(char *)(param_3 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(param_3 + -1));
    }
    else {
      *(char *)(param_3 + -1) = cVar1 + -1;
    }
  }
  param_3 = 0;
  param_4 = 0;
  param_5 = 0;
  if (param_7 != 0) {
    cVar1 = *(char *)(param_7 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((LPVOID)(param_7 + -1));
    }
    else {
      *(char *)(param_7 + -1) = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return this;
}


