
/* ==== TDataSet.vmt_0a0 @ 004721f8 ==== 
 * signature: undefined TDataSet.vmt_0a0(void)
 * body: 004721f8-004722f1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0a0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  uint *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_10 = (uint *)0x0;
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  if (*(char *)(param_1 + 0x99) == '\0') {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x14))();
    if (-1 < iVar1 + -1) {
      iStack_8 = 0;
      do {
        piStack_c = (int *)FUN_004696dc(*(int **)(param_1 + 0x30),iStack_8);
        if (((*(char *)((int)piStack_c + 0x21) != '\0') &&
            (3 < (byte)(*(char *)((int)piStack_c + 0x21) - 0x1aU))) &&
           (((*(byte *)((int)piStack_c + 0x22) & 1) == 0 ||
            (*(char *)(*(int *)(param_1 + 0x2c) + 0x3c) != '\0')))) {
          (**(code **)(**(int **)(param_1 + 0x30) + 0xc))
                    (*(int **)(param_1 + 0x30),iStack_8,&puStack_10);
          uVar3 = 1;
          FUN_0046909c(piStack_c,param_1,0,'\x01',puStack_10);
        }
        iStack_8 = iStack_8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    iVar1 = FUN_00413138(*(int *)(param_1 + 0x2c));
    if (-1 < iVar1 + -1) {
      iStack_8 = 0;
      do {
        piVar2 = (int *)FUN_0046935c(*(int *)(param_1 + 0x2c),iStack_8);
        if ((*(char *)((int)piVar2 + 0x21) != '\0') &&
           (((*(byte *)((int)piVar2 + 0x22) & 1) == 0 ||
            (*(char *)(*(int *)(param_1 + 0x2c) + 0x3c) != '\0')))) {
          uVar3 = 1;
          FUN_0046909c(piVar2,param_1,0,'\x01',(uint *)0x0);
        }
        iStack_8 = iStack_8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *in_FS_OFFSET = uVar3;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


