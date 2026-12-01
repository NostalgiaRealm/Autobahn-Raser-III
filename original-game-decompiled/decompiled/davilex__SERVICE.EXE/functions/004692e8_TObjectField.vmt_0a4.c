
/* ==== TObjectField.vmt_0a4 @ 004692e8 ==== 
 * signature: undefined __register TObjectField.vmt_0a4(int param_1, char param_2)
 * body: 004692e8-00469372;0046937a-004693b9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TObjectField_vmt_0a4(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (*(char *)(param_1 + 0x32) != param_2) {
    iVar3 = *(int *)(param_1 + 0x24);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x60) != 0)) {
      iVar3 = *(int *)(iVar3 + 0x60);
      puStack_1c = (undefined1 *)0x46931d;
      FUN_00463468(iVar3);
      pcStack_20 = thunk_FUN_004038d4;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      *(char *)(param_1 + 0x32) = param_2;
      puStack_1c = &stack0xfffffffc;
      iVar1 = FUN_00464884(*(int *)(param_1 + 200));
      if (-1 < iVar1 + -1) {
        iVar4 = 0;
        do {
          iVar2 = FUN_00464804(*(int *)(param_1 + 200),iVar4);
          *(char *)(iVar2 + 0x32) = param_2;
          iVar4 = iVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      *in_FS_OFFSET = uStack_24;
      puStack_1c = (undefined1 *)0x4693b3;
      pcStack_20 = (code *)0x469372;
      FUN_0046349c(iVar3);
      return;
    }
    puStack_1c = (undefined1 *)0x469381;
    FUN_00464e0c(param_1);
    *(char *)(param_1 + 0x32) = param_2;
    puStack_1c = (undefined1 *)0x469392;
    iVar3 = FUN_00464884(*(int *)(param_1 + 200));
    if (-1 < iVar3 + -1) {
      iVar1 = 0;
      do {
        puStack_1c = (undefined1 *)0x4693a9;
        iVar4 = FUN_00464804(*(int *)(param_1 + 200),iVar1);
        *(char *)(iVar4 + 0x32) = param_2;
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}


