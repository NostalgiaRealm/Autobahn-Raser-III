
/* ==== FUN_0047c0a0 @ 0047c0a0 ==== 
 * signature: int __thiscall FUN_0047c0a0(void * this, void * param_1, undefined4 * param_2)
 * body: 0047c0a0-0047c192
 */

int __thiscall FUN_0047c0a0(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_20 [5];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bcdbd;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0047ba10((int)param_1);
  if (iVar2 < 3) {
    iVar2 = -3;
  }
  else {
    FUN_0047b640(local_20,param_1);
    iVar2 = 0;
    puVar5 = local_20;
    local_4 = 0;
    if (0 < *(int *)((int)this + 8)) {
      param_1 = (void *)0x0;
      puVar1 = param_2;
      puVar4 = puVar5;
      do {
        puVar5 = puVar1;
        iVar3 = FUN_0047ac00((void *)(*(int *)((int)this + 4) + (int)param_1),puVar4,puVar5,iVar2);
        if (iVar3 < 0) {
          local_4 = 0xffffffff;
          FUN_0047b580(local_20);
          ExceptionList = local_c;
          return iVar3;
        }
        FUN_0047b960((int)puVar4);
        iVar3 = FUN_0047ba10((int)puVar5);
        if (iVar3 < 3) goto LAB_0047c156;
        iVar2 = iVar2 + 1;
        param_1 = (void *)((int)param_1 + 0x18);
        puVar1 = puVar4;
        puVar4 = puVar5;
      } while (iVar2 < *(int *)((int)this + 8));
    }
    FUN_0047b7c0(param_2,puVar5);
LAB_0047c156:
    local_4 = 0xffffffff;
    FUN_0047b580(local_20);
    iVar2 = 0;
  }
  ExceptionList = local_c;
  return iVar2;
}


