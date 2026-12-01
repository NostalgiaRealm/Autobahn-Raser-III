
/* ==== FUN_0040f6f0 @ 0040f6f0 ==== 
 * signature: undefined __register FUN_0040f6f0(undefined4 * param_1)
 * body: 0040f6f0-0040f76b
 */

void FUN_0040f6f0(undefined4 *param_1)

{
  undefined4 uVar1;
  LPCSTR lpParameters;
  LPCSTR lpFile;
  undefined4 *in_FS_OFFSET;
  LPCSTR lpDirectory;
  INT nShowCmd;
  undefined **ppuVar2;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined *local_8;
  
  puStack_10 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  ppuVar2 = &local_8;
  FUN_0040f3c8(*param_1,param_1[1],param_1[2],(int *)ppuVar2);
  if (local_8 != (undefined *)0x0) {
    uVar1 = FUN_00406640(local_8);
    if ((char)uVar1 != '\0') goto LAB_0040f734;
  }
  FUN_004033f0((int *)&local_8,param_1[5]);
LAB_0040f734:
  nShowCmd = 1;
  lpDirectory = (LPCSTR)0x0;
  lpParameters = FUN_00403774((undefined *)param_1[6]);
  lpFile = FUN_00403774(local_8);
  ShellExecuteA((HWND)0x0,"open",lpFile,lpParameters,lpDirectory,nShowCmd);
  *in_FS_OFFSET = ppuVar2;
  pcStack_14 = FUN_0040f773;
  uStack_18 = 0x40f76b;
  FUN_00403358((int *)&local_8);
  return;
}


