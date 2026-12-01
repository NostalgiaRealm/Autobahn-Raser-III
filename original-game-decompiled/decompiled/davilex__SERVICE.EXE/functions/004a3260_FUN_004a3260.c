
/* ==== FUN_004a3260 @ 004a3260 ==== 
 * signature: undefined __register FUN_004a3260(int * param_1, uint * param_2)
 * body: 004a3260-004a337e
 */

void FUN_004a3260(int *param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_48;
  code *pcStack_44;
  code *pcStack_40;
  uint local_30 [5];
  char *local_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  pcStack_40 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  puVar3 = local_30;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  if ((local_30[0] & 4) == 0) {
    if ((char)param_1[0x88] == '\0') {
      FUN_004a1690(param_1[0x82],local_30[1]);
    }
    else if ((-1 < (int)local_30[1]) && (local_30[2] == 0)) {
      pcStack_40 = (code *)&stack0xfffffffc;
      bVar1 = FUN_004a3214(local_30[0]);
      iVar2 = param_1[0x9a];
      *(uint *)(iVar2 + 0x18) = local_30[1];
      *(undefined4 *)(iVar2 + 0xc) = local_10;
      (**(code **)(**(int **)(iVar2 + 8) + 0x40))();
      if (((bVar1 & 1) == 0) || (local_1c == (char *)0x0)) {
        FUN_00403e30((int *)&local_8);
      }
      else {
        FUN_00409d74(local_1c,(int *)&local_8);
      }
      FUN_00403e84((int *)(param_1[0x9a] + 0x24),local_8);
      if ((bVar1 & 2) != 0) {
        *(undefined4 *)(param_1[0x9a] + 0x10) = local_14;
      }
      if ((bVar1 & 0x10) != 0) {
        *(undefined4 *)(param_1[0x9a] + 0x14) = local_c;
      }
      (**(code **)(*param_1 + 0xcc))(param_1,param_1[0x9a],bVar1);
    }
  }
  *in_FS_OFFSET = uStack_48;
  pcStack_40 = FUN_004a3386;
  pcStack_44 = (code *)0x4a337e;
  FUN_00403e30((int *)&local_8);
  return;
}


