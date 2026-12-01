
/* ==== TDataSet.vmt_0fc @ 0046a83c ==== 
 * signature: undefined TDataSet.vmt_0fc(void)
 * body: 0046a83c-0046a8a0;0046a8a8-0046a8ab
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0fc(int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x46a84f;
  cVar2 = (**(code **)(*param_1 + 0x198))();
  if ((cVar2 == '\0') && ((param_1[0x18] == 0 || (*(char *)(param_1[0x18] + 8) == '\0')))) {
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x114))(param_1,1);
    puVar1 = puStack_10;
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x46a8a8;
    pcStack_14 = (code *)0x46a8a0;
    (**(code **)(*param_1 + 0x54))(param_1,*param_1,puVar1);
    return;
  }
  puStack_10 = (undefined1 *)0x46a86e;
  (**(code **)(*param_1 + 0x180))();
  return;
}


