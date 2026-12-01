
/* ==== FUN_004e60c8 @ 004e60c8 ==== 
 * signature: undefined FUN_004e60c8(void)
 * body: 004e60c8-004e618e
 */

void FUN_004e60c8(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_18 = 0;
  puStack_24 = &UNK_004e618f;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piStack_c = param_2;
  iStack_8 = param_1;
  (**(code **)(*param_2 + 0x40))();
  (**(code **)(*piStack_c + 0x34))
            (piStack_c,
             "{\\rtf1\\ansi\\deff0\\deftab720{\\fonttbl{\\f0\\fswiss MS Sans Serif;}{\\f1\\froman\\fcharset2{\\*\\fname Symbol;}MT Symbol;}{\\f2\\fswiss\\fcharset1 MS Sans Serif;}{\\f3\\fswiss\\fprq2 MS Sans Serif;}}"
            );
  (**(code **)(*piStack_c + 0x34))(piStack_c,"{\\colortbl\\red0\\green0\\blue0;}");
  (**(code **)(*piStack_c + 0x34))(piStack_c,"\\deflang1033\\pard\\tx2880\\plain\\f3\\fs16\\b");
  iVar2 = (**(code **)(**(int **)(*(int *)(iStack_8 + 0x20) + 0x44) + 0x14))();
  if (0x1c < iVar2) {
    iVar2 = (**(code **)(**(int **)(*(int *)(iStack_8 + 0x20) + 0x44) + 0x14))();
    uVar3 = iVar2 - 1;
    if (SBORROW4(iVar2,1)) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    if (0x1a < (int)uVar3) {
      iStack_14 = uVar3 - 0x1a;
      iStack_10 = 0x1b;
      do {
        piVar1 = *(int **)(*(int *)(iStack_8 + 0x20) + 0x44);
        (**(code **)(*piVar1 + 0xc))(piVar1,iStack_10,&iStack_18);
        (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_18);
        iStack_10 = iStack_10 + 1;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_004e6196;
  puStack_24 = (undefined *)0x4e618e;
  FUN_00403ed8(&iStack_18);
  return;
}


