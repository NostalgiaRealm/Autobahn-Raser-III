
/* ==== TBDEDataSet.vmt_058 @ 0048e550 ==== 
 * signature: undefined TBDEDataSet.vmt_058(void)
 * body: 0048e550-0048e5a6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_058(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_00403334(param_2,(int)&DAT_00484cd0);
  if ((char)uVar1 == '\0') {
    TDataSet_vmt_058(param_1,(int)param_2,param_3);
  }
  else {
    if (param_3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(param_3 + 0xc);
    }
    iVar2 = FUN_00487788((int)param_2,0);
    FUN_00468118((int *)&DAT_00463564,'\x01',(undefined4 *)param_2[1],(int)param_2,iVar3,
                 (uint)*(ushort *)(iVar2 + 4),(undefined4 *)0x0);
  }
  return;
}


