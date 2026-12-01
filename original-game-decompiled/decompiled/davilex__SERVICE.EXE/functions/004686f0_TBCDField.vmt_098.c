
/* ==== TBCDField.vmt_098 @ 004686f0 ==== 
 * signature: undefined TBCDField.vmt_098(void)
 * body: 004686f0-0046879d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBCDField_vmt_098(int *param_1,undefined *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int iVar3;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined1 *puStack_30;
  byte *pbStack_24;
  int iStack_20;
  undefined *puStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  undefined1 uStack_10;
  
  puStack_30 = &stack0xfffffffc;
  iStack_20 = 0;
  pbStack_24 = (byte *)0x0;
  puStack_34 = &UNK_0046879e;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if (param_2 == (undefined *)0x0) {
    puStack_30 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0xb8))();
  }
  else {
    pbVar1 = FUN_00404270(param_2);
    uVar2 = FUN_0040ea37(pbVar1,(float10 *)&stack0xfffffff4,'\x01');
    if ((char)uVar2 == '\0') {
      iVar3 = 0;
      uStack_18 = 0xb;
      puStack_1c = param_2;
      FUN_00465418((int)param_1,&iStack_20);
      iStack_14 = iStack_20;
      uStack_10 = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a5b8,(int *)&pbStack_24);
      FUN_00463368(pbStack_24,&puStack_1c,1,iVar3);
    }
    (**(code **)(*param_1 + 0x88))();
  }
  *in_FS_OFFSET = uStack_38;
  puStack_30 = &UNK_004687a5;
  puStack_34 = (undefined *)0x46879d;
  FUN_00403e54((int *)&pbStack_24,2);
  return;
}


