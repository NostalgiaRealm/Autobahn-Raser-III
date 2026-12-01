
/* ==== TAppOrderPropRefList.vmt_00c @ 00488f60 ==== 
 * signature: undefined TAppOrderPropRefList.vmt_00c(void)
 * body: 00488f60-0048900f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TAppOrderPropRefList_vmt_00c(int *param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  byte *pbStack_18;
  int iStack_14;
  undefined1 uStack_d;
  byte *pbStack_c;
  int *piStack_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  iStack_14 = 0;
  pbStack_18 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pbStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = FUN_0048ab44(*(int **)(param_1[9] + 4),param_2);
  if (((*(byte *)(iVar1 + 0x18) & 0x40) != 0) && ((*(byte *)(piStack_8[9] + 8) & 0x10) == 0)) {
    piVar3 = &iStack_14;
    FUN_00406310(&PTR_DAT_00488f58,(int *)&pbStack_18);
    uStack_20 = *(undefined4 *)(piStack_8[9] + 0xc);
    uStack_1c = 0xb;
    FUN_0040a2bc(pbStack_18,&uStack_20,0,piVar3);
    FUN_00403e14(iStack_14);
  }
  uVar2 = TAppInfoPropRefList_vmt_00c(piStack_8,pbStack_c);
  uStack_d = (undefined1)uVar2;
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00489017;
  pcStack_28 = (code *)0x48900f;
  FUN_00403e54((int *)&pbStack_18,2);
  return;
}


