
/* ==== FUN_0047cad4 @ 0047cad4 ==== 
 * signature: undefined __register FUN_0047cad4(undefined4 param_1, int param_2)
 * body: 0047cad4-0047cc53
 */

void FUN_0047cad4(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  uVar1 = FUN_00479de8(*(int *)(*(int *)(param_2 + 0x1c) + 0x24));
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_00479de8(*(int *)(*(int *)(param_2 + 0x20) + 0x24));
    if ((char)uVar1 != '\0') {
      *(undefined4 *)(param_2 + 0x24) = 7;
      goto LAB_0047cc3e;
    }
  }
  if (((*(int *)(*(int *)(param_2 + 0x1c) + 0x24) == 1) &&
      (*(int *)(*(int *)(param_2 + 0x20) + 0x24) == 1)) && (*(int *)(param_2 + 8) == 0x10)) {
    *(undefined4 *)(param_2 + 0x24) = 1;
  }
  else {
    uVar1 = FUN_00479dfc(*(int *)(*(int *)(param_2 + 0x1c) + 0x24));
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00479de8(*(int *)(*(int *)(param_2 + 0x20) + 0x24));
      if (((char)uVar1 != '\0') && (*(int *)(param_2 + 8) == 0x10)) {
        *(undefined4 *)(param_2 + 0x24) = 0xb;
        goto LAB_0047cc3e;
      }
    }
    uVar1 = FUN_00479dfc(*(int *)(*(int *)(param_2 + 0x1c) + 0x24));
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00479de8(*(int *)(*(int *)(param_2 + 0x20) + 0x24));
      if (((char)uVar1 != '\0') && (*(int *)(param_2 + 8) == 0x11)) {
        *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x24);
        goto LAB_0047cc3e;
      }
    }
    uVar1 = FUN_00479dfc(*(int *)(*(int *)(param_2 + 0x1c) + 0x24));
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00479dfc(*(int *)(*(int *)(param_2 + 0x20) + 0x24));
      if (((char)uVar1 != '\0') && (*(int *)(param_2 + 8) == 0x11)) {
        *(undefined4 *)(param_2 + 0x24) = 7;
        goto LAB_0047cc3e;
      }
    }
    if (*(int *)(*(int *)(param_2 + 0x1c) + 0x24) == 1) {
      uVar1 = FUN_00479dfc(*(int *)(*(int *)(param_2 + 0x20) + 0x24));
      if (((char)uVar1 != '\0') && (*(int *)(param_2 + 8) == 0x11)) {
        *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x24) =
             *(undefined4 *)(*(int *)(param_2 + 0x20) + 0x24);
        *(undefined4 *)(param_2 + 0x24) = 7;
        goto LAB_0047cc3e;
      }
    }
    if (*(int *)(*(int *)(param_2 + 0x1c) + 0x24) == 1) {
      uVar1 = FUN_00479de8(*(int *)(*(int *)(param_2 + 0x20) + 0x24));
      if (((char)uVar1 != '\0') && (*(char *)(*(int *)(param_2 + 0x1c) + 4) == '\x01')) {
        *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x24) = 0xb;
        goto LAB_0047cc3e;
      }
    }
    FUN_00406310((undefined4 *)PTR_PTR_0050a4c4,(int *)&local_8);
    FUN_004632bc(local_8,0);
  }
LAB_0047cc3e:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0047cc5b;
  pcStack_14 = (code *)0x47cc53;
  FUN_00403e30((int *)&local_8);
  return;
}


