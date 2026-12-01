
/* ==== TBDEDataSet.set_OnUpdateError @ 0048e444 ==== 
 * signature: undefined TBDEDataSet.set_OnUpdateError(void)
 * body: 0048e444-0048e47b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBDEDataSet_set_OnUpdateError
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = TBDEDataSet_get_Active(param_1);
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_0048dfe0(param_1);
    FUN_0048e1dc(param_1,(char)uVar2);
  }
  *(undefined4 *)(param_1 + 0x218) = param_4;
  *(undefined4 *)(param_1 + 0x21c) = param_5;
  return;
}


