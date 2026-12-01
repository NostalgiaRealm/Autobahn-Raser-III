
/* ==== TListView.set_OwnerData @ 004abb90 ==== 
 * signature: undefined TListView.set_OwnerData(void)
 * body: 004abb90-004abbb8
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TListView_set_OwnerData(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x224)) {
    FUN_004aa3bc(*(int *)(param_1 + 0x20c));
    *(char *)(param_1 + 0x224) = param_2;
    FUN_00435c64(param_1);
  }
  return;
}


