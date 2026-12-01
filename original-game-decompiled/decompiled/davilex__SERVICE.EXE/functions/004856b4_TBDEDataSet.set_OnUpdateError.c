
/* ==== TBDEDataSet.set_OnUpdateError @ 004856b4 ==== 
 * signature: undefined TBDEDataSet.set_OnUpdateError(void)
 * body: 004856b4-004856eb
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBDEDataSet_set_OnUpdateError
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  bool bVar1;
  undefined4 uVar2;
  
  bVar1 = TBDEDataSet_get_Active(param_1);
  if (bVar1) {
    uVar2 = FUN_00485250(param_1);
    FUN_0048544c(param_1,(char)uVar2);
  }
  *(undefined4 *)(param_1 + 0x1f8) = param_4;
  *(undefined4 *)(param_1 + 0x1fc) = param_5;
  return;
}


