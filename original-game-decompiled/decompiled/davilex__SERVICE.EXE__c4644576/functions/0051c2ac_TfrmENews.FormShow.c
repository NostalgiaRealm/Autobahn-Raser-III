
/* ==== TfrmENews.FormShow @ 0051c2ac ==== 
 * signature: undefined TfrmENews.FormShow(void)
 * body: 0051c2ac-0051c494
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmENews_FormShow(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  byte *pbStack_18;
  byte *pbStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  int iStack_8;
  
  pbStack_14 = &stack0xfffffffc;
  iVar3 = 4;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  pbStack_18 = &UNK_0051c4b7;
  pbStack_1c = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pbStack_1c;
  *(undefined4 *)(param_1 + 0x150) = 0x3f2;
  pbStack_20 = (byte *)0x51c2ee;
  uStack_10 = param_2;
  iStack_8 = param_1;
  (**(code **)(**(int **)(*(int *)(param_1 + 0x328) + 0x40) + 0x44))();
  pbStack_20 = (byte *)0x51c308;
  FUN_0049c068(*(int **)(iStack_8 + 0x2f4),*(int **)(*(int *)(iStack_8 + 0x328) + 0x24));
  pbStack_20 = (byte *)0x51c322;
  FUN_004fb6f0(*(int *)(iStack_8 + 0x2f8),*(int *)(*(int *)(iStack_8 + 0x328) + 0x40));
  pbStack_20 = (byte *)0x51c33c;
  FUN_0049c068(*(int **)(iStack_8 + 0x2fc),*(int **)(*(int *)(iStack_8 + 0x328) + 0x40));
  pbStack_20 = (byte *)0x51c348;
  piStack_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pbStack_24 = &UNK_0051c495;
  pbStack_28 = (byte *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pbStack_28;
  pbStack_20 = &stack0xfffffffc;
  FUN_0045ef60((int)piStack_c,-0x7ffffffe);
  cVar1 = FUN_0045f0f8((int)piStack_c,0x51c4cc,'\0');
  if (cVar1 != '\0') {
    FUN_0045f5b8((int)piStack_c,"BusinessSoftware",(int *)&pbStack_14);
    uVar2 = FUN_004efe2c(pbStack_14);
    (**(code **)(**(int **)(iStack_8 + 0x304) + 0xb8))(*(int **)(iStack_8 + 0x304),uVar2);
    FUN_0045f5b8((int)piStack_c,"PersonalSoftware",(int *)&pbStack_18);
    uVar2 = FUN_004efe2c(pbStack_18);
    (**(code **)(**(int **)(iStack_8 + 0x308) + 0xb8))(*(int **)(iStack_8 + 0x308),uVar2);
    FUN_0045f5b8((int)piStack_c,"HobbySoftware",(int *)&pbStack_1c);
    uVar2 = FUN_004efe2c(pbStack_1c);
    (**(code **)(**(int **)(iStack_8 + 0x30c) + 0xb8))(*(int **)(iStack_8 + 0x30c),uVar2);
    FUN_0045f5b8((int)piStack_c,"CourseSoftware",(int *)&pbStack_20);
    uVar2 = FUN_004efe2c(pbStack_20);
    (**(code **)(**(int **)(iStack_8 + 0x310) + 0xb8))(*(int **)(iStack_8 + 0x310),uVar2);
    FUN_0045f5b8((int)piStack_c,"GamesSoftware",(int *)&pbStack_24);
    uVar2 = FUN_004efe2c(pbStack_24);
    (**(code **)(**(int **)(iStack_8 + 0x314) + 0xb8))(*(int **)(iStack_8 + 0x314),uVar2);
    FUN_0045f5b8((int)piStack_c,"KidsSoftware",(int *)&pbStack_28);
    uVar2 = FUN_004efe2c(pbStack_28);
    (**(code **)(**(int **)(iStack_8 + 0x318) + 0xb8))(*(int **)(iStack_8 + 0x318),uVar2);
  }
  *in_FS_OFFSET = pbStack_28;
  pbStack_20 = &UNK_0051c49c;
  pbStack_24 = (byte *)0x51c494;
  FUN_004031bc(piStack_c);
  return;
}


