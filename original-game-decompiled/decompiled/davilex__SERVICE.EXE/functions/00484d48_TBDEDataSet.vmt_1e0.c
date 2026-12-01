
/* ==== TBDEDataSet.vmt_1e0 @ 00484d48 ==== 
 * signature: undefined TBDEDataSet.vmt_1e0(void)
 * body: 00484d48-00484dcc;00484dd4-00484ddb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_1e0(int *param_1,int param_2,VARIANTARG *param_3,VARIANT *param_4,char *param_5
                        )

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_28;
  code *pcStackY_24;
  undefined1 *puStackY_20;
  
  FUN_00404c78(param_4,(VARIANTARG *)PTR_DAT_0050a504);
  puStackY_20 = (undefined1 *)0x484d7a;
  cVar1 = FUN_00484a9c(param_1,param_2,param_3,0,0);
  if (cVar1 != '\0') {
    puStackY_20 = (undefined1 *)0x484d88;
    FUN_0046a588((int)param_1,5);
    pcStackY_24 = thunk_FUN_004038d4;
    uStackY_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_28;
    puStackY_20 = &stack0xfffffffc;
    uVar2 = FUN_0046bc40((int)param_1);
    (**(code **)(*param_1 + 0x3c))(param_1,uVar2);
    FUN_0046af04((int)param_1,param_5,param_4);
    *in_FS_OFFSET = uStackY_28;
    puStackY_20 = (undefined1 *)0x484dd4;
    pcStackY_24 = (code *)0x484dcc;
    FUN_0046a5a4((int)param_1,1);
    return;
  }
  return;
}


