
/* ==== FUN_00501d30 @ 00501d30 ==== 
 * signature: undefined4 * __fastcall FUN_00501d30(int param_1)
 * body: 00501d30-00501e59
 */

undefined4 * __fastcall FUN_00501d30(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2269;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = operator_new(0x94);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = *(undefined4 *)(param_1 + 4);
    puVar2[2] = *(undefined4 *)(param_1 + 8);
    *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_1 + 0xc);
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    FUN_00409410(puVar2 + 3,(undefined1 *)(param_1 + 0xc),0,0xffffffff);
    puVar2[7] = *(undefined4 *)(param_1 + 0x1c);
    puVar2[8] = *(undefined4 *)(param_1 + 0x20);
    *(undefined2 *)(puVar2 + 9) = *(undefined2 *)(param_1 + 0x24);
    *puVar2 = &PTR_FUN_005ca9a8;
    local_4._0_1_ = 1;
    FUN_004ffd60(puVar2 + 10,param_1 + 0x28);
    uVar1 = *(undefined1 *)(param_1 + 0x3c);
    *puVar2 = &PTR_FUN_005caacc;
    *(undefined1 *)(puVar2 + 0xf) = uVar1;
    local_4._0_1_ = 2;
    FUN_004ffd60(puVar2 + 0x10,param_1 + 0x40);
    local_4._0_1_ = 3;
    FUN_004ffd60(puVar2 + 0x15,param_1 + 0x54);
    local_4._0_1_ = 4;
    FUN_00504bf0(puVar2 + 0x1a,param_1 + 0x68);
    *puVar2 = &PTR_FUN_005caa80;
    local_4 = CONCAT31(local_4._1_3_,5);
    FUN_004ffd60(puVar2 + 0x1f,param_1 + 0x7c);
    *puVar2 = &PTR_FUN_005caa38;
    puVar2[0x24] = *(undefined4 *)(param_1 + 0x90);
    *puVar2 = &PTR_FUN_005cab18;
    ExceptionList = local_c;
    return puVar2;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


