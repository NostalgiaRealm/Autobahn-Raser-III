
/* ==== FUN_0053397a @ 0053397a ==== 
 * signature: int * __thiscall FUN_0053397a(void * this, undefined4 param_1, int * param_2)
 * body: 0053397a-0053397f
 */

int * __thiscall FUN_0053397a(void *this,undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *pvStack_14;
  code *pcStack_10;
  undefined4 uStack_c;
  
  uStack_c = 0xffffffff;
  pcStack_10 = FUN_005c6098;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  FUN_00533040(this,param_1,param_2);
  uStack_c = 0;
  *(undefined ***)((int)this + 0x70) = &PTR_FUN_005cb948;
  FUN_00532c90((int *)((int)this + 0x78));
  *(undefined ***)this = &PTR_FUN_005cb950;
  *(undefined ***)((int)this + 0x70) = &PTR_FUN_005cb94c;
  piVar2 = param_2 + 4;
  piVar3 = (int *)((int)this + 0x78);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  if (*(void **)((int)this + 0xa0) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0xa0),-(uint)(this != (void *)0x0) & (int)this + 0x70U);
  }
  if (*(void **)((int)this + 0x80) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0x80),-(uint)(this != (void *)0x0) & (int)this + 0x70U);
  }
  if (*(void **)((int)this + 0x90) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0x90),-(uint)(this != (void *)0x0) & (int)this + 0x70U);
  }
  if (*(void **)((int)this + 0x94) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0x94),-(uint)(this != (void *)0x0) & (int)this + 0x70U);
  }
  if (*(void **)((int)this + 0x98) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0x98),-(uint)(this != (void *)0x0) & (int)this + 0x70U);
  }
  if (*(void **)((int)this + 0x9c) != (void *)0x0) {
    FUN_005499a0(*(void **)((int)this + 0x9c),-(uint)(this != (void *)0x0) & (int)this + 0x70U);
  }
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0xc0590000;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  FUN_00533510(this);
  ExceptionList = pvStack_14;
  return this;
}


