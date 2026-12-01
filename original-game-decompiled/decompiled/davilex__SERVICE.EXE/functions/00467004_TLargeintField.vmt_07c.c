
/* ==== TLargeintField.vmt_07c @ 00467004 ==== 
 * signature: undefined TLargeintField.vmt_07c(void)
 * body: 00467004-004670dc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLargeintField_vmt_07c(int *param_1,int *param_2,char param_3)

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
  pcStack_128 = thunk_FUN_004038d4;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  cVar1 = FUN_004670ec(param_1,&iStack_c);
  if (cVar1 == '\0') {
    FUN_00403e30(param_2);
  }
  else {
    if ((param_3 == '\0') && (param_1[0x33] != 0)) {
      FUN_00403ec8((int *)&puStack_10,param_1[0x33]);
      uVar2 = extraout_ECX_00;
      uVar3 = extraout_EDX_00;
    }
    else {
      FUN_00403ec8((int *)&puStack_10,param_1[0x32]);
      uVar2 = extraout_ECX;
      uVar3 = extraout_EDX;
    }
    if (puStack_10 == (undefined *)0x0) {
      uStackY_138 = 0x46707f;
      FUN_00405acc(abStack_110,uVar3,uVar2,iStack_c,uStack_8);
      FUN_00404050(param_2,abStack_110);
    }
    else {
      uStackY_138 = SUB104((float10)CONCAT44(uStack_8,iStack_c),0);
      FUN_0040a468(puStack_10,(int *)&puStack_114);
      FUN_00403e84(param_2,puStack_114);
    }
  }
  *in_FS_OFFSET = uStackY_138;
  FUN_00403e30((int *)&puStack_114);
  FUN_00403e30((int *)&puStack_10);
  return;
}


