
/* ==== FUN_004f8960 @ 004f8960 ==== 
 * signature: int * __thiscall FUN_004f8960(void * this, void * param_1)
 * body: 004f8960-004f89ee
 */

int * __thiscall FUN_004f8960(void *this,void *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar4 = (char *)&DAT_006095ec;
  piVar2 = FUN_004f8d50(param_1,*(char **)((int)this + 4));
  piVar2 = FUN_004f9900(piVar2,pcVar4);
  pcVar4 = *(char **)((int)this + 0x10);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = &DAT_005c9368;
  }
  FUN_004f9900(piVar2,pcVar4);
  FUN_004f8fc0(piVar2,10);
  bVar1 = false;
  if (((*(byte *)(*(int *)(*piVar2 + 4) + 4 + (int)piVar2) & 6) == 0) &&
     (iVar3 = (**(code **)(**(int **)((int)piVar2 + *(int *)(*piVar2 + 4) + 0x28) + 0x2c))(),
     iVar3 == -1)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_0059a46c();
  }
  return piVar2;
}


