
/* ==== FUN_004f3861 @ 004f3861 ==== 
 * signature: undefined __thiscall FUN_004f3861(void * this, undefined1 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004f3861-004f386f
 */

/* WARNING: Removing unreachable block (ram,0x004f3a3e) */
/* WARNING: Removing unreachable block (ram,0x004f3a55) */
/* WARNING: Removing unreachable block (ram,0x004f3a64) */
/* WARNING: Removing unreachable block (ram,0x004f3a6d) */

void __thiscall FUN_004f3861(void *this,undefined1 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *this_00;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 in_stack_ffffffc4;
  undefined4 *in_stack_ffffffc8;
  uint in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 *puStack_14;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c105b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this_00 = operator_new(0x20);
  uStack_4 = 0;
  pvStack_10 = this_00;
  if (this_00 == (void *)0x0) {
    puStack_14 = (undefined4 *)0x0;
  }
  else {
    FUN_0041c970(&stack0xffffffc4,param_1);
    puStack_14 = FUN_004f3aa0(this_00,in_stack_ffffffc4,in_stack_ffffffc8,in_stack_ffffffcc,
                              in_stack_ffffffd0,param_2,param_3);
  }
  uStack_4 = 0xffffffff;
  puVar7 = *(undefined4 **)((int)this + 0xc);
  if (*(int *)((int)this + 0x10) - (int)puVar7 >> 2 != 0) {
    FUN_004f6490(puVar7,puVar7,puVar7 + 1);
    FUN_004f64c0(*(undefined4 **)((int)this + 0xc),
                 1 - ((int)*(undefined4 **)((int)this + 0xc) - (int)puVar7 >> 2),&puStack_14);
    puVar6 = *(undefined4 **)((int)this + 0xc);
    for (; puVar7 != puVar6; puVar7 = puVar7 + 1) {
      *puVar7 = puStack_14;
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 == 0) || (uVar4 = (int)puVar7 - iVar1 >> 2, uVar4 < 2)) {
    uVar4 = 1;
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)puVar7 - iVar1 >> 2;
  }
  iVar1 = iVar1 + uVar4;
  iVar2 = iVar1;
  if (iVar1 < 0) {
    iVar2 = 0;
  }
  puVar3 = operator_new(iVar2 * 4);
  puVar5 = puVar3;
  for (puVar6 = *(undefined4 **)((int)this + 8); puVar6 != puVar7; puVar6 = puVar6 + 1) {
    FUN_004f64f0(puVar5,puVar6);
    puVar5 = puVar5 + 1;
  }
  FUN_004f64c0(puVar5,1,&puStack_14);
  FUN_004f6490(puVar7,*(undefined4 **)((int)this + 0xc),puVar5 + 1);
  FUN_004f6480();
  FUN_00599079(*(LPVOID *)((int)this + 8));
  iVar2 = *(int *)((int)this + 8);
  *(undefined4 **)((int)this + 0x10) = puVar3 + iVar1;
  if (iVar2 == 0) {
    *(undefined4 **)((int)this + 8) = puVar3;
    *(undefined4 **)((int)this + 0xc) = puVar3 + 1;
    ExceptionList = pvStack_c;
    return;
  }
  *(undefined4 **)((int)this + 8) = puVar3;
  *(undefined4 **)((int)this + 0xc) = puVar3 + (*(int *)((int)this + 0xc) - iVar2 >> 2) + 1;
  ExceptionList = pvStack_c;
  return;
}


