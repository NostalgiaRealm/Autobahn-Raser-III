
/* ==== FUN_004bd2cc @ 004bd2cc ==== 
 * signature: undefined __register FUN_004bd2cc(int param_1, char param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5, ushort param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9, undefined4 param_10)
 * body: 004bd2cc-004bd3a8
 */

void FUN_004bd2cc(int param_1,char param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5
                 ,ushort param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined1 extraout_DL;
  undefined1 uVar3;
  undefined4 *extraout_EDX;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  undefined4 in_stack_ffffffcc;
  undefined4 in_stack_ffffffd0;
  _union_2683 local_20;
  undefined4 local_10;
  undefined4 uStack_c;
  int local_8;
  
  local_8 = 0;
  uStack_c = 0;
  local_10 = 0;
  local_20._12_4_ = 0;
  local_20._8_4_ = 0;
  local_20.decVal.Hi32 = 0;
  local_20._0_4_ = 0;
  uVar3 = 0;
  if (param_2 != '\0') {
    puStack_38 = (undefined1 *)0x4bd2ea;
    param_1 = FUN_004034fc(param_1,param_2,param_3,in_stack_ffffffcc,in_stack_ffffffd0);
    param_3 = extraout_ECX;
    uVar3 = extraout_DL;
  }
  uStack_c = CONCAT13(uVar3,(undefined3)uStack_c);
  puStack_38 = (undefined1 *)0x4bd2fb;
  local_10 = param_3;
  local_8 = param_1;
  FUN_00404328((int)param_5);
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  param_6 = param_6 | 0x280;
  puStack_38 = &stack0xfffffffc;
  iVar1 = FUN_00404174((int)param_5);
  if (0 < iVar1) {
    iVar1 = FUN_00404174((int)param_5);
    uVar2 = iVar1 - 1;
    puVar4 = param_5;
    if ((uint)param_5[-1] <= uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
      puVar4 = extraout_EDX;
    }
    if (*(char *)((int)puVar4 + uVar2) == '\\') {
      iVar1 = FUN_00404174((int)param_5);
      FUN_004043bc((int *)&param_5,iVar1,1);
    }
  }
  uVar2 = (uint)param_6;
  uVar5 = param_7;
  uVar6 = param_8;
  uVar7 = param_9;
  uVar8 = param_10;
  FUN_004053e0((VARIANTARG *)&local_20.n2,param_5);
  func_0x0048fe78(local_8,0,local_10,param_4,&local_20,uVar2,uVar5,uVar6,uVar7,uVar8);
  *in_FS_OFFSET = param_4;
  FUN_0040575c((VARIANTARG *)&local_20.n2);
  FUN_00403ed8((int *)&param_5);
  return;
}


