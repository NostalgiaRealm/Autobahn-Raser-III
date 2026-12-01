
/* ==== FUN_0050889f @ 0050889f ==== 
 * signature: int * __thiscall FUN_0050889f(void * this, int * param_1)
 * body: 0050889f-0050889f
 */

int * __thiscall FUN_0050889f(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  char *unaff_ESI;
  void *unaff_EDI;
  char *pcVar3;
  uint uVar4;
  uint uStack00000008;
  
  piVar1 = FUN_004f9900(param_1,s_Const_Obj_006102e0);
  piVar1 = FUN_00502690(piVar1,unaff_EDI);
  piVar1 = FUN_004f9900(piVar1,unaff_ESI);
  pcVar3 = *(char **)((int)this + 0x10);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  FUN_004f9900(piVar1,pcVar3);
  uStack00000008 = 0x5088f2;
  FUN_004f8fc0(piVar1,10);
  uVar4 = 0;
  if ((*(byte *)((int)piVar1 + *(int *)(*piVar1 + 4) + 4) & 6) == 0) {
    iVar2 = (**(code **)(**(int **)((int)piVar1 + *(int *)(*piVar1 + 4) + 0x28) + 0x2c))();
    if (iVar2 == -1) {
      uVar4 = 4;
    }
  }
  if (uVar4 != 0) {
    uStack00000008 = *(uint *)((int)piVar1 + *(int *)(*piVar1 + 4) + 4) | uVar4;
    if (*(int *)((int)piVar1 + *(int *)(*piVar1 + 4) + 0x28) == 0) {
      uStack00000008 = uStack00000008 | 4;
    }
    FUN_0059a46c();
  }
  return piVar1;
}


