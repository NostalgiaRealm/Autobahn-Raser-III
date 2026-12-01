
/* ==== FUN_0052d640 @ 0052d640 ==== 
 * signature: undefined __thiscall FUN_0052d640(void * this, int param_1)
 * body: 0052d640-0052d6e3
 */

void __thiscall FUN_0052d640(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5e3b;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 8);
  ExceptionList = &local_c;
  if (-1 < iVar1) {
    iVar4 = iVar1 + 1;
    ExceptionList = &local_c;
    do {
      puVar2 = operator_new(0xc);
      local_4 = 0;
      if (puVar2 == (undefined4 *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0052d7e0(puVar2);
      }
      *(int *)(iVar3 + 8) = iVar1 + -1;
      local_4 = 0xffffffff;
      FUN_00548490(*(void **)(param_1 + 4),iVar3,*(undefined4 *)(param_1 + 0x120),
                   *(undefined4 *)(param_1 + 0x124));
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_00599079(this);
  ExceptionList = local_c;
  return;
}


