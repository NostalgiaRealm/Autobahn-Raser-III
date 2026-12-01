
/* ==== TStatusPanel.set_ParentBiDiMode @ 0049d574 ==== 
 * signature: undefined TStatusPanel.set_ParentBiDiMode(void)
 * body: 0049d574-0049d581
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_ParentBiDiMode(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x17)) {
    *(char *)((int)param_1 + 0x17) = (char)param_2;
    FUN_0049d584(param_1,param_2,param_3);
  }
  return;
}


