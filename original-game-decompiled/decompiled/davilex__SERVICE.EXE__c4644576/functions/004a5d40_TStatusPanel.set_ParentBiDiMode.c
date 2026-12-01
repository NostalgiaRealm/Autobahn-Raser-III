
/* ==== TStatusPanel.set_ParentBiDiMode @ 004a5d40 ==== 
 * signature: undefined TStatusPanel.set_ParentBiDiMode(void)
 * body: 004a5d40-004a5d4d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TStatusPanel_set_ParentBiDiMode(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x17)) {
    *(char *)((int)param_1 + 0x17) = (char)param_2;
    FUN_004a5d50(param_1,param_2,param_3);
  }
  return;
}


