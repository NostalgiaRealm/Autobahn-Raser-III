
/* ==== TIntegerField.vmt_084 @ 0046c13c ==== 
 * signature: undefined TIntegerField.vmt_084(void)
 * body: 0046c13c-0046c211
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIntegerField_vmt_084(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  undefined4 *puStack_110;
  byte abStack_10c [256];
  undefined *puStack_c;
  uint uStack_8;
  
  puStack_120 = &stack0xfffffffc;
  puStack_110 = (undefined4 *)0x0;
  puStack_c = (undefined *)0x0;
  pcStack_124 = thunk_FUN_0040391c;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  cVar1 = FUN_0046c220(param_1,&uStack_8,param_3);
  if (cVar1 == '\0') {
    FUN_00403ed8(param_2);
  }
  else {
    if (((char)param_3 == '\0') && (param_1[0x35] != 0)) {
      FUN_00403f70((int *)&puStack_c,param_1[0x35]);
    }
    else {
      FUN_00403f70((int *)&puStack_c,param_1[0x34]);
    }
    if (puStack_c == (undefined *)0x0) {
      FUN_00402ed8(uStack_8,(char *)abStack_10c);
      FUN_004040fc(param_2,abStack_10c);
    }
    else {
      uStack_134 = SUB104((float10)(int)uStack_8,0);
      FUN_0040a94c(puStack_c,(int *)&puStack_110);
      FUN_00403f2c(param_2,puStack_110);
    }
  }
  *in_FS_OFFSET = uStack_134;
  FUN_00403ed8((int *)&puStack_110);
  FUN_00403ed8((int *)&puStack_c);
  return;
}


