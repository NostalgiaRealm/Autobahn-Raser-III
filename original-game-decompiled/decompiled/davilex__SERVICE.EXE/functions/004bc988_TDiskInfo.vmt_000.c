
/* ==== TDiskInfo.vmt_000 @ 004bc988 ==== 
 * signature: undefined TDiskInfo.vmt_000(void)
 * body: 004bc988-004bca29
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDiskInfo_vmt_000(int param_1,undefined4 param_2,undefined4 param_3)

{
  LPCSTR lpRootPathName;
  UINT UVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined *puStack_18;
  UINT UStack_14;
  int *piStack_10;
  char cStack_9;
  int iStack_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  FUN_0046d46c(*(undefined4 **)(param_1 + 0x24),0,param_3);
  cStack_9 = 'A';
  uVar3 = extraout_EDX;
  do {
    FUN_00403fd4((int *)&puStack_18,CONCAT31((int3)((uint)uVar3 >> 8),cStack_9));
    FUN_004040b4((int *)&puStack_18,(undefined4 *)FUN_004bca40);
    lpRootPathName = FUN_00404270(puStack_18);
    UVar1 = GetDriveTypeA(lpRootPathName);
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX_00;
    if ((int)UVar1 < 0) {
      UVar1 = thunk_FUN_00402890(UVar1);
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_01;
    }
    UStack_14 = UVar1;
    if (UVar1 != 1) {
      piStack_10 = FUN_004bbe5c((int *)&DAT_004bbd70,'\x01',
                                CONCAT31((int3)((uint)uVar2 >> 8),cStack_9));
      (**(code **)(**(int **)(iStack_8 + 0x24) + 0xc))(*(int **)(iStack_8 + 0x24),piStack_10);
      uVar3 = extraout_EDX_02;
    }
    cStack_9 = cStack_9 + '\x01';
  } while (cStack_9 != '[');
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004bca31;
  pcStack_20 = (code *)0x4bca29;
  FUN_00403e30((int *)&puStack_18);
  return;
}


