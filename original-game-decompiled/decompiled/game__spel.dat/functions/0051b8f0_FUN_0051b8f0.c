
/* ==== FUN_0051b8f0 @ 0051b8f0 ==== 
 * signature: int __thiscall FUN_0051b8f0(void * this, undefined1 * param_1)
 * body: 0051b8f0-0051b9d7
 */

int __thiscall FUN_0051b8f0(void *this,undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_48 [44];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c4988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0051b7a0(this,(int)param_1);
  if (iVar2 == -1) {
    FUN_0051fc60(local_48,param_1);
    local_4 = 0;
    FUN_0051dff0(*(void **)((int)this + 0x54),
                 *(undefined4 **)((int)*(void **)((int)this + 0x54) + 8),1,(int)local_48);
    local_4 = 0xffffffff;
    if (local_1c != 0) {
      cVar1 = *(char *)(local_1c + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079((char *)(local_1c + -1));
      }
      else {
        *(char *)(local_1c + -1) = cVar1 + -1;
      }
    }
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    FUN_005a7d05(local_48,8,5,FUN_0051de20);
    ExceptionList = local_c;
    return 0;
  }
  iVar2 = FUN_0051fe00(*(int *)(*(int *)((int)this + 0x54) + 4) + iVar2 * 0x3c);
  ExceptionList = local_c;
  return iVar2;
}


