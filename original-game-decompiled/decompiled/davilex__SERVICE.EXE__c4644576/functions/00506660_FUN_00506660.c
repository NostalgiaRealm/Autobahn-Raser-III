
/* ==== FUN_00506660 @ 00506660 ==== 
 * signature: undefined __register FUN_00506660(int param_1, char * param_2)
 * body: 00506660-00506717
 */

void FUN_00506660(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  char *local_8;
  
  pcStack_10 = (code *)0x506672;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if (local_8 != (char *)0x0) {
    pcStack_10 = (code *)&stack0xfffffffc;
    iVar1 = FUN_00404174((int)local_8);
    if (local_8[iVar1 + -1] == '\\') {
      iVar1 = FUN_00404174((int)local_8);
      if (1 < iVar1) {
        iVar1 = FUN_00404174((int)local_8);
        if (local_8[iVar1 + -2] != ':') {
          iVar1 = FUN_00404174((int)local_8);
          FUN_004043bc((int *)&local_8,iVar1,1);
        }
      }
    }
  }
  iVar1 = FUN_00404174((int)local_8);
  if (iVar1 != 0) {
    uVar2 = FUN_00503904(local_8);
    if ((char)uVar2 == '\0') {
      uVar2 = FUN_00502a50((int *)&DAT_00502484,'\x01',extraout_ECX);
      FUN_00403954(uVar2);
      goto LAB_00506702;
    }
  }
  FUN_00403f2c((int *)(param_1 + 0xc),(undefined4 *)local_8);
LAB_00506702:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0050671f;
  pcStack_14 = (code *)0x506717;
  FUN_00403ed8((int *)&local_8);
  return;
}


