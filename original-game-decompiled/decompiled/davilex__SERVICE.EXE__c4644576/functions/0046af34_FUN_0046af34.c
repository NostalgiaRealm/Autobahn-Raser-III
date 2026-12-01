
/* ==== FUN_0046af34 @ 0046af34 ==== 
 * signature: undefined __register FUN_0046af34(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046af34-0046afd2
 */

void FUN_0046af34(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_3c;
  code *pcStackY_38;
  int *piStackY_34;
  int iVar3;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  int local_18;
  int local_14;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_14 = 0;
  local_18 = 0;
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puVar2 = &stack0xfffffffc;
  local_8 = param_1;
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar3 = 0;
    piStackY_34 = (int *)0x46af6f;
    FUN_0046a760(param_1,&local_14);
    local_10 = local_14;
    local_c = 0xb;
    piStackY_34 = &local_10;
    pcStackY_38 = (code *)0x46af8a;
    FUN_004065fc((undefined4 *)PTR_PTR_00524674,&local_18);
    piVar1 = piStackY_34;
    piStackY_34 = (int *)0x46af95;
    FUN_00468298(local_18,piVar1,0,iVar3);
    puVar2 = puStack_24;
  }
  puStack_24 = puVar2;
  *(undefined4 *)(local_8 + 0x54) = param_2;
  pcStackY_38 = thunk_FUN_0040391c;
  uStackY_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_3c;
  piStackY_34 = (int *)&stack0xfffffffc;
  (**(code **)(**(int **)(local_8 + 0x28) + 0x200))(*(int **)(local_8 + 0x28),local_8,param_2);
  *in_FS_OFFSET = param_3;
  *(undefined4 *)(local_8 + 0x54) = 0;
  return;
}


