
/* ==== TDataSet.vmt_154 @ 004720c4 ==== 
 * signature: undefined TDataSet.vmt_154(void)
 * body: 004720c4-0047212b;00472133-00472136
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_154(int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x4720d7;
  cVar2 = (**(code **)(*param_1 + 0x1f0))();
  if ((cVar2 == '\0') && ((param_1[0x18] == 0 || (*(char *)(param_1[0x18] + 8) == '\0')))) {
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x16c))(param_1,1);
    puVar1 = puStack_10;
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x472133;
    pcStack_14 = (code *)0x47212b;
    (**(code **)(*param_1 + 0x9c))(param_1,*param_1,puVar1);
    return;
  }
  puStack_10 = (undefined1 *)0x4720f6;
  (**(code **)(*param_1 + 0x1d8))();
  return;
}


