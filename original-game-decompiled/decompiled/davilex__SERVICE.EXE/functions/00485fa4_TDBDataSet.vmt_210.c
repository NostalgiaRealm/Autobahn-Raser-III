
/* ==== TDBDataSet.vmt_210 @ 00485fa4 ==== 
 * signature: undefined TDBDataSet.vmt_210(void)
 * body: 00485fa4-00486092
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TDBDataSet_vmt_210(int param_1,uint param_2,char param_3)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  
  bVar5 = param_2 < 0xf;
  iVar1 = (int)param_2 >> 3;
  if (param_2 < 0x10) {
    bVar5 = (*(byte *)(param_1 + 0x208 + iVar1) >> (param_2 & 7) & 1) != 0;
  }
  if (param_3 == '\0') {
    if (bVar5 != false) {
      if (param_2 < 0x10) {
        pbVar2 = (byte *)(param_1 + 0x208 + iVar1);
        *pbVar2 = *pbVar2 & ~('\x01' << (param_2 & 7));
      }
      if (*(short *)(param_1 + 0x208) == 0) {
        uVar4 = FUN_00485bf8(param_1);
        FUN_00482cc8(param_1,uVar4);
        FUN_00412134(*(int **)(*(int *)(param_1 + 0x20c) + 0x24),param_1);
        FUN_0047f688((*(int **)(param_1 + 0x20c))[0x11],*(int **)(param_1 + 0x20c));
        *(undefined4 *)(param_1 + 0x20c) = 0;
      }
    }
  }
  else if (bVar5 == false) {
    if (*(short *)(param_1 + 0x208) == 0) {
      FUN_00485b90(param_1);
      iVar3 = FUN_00485ee0(param_1);
      *(int *)(param_1 + 0x20c) = iVar3;
      FUN_00411d24(*(undefined4 **)(iVar3 + 0x24),param_1);
      FUN_00482cc8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x40));
      if ((*(char *)(*(int *)(param_1 + 0x20c) + 0x2b) != '\0') &&
         ((*(byte *)(param_1 + 0x20) & 0x10) != 0)) {
        FUN_004807fc(*(int *)(*(int *)(param_1 + 0x20c) + 0x44),'\x01');
      }
    }
    if (param_2 < 0x10) {
      pbVar2 = (byte *)(param_1 + 0x208 + iVar1);
      *pbVar2 = *pbVar2 | '\x01' << (param_2 & 7);
    }
  }
  return bVar5;
}


