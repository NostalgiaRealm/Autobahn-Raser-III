
/* ==== FUN_00506e10 @ 00506e10 ==== 
 * signature: undefined4 * __fastcall FUN_00506e10(int param_1)
 * body: 00506e10-00506ee0
 */

undefined4 * __fastcall FUN_00506e10(int param_1)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c2843;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = operator_new(0x44);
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
    local_4 = CONCAT31(local_4._1_3_,1);
    FUN_004ffd60(puVar2 + 10,param_1 + 0x28);
    uVar1 = *(undefined1 *)(param_1 + 0x3c);
    *puVar2 = &PTR_FUN_005caacc;
    *(undefined1 *)(puVar2 + 0xf) = uVar1;
    puVar2[0x10] = *(undefined4 *)(param_1 + 0x40);
    *puVar2 = &PTR_FUN_005cadac;
    ExceptionList = local_c;
    return puVar2;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


