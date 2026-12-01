
/* ==== FUN_00508240 @ 00508240 ==== 
 * signature: int * __thiscall FUN_00508240(void * this, int * param_1)
 * body: 00508240-005082e8
 */

int * __thiscall FUN_00508240(void *this,int *param_1)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *unaff_ESI;
  void *unaff_EDI;
  uint uVar4;
  uint uStack00000008;
  
  piVar1 = FUN_004f9900(param_1,s_External_006102d4);
  piVar1 = FUN_00502690(piVar1,unaff_EDI);
  piVar1 = FUN_004f9900(piVar1,unaff_ESI);
  pcVar2 = *(char **)((int)this + 0x10);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_005c9368;
  }
  FUN_004f9900(piVar1,pcVar2);
  piVar1 = FUN_0050f940(piVar1,(int)this + 0x3c);
  uStack00000008 = 0x50829e;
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


