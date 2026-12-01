
/* ==== FUN_0041ec64 @ 0041ec64 ==== 
 * signature: undefined __register FUN_0041ec64(undefined4 * param_1, uint * param_2)
 * body: 0041ec64-0041ece1
 */

void FUN_0041ec64(undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  byte local_10c [256];
  uint *local_c;
  uint *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_c = (uint *)0x0;
  pcStack_120 = thunk_FUN_0040391c;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  iVar2 = param_1[2] + -1;
  uVar3 = iVar2 == 0;
  local_8 = param_2;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_004125c0(param_1,iVar2);
      FUN_00403108(*piVar1,local_10c);
      FUN_004040fc((int *)&local_c,local_10c);
      FUN_00404284(local_c,local_8);
      if ((bool)uVar3) break;
      iVar2 = iVar2 + -1;
      uVar3 = iVar2 == -1;
    } while (!(bool)uVar3);
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0041ece9;
  pcStack_120 = (code *)0x41ece1;
  FUN_00403ed8((int *)&local_c);
  return;
}


