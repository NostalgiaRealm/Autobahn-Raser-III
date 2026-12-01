
/* ==== TFloatField.vmt_084 @ 0046ca84 ==== 
 * signature: undefined TFloatField.vmt_084(void)
 * body: 0046ca84-0046cb8c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFloatField_vmt_084(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  byte bVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  double dStack_14;
  uint uStack_c;
  undefined *puStack_8;
  
  puStack_2c = &stack0xfffffffc;
  puStack_1c = (undefined4 *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_8 = (undefined *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  cVar1 = FUN_0046a680(param_1,(int)&dStack_14,CONCAT31((int3)((uint)param_3 >> 8),1));
  if (cVar1 == '\0') {
    FUN_00403ed8(param_2);
  }
  else {
    if (((char)param_3 == '\0') && (param_1[0x35] != 0)) {
      FUN_00403f70((int *)&puStack_8,param_1[0x35]);
    }
    else {
      FUN_00403f70((int *)&puStack_8,param_1[0x34]);
    }
    if (puStack_8 == (undefined *)0x0) {
      if ((char)param_1[0x36] == '\0') {
        bVar2 = 0;
        uStack_c = 0;
      }
      else {
        if ((char)param_3 == '\0') {
          bVar2 = 2;
        }
        else {
          bVar2 = 4;
        }
        uStack_c = (uint)(byte)*PTR_DAT_00524338;
      }
      uStack_40 = SUB104((float10)dStack_14,0);
      FUN_0040a8dc(bVar2,param_1[0x37],uStack_c,(int *)&puStack_18);
      FUN_00403f2c(param_2,puStack_18);
    }
    else {
      uStack_40 = SUB104((float10)dStack_14,0);
      FUN_0040a94c(puStack_8,(int *)&puStack_1c);
      FUN_00403f2c(param_2,puStack_1c);
    }
  }
  *in_FS_OFFSET = uStack_40;
  FUN_00403efc((int *)&puStack_1c,2);
  FUN_00403ed8((int *)&puStack_8);
  return;
}


