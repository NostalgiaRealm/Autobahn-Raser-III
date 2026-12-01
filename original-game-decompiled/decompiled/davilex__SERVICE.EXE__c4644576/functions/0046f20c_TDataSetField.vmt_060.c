
/* ==== TDataSetField.vmt_060 @ 0046f20c ==== 
 * signature: undefined TDataSetField.vmt_060(void)
 * body: 0046f20c-0046f23b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TDataSetField_vmt_060(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = TField_vmt_060(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_0046f16c((int)param_1);
    if (iVar2 != 0) {
      uVar3 = TBDEDataSet_get_Active(param_1[0x3b]);
      if ((char)uVar3 != '\0') {
        return 1;
      }
    }
  }
  return 0;
}


