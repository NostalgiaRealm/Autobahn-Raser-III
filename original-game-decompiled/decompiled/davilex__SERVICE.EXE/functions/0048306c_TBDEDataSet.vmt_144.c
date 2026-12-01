
/* ==== TBDEDataSet.vmt_144 @ 0048306c ==== 
 * signature: undefined TBDEDataSet.vmt_144(void)
 * body: 0048306c-004830c8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_144(int *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  FUN_0046c644(param_1);
  if ((char)param_1[0x70] == '\x01') {
    iVar2 = (**(code **)(*param_1 + 0xf8))();
    if (param_2 != iVar2) {
      (**(code **)(*param_1 + 0xa4))();
      iVar2 = param_1[0x53];
      sVar1 = thunk_FUN_00476ae8(iVar2);
      if (sVar1 == 0) {
        (**(code **)(*param_1 + 0x1e8))(param_1,2,*param_1,iVar2,param_2);
        (**(code **)(*param_1 + 0x84))();
      }
    }
  }
  return;
}


