
/* ==== TComponent.vmt_00c @ 00418f18 ==== 
 * signature: undefined __register TComponent.vmt_00c(int param_1)
 * body: 00418f18-00418f20
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TComponent_vmt_00c(int param_1)

{
  *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xfe;
  return;
}


