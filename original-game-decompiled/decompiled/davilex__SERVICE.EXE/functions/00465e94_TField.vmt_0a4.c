
/* ==== TField.vmt_0a4 @ 00465e94 ==== 
 * signature: undefined __register TField.vmt_0a4(int param_1, uint param_2)
 * body: 00465e94-00465ef4;00465efc-00465f0a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_0a4(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar2 = (char)param_2;
  if (cVar2 != *(char *)(param_1 + 0x32)) {
    if (*(int *)(param_1 + 0x2c) != 0) {
      uStack_14 = 0x465eb3;
      FUN_00464720(*(int *)(param_1 + 0x2c),param_2,param_1);
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
      iVar1 = *(int *)(iVar1 + 0x60);
      uStack_14 = 0x465ece;
      FUN_00463468(iVar1);
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      *(char *)(param_1 + 0x32) = cVar2;
      *in_FS_OFFSET = uStack_1c;
      uStack_14 = 0x465f06;
      uStack_18 = 0x465ef4;
      FUN_0046349c(iVar1);
      return;
    }
    uStack_14 = 0x465f03;
    FUN_00464e0c(param_1);
    *(char *)(param_1 + 0x32) = cVar2;
  }
  return;
}


