
/* ==== FUN_00417d38 @ 00417d38 ==== 
 * signature: undefined __register FUN_00417d38(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00417d38-00417dd4;00417dea-00417dff
 */

void FUN_00417d38(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  char *local_10;
  undefined4 local_c;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (char *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x417d64;
  local_c = param_2;
  local_8 = param_1;
  piVar2 = (int *)FUN_00412384(DAT_0050b628);
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  iVar4 = piVar2[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    puStack_30 = &stack0xfffffffc;
    do {
      iVar3 = FUN_00411edc(piVar2,iVar5);
      if (*(int *)(iVar3 + 4) == local_8) {
        cVar1 = (**(code **)(iVar3 + 0xc))(local_c,&local_10);
        if (cVar1 != '\0') {
          FUN_004179b0(*(int *)(param_4 + -4),local_10);
          FUN_004039ac();
          *in_FS_OFFSET = uStack_2c;
          pcStack_24 = FUN_00417e07;
          pcStack_28 = (code *)0x417dff;
          FUN_00403e30((int *)&local_10);
          return;
        }
        break;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &DAT_00417ddc;
  pcStack_34 = (code *)0x417dd4;
  FUN_004123e8(DAT_0050b628);
  return;
}


