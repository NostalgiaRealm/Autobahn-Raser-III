
/* ==== FUN_004f2020 @ 004f2020 ==== 
 * signature: undefined __fastcall FUN_004f2020(int param_1)
 * body: 004f2020-004f2114
 */

void __fastcall FUN_004f2020(int param_1)

{
  undefined4 *this;
  void *this_00;
  uint uVar1;
  int iVar2;
  facet *pfVar3;
  undefined4 *puVar4;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_005c0f3e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x5c) + 4) + -0x5c + param_1) = &PTR_FUN_005ca89c;
  this = (undefined4 *)(param_1 + -0x54);
  *this = &PTR_FUN_005cc514;
  local_4 = 2;
  if ((*(char *)(param_1 + -0xc) != '\0') && (*(FILE **)(param_1 + -4) != (FILE *)0x0)) {
    iVar2 = FUN_005a7fdc(*(FILE **)(param_1 + -4));
    if (iVar2 == 0) {
      FUN_004f3170(this,0,2);
    }
  }
  this_00 = *(void **)(param_1 + -0x10);
  if (this_00 != (void *)0x0) {
    FUN_00402930(this_00,'\x01');
    FUN_00599079(this_00);
  }
  uVar1 = *(uint *)(param_1 + -8);
  local_4._0_1_ = 1;
  if (uVar1 != 0) {
    iVar2 = *(int *)(uVar1 + 4);
    if ((iVar2 != 0) && (iVar2 != -1)) {
      *(int *)(uVar1 + 4) = iVar2 + -1;
    }
    puVar4 = (undefined4 *)(~-(uint)(*(int *)(uVar1 + 4) != 0) & uVar1);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(1);
    }
  }
  *this = &PTR_FUN_005cc54c;
  local_4 = (uint)local_4._1_3_ << 8;
  if (*(facet **)(param_1 + -0x20) != (facet *)0x0) {
    pfVar3 = std::locale::facet::_Decref(*(facet **)(param_1 + -0x20));
    if (pfVar3 != (facet *)0x0) {
      (*(code *)**(undefined4 **)pfVar3)(1);
    }
  }
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x5c) + 4) + -8 + (int)this) = &PTR_FUN_005cc4f4;
  ExceptionList = pvStack_c;
  return;
}


