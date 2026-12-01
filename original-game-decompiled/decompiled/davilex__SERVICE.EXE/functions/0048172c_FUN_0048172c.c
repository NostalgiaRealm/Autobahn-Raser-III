
/* ==== FUN_0048172c @ 0048172c ==== 
 * signature: undefined __register FUN_0048172c(int param_1)
 * body: 0048172c-004817e1
 */

void FUN_0048172c(int param_1)

{
  int iVar1;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x3c) != 0) {
    FUN_0047f90c(*(int *)(param_1 + 0x44));
    local_8 = 0x481754;
    FUN_004817e8(param_1);
    if (*(char *)(param_1 + 0x2e) != '\0') {
      local_8 = param_1 + 0x40;
      thunk_FUN_0047660c(local_8);
    }
    *(undefined1 *)(local_8 + 0x2e) = 0;
    iVar1 = FUN_0047e844();
    *(undefined4 *)(local_8 + 0x40) = *(undefined4 *)(iVar1 + 0x30);
    if (*(char *)(local_8 + 0x31) == '\0') {
      FUN_0047f6bc(*(int *)(local_8 + 0x44),local_8);
    }
    else {
      *(undefined1 *)(local_8 + 0x31) = 0;
    }
    *(undefined1 *)(local_8 + 0x30) = 0;
    *(undefined4 *)(local_8 + 0x3c) = 0;
    *(undefined4 *)(local_8 + 0x38) = 0;
    if (*(char *)(local_8 + 0x2c) != '\0') {
      iVar1 = 1;
      FUN_00480514(*(int *)(local_8 + 0x44),*(undefined **)(local_8 + 0x50),'\x04','\x01');
      *(undefined1 *)(iVar1 + 0x2c) = 0;
    }
  }
  return;
}


