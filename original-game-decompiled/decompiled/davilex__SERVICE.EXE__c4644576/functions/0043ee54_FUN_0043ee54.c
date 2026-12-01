
/* ==== FUN_0043ee54 @ 0043ee54 ==== 
 * signature: undefined __register FUN_0043ee54(int param_1, int * param_2)
 * body: 0043ee54-0043eebf
 */

void FUN_0043ee54(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x20))();
    if (*(int *)(param_1 + 0x24) <= iVar1) {
      iVar1 = (**(code **)(*param_2 + 0x2c))();
      if (*(int *)(param_1 + 0x28) <= iVar1) goto LAB_0043eeaa;
    }
    FUN_004065fc((undefined4 *)PTR_PTR_005242c4,(int *)&local_8);
    piVar2 = FUN_0040cdec((int *)&DAT_00410938,'\x01',local_8);
    FUN_00403954(piVar2);
  }
LAB_0043eeaa:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043eec7;
  pcStack_18 = (code *)0x43eebf;
  FUN_00403ed8((int *)&local_8);
  return;
}


