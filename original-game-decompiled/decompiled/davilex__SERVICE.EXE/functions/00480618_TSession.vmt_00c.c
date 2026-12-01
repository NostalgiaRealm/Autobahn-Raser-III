
/* ==== TSession.vmt_00c @ 00480618 ==== 
 * signature: undefined TSession.vmt_00c(void)
 * body: 00480618-00480665;0048068f-00480694
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TSession_vmt_00c(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = (undefined1 *)0x48062a;
  TComponent_vmt_00c(param_1);
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  if (*(char *)(param_1 + 0x43) != '\0') {
    puStack_18 = &stack0xfffffffc;
    FUN_00480f88(param_1);
  }
  if (*(char *)(param_1 + 0x3f) != '\0') {
    TSession_set_Active(param_1,'\x01');
  }
  *in_FS_OFFSET = uStack_20;
  return;
}


