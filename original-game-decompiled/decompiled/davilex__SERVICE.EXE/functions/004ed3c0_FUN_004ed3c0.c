
/* ==== FUN_004ed3c0 @ 004ed3c0 ==== 
 * signature: undefined __register FUN_004ed3c0(int param_1, char * param_2)
 * body: 004ed3c0-004ed45a
 */

void FUN_004ed3c0(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_8;
  
  pcStack_10 = (code *)0x4ed3d2;
  local_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if (local_8 != (char *)0x0) {
    pcStack_10 = (code *)&stack0xfffffffc;
    iVar1 = FUN_004040ac((int)local_8);
    if (local_8[iVar1 + -1] == '\\') {
      iVar1 = FUN_004040ac((int)local_8);
      FUN_004042f0((int *)&local_8,iVar1,1);
    }
  }
  iVar1 = FUN_004040ac((int)local_8);
  if (iVar1 != 0) {
    uVar2 = FUN_004eb5b8(local_8);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_004ea9ac((int *)&DAT_004ea3e0,'\x01',extraout_ECX);
      FUN_0040390c(uVar2);
      goto LAB_004ed445;
    }
  }
  FUN_00403e84((int *)(param_1 + 0xc),(undefined4 *)local_8);
LAB_004ed445:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004ed462;
  pcStack_14 = (code *)0x4ed45a;
  FUN_00403e30((int *)&local_8);
  return;
}


