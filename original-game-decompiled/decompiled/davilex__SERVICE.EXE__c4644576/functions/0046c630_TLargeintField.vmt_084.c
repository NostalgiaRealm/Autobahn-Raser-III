
/* ==== TLargeintField.vmt_084 @ 0046c630 ==== 
 * signature: undefined TLargeintField.vmt_084(void)
 * body: 0046c630-0046c708
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLargeintField_vmt_084(int *param_1,int *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_138;
  undefined4 uStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  undefined4 *puStack_114;
  byte abStack_110 [256];
  undefined *puStack_10;
  int iStack_c;
  uint uStack_8;
  
  puStack_124 = &stack0xfffffffc;
  puStack_114 = (undefined4 *)0x0;
  puStack_10 = (undefined *)0x0;
  pcStack_128 = thunk_FUN_0040391c;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  cVar1 = FUN_0046c718(param_1,(int)&iStack_c,param_3);
  if (cVar1 == '\0') {
    FUN_00403ed8(param_2);
  }
  else {
    if (((char)param_3 == '\0') && (param_1[0x35] != 0)) {
      FUN_00403f70((int *)&puStack_10,param_1[0x35]);
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    }
    else {
      FUN_00403f70((int *)&puStack_10,param_1[0x34]);
      uVar2 = extraout_ECX;
      uVar3 = extraout_EDX;
    }
    if (puStack_10 == (undefined *)0x0) {
      uStackY_138 = 0x46c6ab;
      FUN_00405bdc(abStack_110,uVar3,uVar2,iStack_c,uStack_8);
      FUN_004040fc(param_2,abStack_110);
    }
    else {
      uStackY_138 = SUB104((float10)CONCAT44(uStack_8,iStack_c),0);
      FUN_0040a94c(puStack_10,(int *)&puStack_114);
      FUN_00403f2c(param_2,puStack_114);
    }
  }
  *in_FS_OFFSET = uStackY_138;
  FUN_00403ed8((int *)&puStack_114);
  FUN_00403ed8((int *)&puStack_10);
  return;
}


