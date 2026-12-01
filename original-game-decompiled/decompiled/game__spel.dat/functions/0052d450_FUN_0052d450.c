
/* ==== FUN_0052d450 @ 0052d450 ==== 
 * signature: undefined __stdcall FUN_0052d450(void)
 * body: 0052d450-0052d630
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0052d450(void)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 *this;
  int iVar4;
  undefined **local_54 [4];
  undefined2 local_44;
  ushort local_42;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined **local_3c [4];
  undefined2 local_2c;
  ushort uStack_2a;
  undefined2 uStack_28;
  undefined2 uStack_26;
  undefined **local_24 [4];
  undefined1 local_14 [8];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c5e26;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0053b7d0(local_24,0x10);
  local_24[0] = &PTR_FUN_005cb824;
  local_4 = 0;
  FUN_0052dfa0(local_14,0);
  local_24[0] = &PTR_FUN_005cb81c;
  local_4 = 1;
  FUN_0053b7d0(local_3c,0x10);
  local_3c[0] = &PTR_FUN_005cb814;
  local_4._0_1_ = 2;
  FUN_0052e010(&local_2c,0);
  local_3c[0] = &PTR_FUN_005cb80c;
  local_4._0_1_ = 3;
  FUN_0053b7d0(local_54,0x10);
  local_54[0] = &PTR_FUN_005cb804;
  local_4._0_1_ = 4;
  FUN_0052e080(&local_44,0);
  local_54[0] = &PTR_FUN_005cb7fc;
  local_4._0_1_ = 5;
  this = operator_new(0x1c);
  local_4._0_1_ = 6;
  if (this == (undefined4 *)0x0) {
LAB_0052d573:
    local_54[0] = &PTR_FUN_005cb7fc;
    local_4._0_1_ = 9;
    uVar3 = (uint)local_42;
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      (**(code **)(**(int **)(CONCAT22(uStack_3e,uStack_40) + uVar3 * 4) + 8))(local_54);
    }
    local_4._0_1_ = 8;
    FUN_0052e160(&local_44);
    local_4._0_1_ = 3;
    local_54[0] = &PTR_FUN_005cb804;
    FUN_0053b8e0(local_54);
    local_3c[0] = &PTR_FUN_005cb80c;
    local_4._0_1_ = 0xb;
    uVar3 = (uint)uStack_2a;
    while (uVar3 = uVar3 - 1, -1 < (int)uVar3) {
      (**(code **)(**(int **)(CONCAT22(uStack_26,uStack_28) + uVar3 * 4) + 8))(local_3c);
    }
    local_4._0_1_ = 10;
    FUN_0052e130(&local_2c);
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_0052dd90(local_3c);
    local_4 = 0xffffffff;
    FUN_0052dc20(local_24);
    ExceptionList = pvStack_c;
    return;
  }
  *this = &PTR_FUN_005cb7f0;
  FUN_0053bce0(this + 1,0x10);
  *this = &PTR_FUN_005cb7e0;
  this[6] = 0;
  local_4._0_1_ = 7;
  iVar4 = _DAT_00000004;
  do {
    do {
      if (iVar4 < 0) {
        FUN_0052e0f0((void *)(this[6] + 0x10),this);
        goto LAB_0052d573;
      }
      iVar1 = iVar4 * 8;
      iVar4 = iVar4 + -1;
      pvVar2 = *(void **)(*(int *)(this[6] + 0xc) + 4 + iVar1);
    } while (pvVar2 == (void *)0x0);
    FUN_0052db40(this,0,pvVar2);
  } while( true );
}


