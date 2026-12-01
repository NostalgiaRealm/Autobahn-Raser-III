
/* ==== FUN_004890e8 @ 004890e8 ==== 
 * signature: undefined __register FUN_004890e8(int param_1, char param_2)
 * body: 004890e8-004891b9;004891c4-004891c8
 */

void FUN_004890e8(int param_1,char param_2)

{
  DWORD DVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  
  if (param_2 == '\0') {
    iVar3 = *(int *)(*(int *)(param_1 + 0x2c) + 8) + -1;
    if (-1 < iVar3) {
      do {
        piVar2 = (int *)FUN_004125c0(*(undefined4 **)(param_1 + 0x2c),iVar3);
        FUN_004031bc(piVar2);
        iVar3 = iVar3 + -1;
      } while (iVar3 != -1);
    }
    (**(code **)(**(int **)(param_1 + 0x2c) + 8))();
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &stack0xffffffe4;
      FUN_004027f4(*(int *)(param_1 + 0x38));
      FUN_00406654((int *)(param_1 + 0x34));
      *in_FS_OFFSET = uVar4;
    }
  }
  else {
    DVar1 = GetCurrentThreadId();
    if (DVar1 == *(DWORD *)PTR_DAT_00524714) {
      if (*(char *)(param_1 + 0x42) != '\0') {
        piVar2 = FUN_00486dfc((int *)&DAT_00484df0,'\x01',param_1,'\0',0x48929c,param_1,4,
                              param_1 + 0x58,0x15,0);
        FUN_00412414(*(int **)(param_1 + 0x2c),(int)piVar2);
      }
      piVar2 = FUN_00486dfc((int *)&DAT_00484df0,'\x01',param_1,'\0',0x487ce4,param_1,0x50,
                            param_1 + 100,0x1c,0);
      FUN_00412414(*(int **)(param_1 + 0x2c),(int)piVar2);
    }
  }
  return;
}


