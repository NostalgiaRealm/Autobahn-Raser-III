
/* ==== TSession.vmt_00c @ 00488c6c ==== 
 * signature: undefined TSession.vmt_00c(void)
 * body: 00488c6c-00488cb9;00488ce3-00488ce8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSession_vmt_00c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x488c7e;
  TComponent_vmt_00c(param_1);
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  if (*(char *)(param_1 + 0x43) != '\0') {
    puStack_18 = &stack0xfffffffc;
    FUN_004896e8(param_1);
  }
  if (*(char *)(param_1 + 0x3f) != '\0') {
    TSession_set_Active(param_1,'\x01');
  }
  *in_FS_OFFSET = uStack_20;
  return;
}


