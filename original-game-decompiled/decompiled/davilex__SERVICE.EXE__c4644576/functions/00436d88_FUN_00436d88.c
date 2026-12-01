
/* ==== FUN_00436d88 @ 00436d88 ==== 
 * signature: undefined __register FUN_00436d88(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00436d88-00436e11
 */

void FUN_00436d88(int *param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (PTR_DAT_00524718[8] != '\0') {
    pcVar1 = (code *)&stack0xfffffffc;
    if (param_1[0x56] != 0) {
      FUN_0044eab8(*(int *)PTR_DAT_005246ec,(int *)&local_8,param_3);
      iVar2 = FUN_0040940c((undefined *)param_1[0x56],local_8);
      pcVar1 = pcStack_10;
      if (iVar2 != 0) {
        ActivateKeyboardLayout(*(HKL *)(*(int *)PTR_DAT_005246ec + 0x30),1);
        pcVar1 = pcStack_10;
      }
    }
    pcStack_10 = pcVar1;
    if ((char)param_1[0x55] == '\0') {
      FUN_004386b4(param_1);
      FUN_0043cb98();
    }
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_00436e19;
  pcStack_14 = (code *)0x436e11;
  FUN_00403ed8((int *)&local_8);
  return;
}


