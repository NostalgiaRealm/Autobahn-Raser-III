
/* ==== FUN_004d7570 @ 004d7570 ==== 
 * signature: LPVOID __thiscall FUN_004d7570(void * this, byte param_1)
 * body: 004d7570-004d75c6
 */

LPVOID __thiscall FUN_004d7570(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_005a7d05(this,0x1d8,*(int *)((int)this + -4),FUN_004d6b60);
    if ((param_1 & 1) != 0) {
      FUN_00599079((LPVOID)((int)this + -4));
    }
    return (LPVOID)((int)this + -4);
  }
  FUN_004d6b60((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(this);
  }
  return this;
}


