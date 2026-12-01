
/* ==== TStringField.vmt_084 @ 0046b8ec ==== 
 * signature: undefined TStringField.vmt_084(void)
 * body: 0046b8ec-0046b968
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringField_vmt_084(int *param_1,int *param_2,char param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *puStack_10;
  undefined4 *puStack_c;
  undefined4 *puStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  puStack_c = (undefined4 *)0x0;
  puStack_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if ((param_3 == '\0') || (param_1[0x14] == 0)) {
    (**(code **)(*param_1 + 0x58))(param_1,&puStack_10);
    FUN_00403f2c(param_2,puStack_10);
  }
  else {
    pcStack_20 = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x58))(param_1,&puStack_c);
    FUN_00457570((undefined *)param_1[0x14],puStack_c,(int *)&puStack_8);
    FUN_00403f2c(param_2,puStack_8);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0046b970;
  pcStack_24 = (code *)0x46b968;
  FUN_00403efc((int *)&puStack_10,3);
  return;
}


