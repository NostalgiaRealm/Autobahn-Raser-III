
/* ==== TFloatField.vmt_07c @ 00467450 ==== 
 * signature: undefined TFloatField.vmt_07c(void)
 * body: 00467450-0046754e
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFloatField_vmt_07c(int *param_1,int *param_2,char param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 *puStack_18;
  double dStack_14;
  uint uStack_c;
  undefined *puStack_8;
  
  puStack_28 = &stack0xfffffffc;
  puStack_18 = (undefined4 *)0x0;
  puStack_8 = (undefined *)0x0;
  pcStack_2c = thunk_FUN_004038d4;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  cVar1 = FUN_00465334(param_1,(undefined4 *)&dStack_14);
  if (cVar1 == '\0') {
    FUN_00403e30(param_2);
  }
  else {
    if ((param_3 == '\0') && (param_1[0x33] != 0)) {
      FUN_00403ec8((int *)&puStack_8,param_1[0x33]);
    }
    else {
      FUN_00403ec8((int *)&puStack_8,param_1[0x32]);
    }
    if (puStack_8 == (undefined *)0x0) {
      if ((char)param_1[0x34] == '\0') {
        bVar2 = 0;
        uStack_c = 0;
      }
      else {
        if (param_3 == '\0') {
          bVar2 = 2;
        }
        else {
          bVar2 = 4;
        }
        uStack_c = (uint)(byte)*PTR_DAT_0050a6a4;
      }
      uStack_3c = SUB104((float10)dStack_14,0);
      FUN_0040a3f8(bVar2,param_1[0x35],uStack_c,(int *)&puStack_18);
      FUN_00403e84(param_2,puStack_18);
    }
    else {
      uStack_3c = SUB104((float10)dStack_14,0);
      FUN_0040a468(puStack_8,(int *)&puStack_18);
      FUN_00403e84(param_2,puStack_18);
    }
  }
  *in_FS_OFFSET = uStack_3c;
  FUN_00403e30((int *)&puStack_18);
  FUN_00403e30((int *)&puStack_8);
  return;
}


