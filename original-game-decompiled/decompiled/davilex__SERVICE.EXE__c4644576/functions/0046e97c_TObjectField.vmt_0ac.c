
/* ==== TObjectField.vmt_0ac @ 0046e97c ==== 
 * signature: undefined __register TObjectField.vmt_0ac(int param_1, char param_2)
 * body: 0046e97c-0046ea06;0046ea0e-0046ea4d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_0ac(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (*(char *)(param_1 + 0x36) != param_2) {
    iVar3 = *(int *)(param_1 + 0x28);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) != 0)) {
      iVar3 = *(int *)(iVar3 + 0x60);
      puStack_1c = (undefined1 *)0x46e9b1;
      FUN_004687c4(iVar3);
      pcStack_20 = thunk_FUN_0040391c;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      *(char *)(param_1 + 0x36) = param_2;
      puStack_1c = &stack0xfffffffc;
      iVar1 = FUN_00469c18(*(int *)(param_1 + 0xd0));
      if (-1 < iVar1 + -1) {
        iVar4 = 0;
        do {
          iVar2 = FUN_00469b98(*(int *)(param_1 + 0xd0),iVar4);
          *(char *)(iVar2 + 0x36) = param_2;
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      *in_FS_OFFSET = uStack_24;
      puStack_1c = (undefined1 *)0x46ea47;
      pcStack_20 = (code *)0x46ea06;
      FUN_004687fc(iVar3);
      return;
    }
    puStack_1c = (undefined1 *)0x46ea15;
    FUN_0046a17c(param_1);
    *(char *)(param_1 + 0x36) = param_2;
    puStack_1c = (undefined1 *)0x46ea26;
    iVar3 = FUN_00469c18(*(int *)(param_1 + 0xd0));
    if (-1 < iVar3 + -1) {
      iVar1 = 0;
      do {
        puStack_1c = (undefined1 *)0x46ea3d;
        iVar4 = FUN_00469b98(*(int *)(param_1 + 0xd0),iVar1);
        *(char *)(iVar4 + 0x36) = param_2;
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}


