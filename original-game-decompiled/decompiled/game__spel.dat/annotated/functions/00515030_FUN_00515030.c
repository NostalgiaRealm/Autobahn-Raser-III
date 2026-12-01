
/* ==== FUN_00515030 @ 00515030 ==== 
 * signature: undefined __fastcall FUN_00515030(int param_1)
 * body: 00515030-005150ef
 */

void __fastcall FUN_00515030(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *unaff_retaddr;
  undefined4 uStack_1c;
  void *local_14 [2];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3d40;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc) + 0x1c))(local_14);
  pcStack_8 = (code *)0x0;
  FUN_00514a10((undefined4 *)&stack0xffffffe0,*(int *)(param_1 + 8),puVar2);
  pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
  puVar3 = operator_new(0xc);
  puVar2 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = 1;
    puVar3[2] = uStack_1c;
    *puVar3 = &PTR_FUN_005cb228;
    puVar2 = puVar3;
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0xc) + 0x24))(unaff_retaddr);
  puVar3 = operator_new(0x14);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
    puVar3[1] = 5;
    puVar3[2] = uVar4;
    puVar3[3] = puVar2;
    puVar3[4] = uVar1;
    *puVar3 = &PTR_FUN_005cb260;
  }
  FUN_005052a0(unaff_retaddr,puVar3);
  ExceptionList = local_14[0];
  return;
}


