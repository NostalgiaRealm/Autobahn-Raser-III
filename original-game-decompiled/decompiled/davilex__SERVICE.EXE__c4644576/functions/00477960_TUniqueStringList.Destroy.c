
/* ==== TUniqueStringList.Destroy @ 00477960 ==== 
 * signature: undefined TUniqueStringList.Destroy(void)
 * body: 00477960-004779df
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TUniqueStringList_Destroy(int *param_1,char param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  uint uStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_14 = (code *)0x47796b;
  piStack_8 = FUN_0040355c(param_1,param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  bStack_9 = extraout_DL;
  if ((char)piStack_8[0xc] != '\0') {
    pcStack_14 = (code *)&stack0xfffffffc;
    iVar1 = (**(code **)(*piStack_8 + 0x14))();
    uStack_10 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uStack_10 = thunk_FUN_00402868(uStack_10);
    }
    while (-1 < (int)uStack_10) {
      piVar2 = (int *)(**(code **)(*piStack_8 + 0x18))(piStack_8,uStack_10);
      uVar3 = FUN_004031bc(piVar2);
      bVar4 = SBORROW4(uStack_10,1);
      uStack_10 = uStack_10 - 1;
      if (bVar4) {
        thunk_FUN_00402868(uVar3);
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004779e7;
  pcStack_18 = (code *)0x4779df;
  TStringList_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


