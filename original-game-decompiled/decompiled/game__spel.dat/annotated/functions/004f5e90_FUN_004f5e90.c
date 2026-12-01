
/* ==== FUN_004f5e90 @ 004f5e90 ==== 
 * signature: undefined __thiscall FUN_004f5e90(void * this, undefined1 * param_1, undefined1 * param_2, undefined4 param_3)
 * body: 004f5e90-004f60aa
 */

/* WARNING: Removing unreachable block (ram,0x004f6056) */
/* WARNING: Removing unreachable block (ram,0x004f606d) */
/* WARNING: Removing unreachable block (ram,0x004f607c) */
/* WARNING: Removing unreachable block (ram,0x004f6085) */

void __thiscall FUN_004f5e90(void *this,undefined1 *param_1,undefined1 *param_2,undefined4 param_3)

{
  void *this_00;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 in_stack_ffffffb8;
  int in_stack_ffffffbc;
  undefined4 uVar8;
  undefined1 in_stack_ffffffc8;
  int in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  undefined4 uVar9;
  undefined4 *local_14;
  void *local_10;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c1333;
  local_c = ExceptionList;
  uVar9 = 0x4f5eb5;
  ExceptionList = &local_c;
  this_00 = operator_new(0x2c);
  local_4 = 0;
  local_10 = this_00;
  if (this_00 == (void *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    uVar8 = 0x4f5ee2;
    FUN_0041c970(&stack0xffffffc8,param_2);
    local_4._0_1_ = 1;
    FUN_0041c970(&stack0xffffffb8,param_1);
    local_4 = (uint)local_4._1_3_ << 8;
    local_14 = FUN_004f60b0(this_00,in_stack_ffffffb8,in_stack_ffffffbc,uVar8,param_2,
                            in_stack_ffffffc8,in_stack_ffffffcc,in_stack_ffffffd0,uVar9,param_3);
  }
  local_4 = 0xffffffff;
  puVar7 = *(undefined4 **)((int)this + 0xc);
  if (*(int *)((int)this + 0x10) - (int)puVar7 >> 2 == 0) {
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
    puVar6 = puVar3;
    for (puVar5 = *(undefined4 **)((int)this + 8); puVar5 != puVar7; puVar5 = puVar5 + 1) {
      FUN_004f64f0(puVar6,puVar5);
      puVar6 = puVar6 + 1;
    }
    FUN_004f64c0(puVar6,1,&local_14);
    FUN_004f6490(puVar7,*(undefined4 **)((int)this + 0xc),puVar6 + 1);
    FUN_004f6480();
    FUN_00599079(*(LPVOID *)((int)this + 8));
    iVar2 = *(int *)((int)this + 8);
    *(undefined4 **)((int)this + 0x10) = puVar3 + iVar1;
    if (iVar2 == 0) {
      *(undefined4 **)((int)this + 8) = puVar3;
      *(undefined4 **)((int)this + 0xc) = puVar3 + 1;
    }
    else {
      *(undefined4 **)((int)this + 8) = puVar3;
      *(undefined4 **)((int)this + 0xc) = puVar3 + (*(int *)((int)this + 0xc) - iVar2 >> 2) + 1;
    }
  }
  else {
    FUN_004f6490(puVar7,puVar7,puVar7 + 1);
    FUN_004f64c0(*(undefined4 **)((int)this + 0xc),
                 1 - ((int)*(undefined4 **)((int)this + 0xc) - (int)puVar7 >> 2),&local_14);
    puVar5 = *(undefined4 **)((int)this + 0xc);
    for (; puVar7 != puVar5; puVar7 = puVar7 + 1) {
      *puVar7 = local_14;
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 4;
  }
  ExceptionList = local_c;
  return;
}


