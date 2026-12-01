
/* ==== TBDEDataSet.vmt_0e0 @ 00484280 ==== 
 * signature: undefined TBDEDataSet.vmt_0e0(void)
 * body: 00484280-004842ec
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TBDEDataSet_vmt_0e0(int param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (((*(char *)(param_1 + 0x8d) == '\x04') && (*(int *)(param_1 + 0x1c4) == 0)) &&
     (*(char *)(param_1 + 0x194) != '\0')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    iVar2 = (**(code **)(*param_2 + 0x6c))();
    if ((0 < iVar2) && (iVar2 = *(int *)(param_1 + 0x1c4), -1 < iVar2 + -1)) {
      iVar4 = 0;
      do {
        uVar3 = (**(code **)(*param_2 + 0x6c))();
        if (uVar3 == *(ushort *)(param_1 + 0x174 + iVar4 * 2)) {
          return 1;
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return uVar1;
}


