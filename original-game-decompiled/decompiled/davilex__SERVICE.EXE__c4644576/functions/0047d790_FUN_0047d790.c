
/* ==== FUN_0047d790 @ 0047d790 ==== 
 * signature: undefined __register FUN_0047d790(int param_1, char param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, VARIANTARG * param_6)
 * body: 0047d790-0047d870
 */

void FUN_0047d790(int param_1,char param_2,undefined1 param_3,undefined4 param_4,undefined4 param_5,
                 VARIANTARG *param_6)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  int iVar4;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  VARIANTARG *local_18;
  undefined1 local_14;
  int local_10;
  undefined *local_c;
  undefined1 local_6;
  char local_5;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_10 = 0;
  local_c = (undefined *)0x0;
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_6 = param_3;
  local_5 = param_2;
  puVar1 = FUN_00404c14(0x30,"\x0e\tTExprNode0");
  *puVar1 = *(undefined4 *)(param_1 + 0x30);
  *(char *)(puVar1 + 1) = local_5;
  *(undefined1 *)((int)puVar1 + 5) = 0;
  *(undefined1 *)((int)puVar1 + 6) = local_6;
  FUN_00404dc8((VARIANT *)(puVar1 + 2),param_6);
  puVar1[6] = param_5;
  puVar1[7] = param_4;
  *(undefined4 **)(param_1 + 0x30) = puVar1;
  if (local_5 == '\0') {
    FUN_00405228((int *)&local_c,param_6);
    piVar2 = (int *)FUN_0047e5b4(param_1,local_c);
    if (piVar2 == (int *)0x0) {
      iVar4 = 0;
      FUN_004065fc((undefined4 *)PTR_PTR_005245f0,&local_10);
      local_18 = param_6;
      local_14 = 0xd;
      FUN_00468298(local_10,&local_18,0,iVar4);
    }
    *(char *)(puVar1 + 8) = (char)piVar2[0xd];
    uVar3 = (**(code **)(*piVar2 + 0x80))();
    puVar1[9] = uVar3;
  }
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_0047d878;
  pcStack_2c = (code *)0x47d870;
  FUN_00403efc(&local_10,2);
  return;
}


