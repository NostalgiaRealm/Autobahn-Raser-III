
/* ==== TField.vmt_0ac @ 0046b220 ==== 
 * signature: undefined __register TField.vmt_0ac(int param_1, uint param_2)
 * body: 0046b220-0046b280;0046b288-0046b296
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_0ac(int param_1,uint param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  cVar2 = (char)param_2;
  if (cVar2 != *(char *)(param_1 + 0x36)) {
    if (*(int *)(param_1 + 0x30) != 0) {
      uStack_14 = 0x46b23f;
      FUN_00469ab4(*(int *)(param_1 + 0x30),param_2,param_1);
    }
    iVar1 = *(int *)(param_1 + 0x28);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x60) != 0)) {
      iVar1 = *(int *)(iVar1 + 0x60);
      uStack_14 = 0x46b25a;
      FUN_004687c4(iVar1);
      uStack_1c = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c;
      *(char *)(param_1 + 0x36) = cVar2;
      *in_FS_OFFSET = uStack_1c;
      uStack_14 = 0x46b292;
      uStack_18 = 0x46b280;
      FUN_004687fc(iVar1);
      return;
    }
    uStack_14 = 0x46b28f;
    FUN_0046a17c(param_1);
    *(char *)(param_1 + 0x36) = cVar2;
  }
  return;
}


