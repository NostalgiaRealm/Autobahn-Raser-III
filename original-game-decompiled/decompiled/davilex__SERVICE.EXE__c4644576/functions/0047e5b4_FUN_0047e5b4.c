
/* ==== FUN_0047e5b4 @ 0047e5b4 ==== 
 * signature: undefined __register FUN_0047e5b4(int param_1, undefined * param_2)
 * body: 0047e5b4-0047e6f5
 */

void FUN_0047e5b4(int param_1,undefined *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *in_FS_OFFSET;
  int in_stack_ffffffbc;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int local_28;
  undefined1 local_24;
  int local_20;
  int local_1c [2];
  undefined *local_14;
  int local_10;
  int local_c;
  undefined *local_8;
  
  local_20 = 0;
  puStack_38 = (undefined1 *)0x47e5cf;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  puStack_38 = (undefined1 *)0x47e5dd;
  FUN_00404818((int)local_1c,(int)FUN_0047d1b4);
  pcStack_3c = thunk_FUN_0040391c;
  iStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_40;
  piVar3 = (int *)0x0;
  if ((*(byte *)(param_1 + 0x2d) & 0x10) == 0) {
    puStack_38 = &stack0xfffffffc;
    if ((*(byte *)(param_1 + 0x2d) & 8) != 0) {
      in_stack_ffffffbc = 0x47e610;
      puStack_38 = &stack0xfffffffc;
      iVar2 = FUN_00472720(*(int *)(param_1 + 4));
      if (-1 < iVar2 + -1) {
        local_c = 0;
        local_10 = iVar2;
        do {
          iVar2 = FUN_00469b98(*(int *)(*(int *)(param_1 + 4) + 0x24),local_c);
          in_stack_ffffffbc = 0x47e63e;
          cVar1 = FUN_0047d350(*(int *)(iVar2 + 0x84),local_1c);
          if (cVar1 != '\0') {
            in_stack_ffffffbc = 0x47e64d;
            iVar2 = FUN_004093d4(local_8,local_14);
            if (iVar2 == 0) goto LAB_0047e6ca;
          }
          local_c = local_c + 1;
          local_10 = local_10 + -1;
        } while (local_10 != 0);
      }
    }
  }
  else {
    in_stack_ffffffbc = 0x47e5fe;
    puStack_38 = &stack0xfffffffc;
    piVar3 = (int *)FUN_00472a18(*(int *)(param_1 + 4),*(undefined **)(param_1 + 0x44));
  }
  if (piVar3 == (int *)0x0) {
    in_stack_ffffffbc = 0x47e66c;
    piVar3 = (int *)FUN_00472a18(*(int *)(param_1 + 4),local_8);
  }
  if (((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x36) == '\x01')) &&
     ((*(byte *)(param_1 + 0x2d) & 2) != 0)) {
    in_stack_ffffffbc = 0;
    FUN_004065fc((undefined4 *)PTR_PTR_005243f8,&local_20);
    local_28 = piVar3[0xb];
    local_24 = 0xb;
    FUN_00468298(local_20,&local_28,0,in_stack_ffffffbc);
  }
  if ((((*(byte *)(param_1 + 0x2d) & 0x20) != 0) && (piVar3 != (int *)0x0)) &&
     (*(int *)(param_1 + 0x48) != 0)) {
    iVar2 = (**(code **)(*piVar3 + 0x74))();
    FUN_00412ae8(*(int *)(param_1 + 0x48),iVar2 - 1,'\x01');
  }
LAB_0047e6ca:
  *in_FS_OFFSET = in_stack_ffffffbc;
  pcStack_3c = FUN_0047e6fd;
  iStack_40 = 0x47e6df;
  FUN_00403ed8(&local_20);
  iStack_40 = 0x47e6ed;
  FUN_004048e4((int)local_1c,(int)FUN_0047d1b4);
  iStack_40 = 0x47e6f5;
  FUN_00403ed8((int *)&local_8);
  return;
}


