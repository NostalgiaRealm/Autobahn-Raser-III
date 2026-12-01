
/* ==== TDBDataSet.vmt_03c @ 0048ee20 ==== 
 * signature: undefined TDBDataSet.vmt_03c(void)
 * body: 0048ee20-0048ee7c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_03c(int param_1,int *param_2)

{
  int *piVar1;
  
  TDataSet_vmt_03c();
  if (*(int *)(param_1 + 0x180) != 0) {
    piVar1 = FUN_00404c14(0x20,"\x0e\x10TPacketAttribute ");
    FUN_00412414(param_2,(int)piVar1);
    FUN_00403f2c(piVar1,(undefined4 *)FUN_0048ee88);
    FUN_00405360((VARIANTARG *)(piVar1 + 2),*(undefined4 *)(*(int *)(param_1 + 0x180) + 0x62));
    *(undefined1 *)(piVar1 + 6) = 0;
  }
  return;
}


