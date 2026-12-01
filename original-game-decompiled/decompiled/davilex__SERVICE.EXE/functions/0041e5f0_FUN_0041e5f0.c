
/* ==== FUN_0041e5f0 @ 0041e5f0 ==== 
 * signature: undefined __register FUN_0041e5f0(int * param_1, uint * param_2)
 * body: 0041e5f0-0041e66d
 */

void FUN_0041e5f0(int *param_1,uint *param_2)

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
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  iVar2 = param_1[2] + -1;
  uVar3 = iVar2 == 0;
  local_8 = param_2;
  if (-1 < iVar2) {
    do {
      piVar1 = (int *)FUN_00411edc(param_1,iVar2);
      FUN_00403168(*piVar1,local_10c);
      FUN_00404050((int *)&local_c,local_10c);
      FUN_004041bc(local_c,local_8);
      if ((bool)uVar3) break;
      iVar2 = iVar2 + -1;
      uVar3 = iVar2 == -1;
    } while (!(bool)uVar3);
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0041e675;
  pcStack_120 = (code *)0x41e66d;
  FUN_00403e30((int *)&local_c);
  return;
}


