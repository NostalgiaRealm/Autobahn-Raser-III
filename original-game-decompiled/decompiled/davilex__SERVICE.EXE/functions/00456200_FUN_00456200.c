
/* ==== FUN_00456200 @ 00456200 ==== 
 * signature: undefined FUN_00456200(void)
 * body: 00456200-00456203
 */

undefined1 FUN_00456200(byte *param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iStack_14;
  
  *param_1 = *param_1 & (byte)param_1;
  *param_1 = *param_1 + (byte)param_1;
  iStack_14 = 1;
  iVar2 = FUN_004040ac(*(int *)(param_1 + 0x204));
  if (0 < iVar2) {
    iVar4 = 1;
    do {
      uVar3 = FUN_00453f30(*(undefined **)(param_1 + 0x204),iVar4);
      bVar1 = (char)uVar3 - 1;
      if ((bVar1 < 2) || (bVar1 == 4)) {
        iStack_14 = iStack_14 + 1;
      }
      else if (((char)uVar3 == '\x04') && (param_2 != 0)) {
        if ((*(byte *)(param_2 + -1 + iStack_14) == param_1[0x208]) ||
           ((*(char *)(param_2 + -1 + iStack_14) == ' ' &&
            (*(char *)(*(int *)(param_1 + 0x204) + -1 + iVar4) != 'C')))) {
          *param_3 = iStack_14 + -1;
          return 0;
        }
        iStack_14 = iStack_14 + 1;
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return 1;
}


