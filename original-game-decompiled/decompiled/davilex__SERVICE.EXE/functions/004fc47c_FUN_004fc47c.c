
/* ==== FUN_004fc47c @ 004fc47c ==== 
 * signature: undefined FUN_004fc47c(void)
 * body: 004fc47c-004fc587
 */

void FUN_004fc47c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  puStack_18 = &UNK_004fc588;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0x568) == 0) {
    iVar1 = FUN_004fafb8(param_1);
    (**(code **)(**(int **)(iVar1 + 0x20) + 0x6c))(*(int **)(iVar1 + 0x20),&puStack_10);
    if (puStack_10 == (undefined4 *)0x0) {
      FUN_00403ec8((int *)&puStack_c,0x4fc59c);
    }
    else {
      iVar1 = FUN_004fafb8(iStack_8);
      (**(code **)(**(int **)(iVar1 + 0x20) + 0x6c))(*(int **)(iVar1 + 0x20),&puStack_10);
      FUN_004040f8((int *)&puStack_c,(undefined4 *)"Reports\\",puStack_10);
    }
    FUN_004fbfac(puStack_c,&puStack_10);
    FUN_004040b4((int *)&puStack_c,puStack_10);
    FUN_004fc104(puStack_c);
    iVar1 = FUN_004fafb8(iStack_8);
    uVar2 = FUN_004c6858((int *)&DAT_004c575c,'\x01',puStack_c,iVar1);
    *(undefined4 *)(iStack_8 + 0x568) = uVar2;
    FUN_004fc298(iStack_8);
    FUN_004fc30c(iStack_8);
  }
  else if ((*(char *)(param_1 + 0x56c) != '\0') || (*(char *)(param_1 + 0x56d) != '\0')) {
    puStack_14 = &stack0xfffffffc;
    FUN_004fc298(param_1);
    FUN_004fc30c(iStack_8);
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004fc58f;
  puStack_18 = (undefined *)0x4fc587;
  FUN_00403e54((int *)&puStack_10,2);
  return;
}


