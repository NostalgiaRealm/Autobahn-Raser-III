
/* ==== FUN_00509170 @ 00509170 ==== 
 * signature: int * __thiscall FUN_00509170(void * this, int * param_1)
 * body: 00509170-00509218
 */

int * __thiscall FUN_00509170(void *this,int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *unaff_ESI;
  void *unaff_EDI;
  uint uVar4;
  uint uStack00000008;
  
  piVar1 = FUN_004f9900(param_1,&DAT_006102ec);
  piVar1 = FUN_00502690(piVar1,unaff_EDI);
  piVar1 = FUN_004f9900(piVar1,unaff_ESI);
  pcVar2 = *(char **)((int)this + 0x10);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004f9900(piVar1,pcVar2);
  piVar1 = FUN_0050f940(piVar1,(int)this + 0x34);
  uStack00000008 = 0x5091ce;
  FUN_004f8fc0(piVar1,10);
  uVar4 = 0;
  if ((*(byte *)((int)piVar1 + *(int *)(*piVar1 + 4) + 4) & 6) == 0) {
    iVar3 = (**(code **)(**(int **)((int)piVar1 + *(int *)(*piVar1 + 4) + 0x28) + 0x2c))();
    if (iVar3 == -1) {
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


