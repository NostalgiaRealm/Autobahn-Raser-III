
/* ==== FUN_004fcdc0 @ 004fcdc0 ==== 
 * signature: int * __thiscall FUN_004fcdc0(void * this, undefined4 param_1, int param_2)
 * body: 004fcdc0-004fce24
 */

/* WARNING: Removing unreachable block (ram,0x004fce63) */
/* WARNING: Removing unreachable block (ram,0x004fce6f) */
/* WARNING: Removing unreachable block (ram,0x004fce71) */

int * __thiscall FUN_004fcdc0(void *this,undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_005c1b70;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  *(undefined4 *)((int)this + 4) = 0;
  uVar1 = FUN_004f9390(this,'\x01');
  if ((char)uVar1 != '\0') {
    local_8 = 0;
    iVar2 = (**(code **)(**(int **)(*(int *)(*(int *)this + 4) + 0x28 + (int)this) + 0x18))
                      (param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar2;
    if (iVar2 != param_2) {
      piVar3 = (int *)FUN_004fce51();
      return piVar3;
    }
  }
  ExceptionList = pvStack_10;
  return this;
}


