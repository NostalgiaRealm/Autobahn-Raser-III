
/* ==== TUniqueStringList.Destroy @ 0046fb44 ==== 
 * signature: undefined TUniqueStringList.Destroy(void)
 * body: 0046fb44-0046fbc0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TUniqueStringList_Destroy(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int iStack_14;
  int iStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_18 = (code *)0x46fb4f;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bStack_9 = extraout_DL;
  if ((char)piStack_8[0xb] != '\0') {
    pcStack_18 = (code *)&stack0xfffffffc;
    iVar1 = (**(code **)(*piStack_8 + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_14 = uVar2 + 1;
      iStack_10 = 0;
      do {
        piVar3 = (int *)(**(code **)(*piStack_8 + 0x18))(piStack_8,iStack_10);
        FUN_00403220(piVar3);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0046fbc8;
  pcStack_1c = (code *)0x46fbc0;
  TStringList_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


