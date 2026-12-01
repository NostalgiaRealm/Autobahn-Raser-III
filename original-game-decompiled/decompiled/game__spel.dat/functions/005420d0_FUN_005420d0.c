
/* ==== FUN_005420d0 @ 005420d0 ==== 
 * signature: undefined __fastcall FUN_005420d0(int param_1)
 * body: 005420d0-0054212c
 */

void __fastcall FUN_005420d0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_00541f70(param_1);
  FUN_00541f20(param_1);
  FUN_00541930(param_1);
  FUN_00541760(param_1);
  FUN_00542010(param_1);
  puVar2 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0x128);
  puVar3 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0x238);
  for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_00541870(param_1);
  FUN_00541ad0(param_1);
  FUN_00541a40(param_1);
  FUN_00527d50(*(uint **)(param_1 + 0x28));
  return;
}


