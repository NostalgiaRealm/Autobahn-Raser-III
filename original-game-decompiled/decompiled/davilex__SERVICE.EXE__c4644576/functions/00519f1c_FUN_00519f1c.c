
/* ==== FUN_00519f1c @ 00519f1c ==== 
 * signature: undefined FUN_00519f1c(void)
 * body: 00519f1c-00519fe3
 */

void FUN_00519f1c(undefined4 param_1,char param_2)

{
  int iVar1;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  char cStack_9;
  undefined4 uStack_8;
  
  puStack_20 = &stack0xfffffffc;
  iStack_1c = 0;
  iStack_14 = 0;
  iStack_18 = 0;
  puStack_24 = &UNK_0051a006;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_2c = (undefined1 *)0x519f4d;
  cStack_9 = param_2;
  uStack_8 = param_1;
  piStack_10 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',0);
  puStack_30 = &UNK_00519fe4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  FUN_0045ef60((int)piStack_10,-0x7ffffffe);
  cVar2 = FUN_0045f0f8((int)piStack_10,0x51a01c,'\x01');
  if (cVar2 != '\0') {
    if (cStack_9 == '\0') {
      FUN_004503b0(*(int *)PTR_DAT_00524514,&iStack_1c);
      FUN_0045f22c(piStack_10,iStack_1c);
    }
    else {
      FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,&iStack_14);
      iVar1 = iStack_14;
      FUN_004503b0(*(int *)PTR_DAT_00524514,&iStack_18);
      FUN_0045f578(piStack_10,iStack_18,iVar1);
    }
  }
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_00519feb;
  puStack_30 = (undefined *)0x519fe3;
  FUN_004031bc(piStack_10);
  return;
}


