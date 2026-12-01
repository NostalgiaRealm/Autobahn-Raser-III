
/* ==== FUN_0046a96c @ 0046a96c ==== 
 * signature: undefined __register FUN_0046a96c(int param_1)
 * body: 0046a96c-0046aa53
 */

void FUN_0046a96c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  uint *local_10;
  int *local_c;
  int local_8;
  
  local_10 = (uint *)0x0;
  uVar3 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffd8;
  if (*(char *)(param_1 + 0x99) == '\0') {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x30) + 0x14))();
    if (-1 < iVar1 + -1) {
      local_8 = 0;
      do {
        local_c = (int *)FUN_00464350(*(int **)(param_1 + 0x30),local_8);
        if (((*(char *)((int)local_c + 0x1f) != '\0') && ((*(byte *)(local_c + 8) & 1) == 0)) &&
           (3 < (byte)(*(char *)((int)local_c + 0x1f) - 0x1aU))) {
          (**(code **)(**(int **)(param_1 + 0x30) + 0xc))
                    (*(int **)(param_1 + 0x30),local_8,&local_10);
          uVar3 = 1;
          FUN_00463d08(local_c,param_1,0,'\x01',local_10);
        }
        local_8 = local_8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    iVar1 = FUN_00412bc8(*(int *)(param_1 + 0x2c));
    if (-1 < iVar1 + -1) {
      local_8 = 0;
      do {
        piVar2 = (int *)FUN_00463fcc(*(int *)(param_1 + 0x2c),local_8);
        if ((*(char *)((int)piVar2 + 0x1f) != '\0') && ((*(byte *)(piVar2 + 8) & 1) == 0)) {
          uVar3 = 1;
          FUN_00463d08(piVar2,param_1,0,'\x01',(uint *)0x0);
        }
        local_8 = local_8 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  *in_FS_OFFSET = uVar3;
  FUN_00403e30((int *)&local_10);
  return;
}


