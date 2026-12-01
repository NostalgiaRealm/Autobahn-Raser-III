
/* ==== TComponent.BeforeDestruction @ 00419204 ==== 
 * signature: undefined TComponent.BeforeDestruction(void)
 * body: 00419204-0041920f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TComponent_BeforeDestruction(int param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 8) == 0) {
    FUN_004193e0(param_1);
  }
  return;
}


