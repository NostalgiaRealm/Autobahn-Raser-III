
/* ==== TDaviButton.set_Kind @ 004d1888 ==== 
 * signature: undefined TDaviButton.set_Kind(void)
 * body: 004d1888-004d19ad
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviButton_set_Kind(int *param_1,byte param_2)

{
  code *pcVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *puStack_14;
  int iStack_10;
  byte bStack_9;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_14 = (uint *)0x0;
  iStack_10 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  bStack_9 = param_2;
  piStack_8 = param_1;
  if (param_2 == *(byte *)(param_1 + 0x80)) goto LAB_004d1990;
  pcVar1 = (code *)&stack0xfffffffc;
  if (param_2 != 0) {
    TButton_set_Default(param_1,param_2 == 1);
    *(bool *)((int)piStack_8 + 0x1f1) = bStack_9 == 2;
    uVar3 = extraout_ECX;
    if ((*(byte *)(piStack_8 + 8) & 1) == 0) {
LAB_004d1904:
      if ((*(byte *)(piStack_8 + 8) & 1) == 0) goto LAB_004d190d;
    }
    else {
      TLabel_get_Caption((int)piStack_8,&iStack_10);
      uVar3 = extraout_ECX_00;
      if (iStack_10 != 0) goto LAB_004d1904;
LAB_004d190d:
      if (*(int *)(&DAT_00509a4c + (uint)bStack_9 * 4) != 0) {
        FUN_00406310(*(undefined4 **)(&DAT_00509a4c + (uint)bStack_9 * 4),(int *)&puStack_14);
        TLabel_set_Caption((int)piStack_8,puStack_14);
        uVar3 = extraout_ECX_01;
      }
    }
    piStack_8[0x7d] = *(int *)(&DAT_00509bb4 + (uint)bStack_9 * 4);
    piVar2 = (int *)FUN_004cebc4(bStack_9,piStack_8,uVar3);
    FUN_004cf384(piStack_8[0x7f],piVar2);
    TDaviButton_set_NumGlyphs(piStack_8,2);
    *(undefined1 *)(piStack_8 + 0x82) = 0;
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  *(byte *)(piStack_8 + 0x80) = bStack_9;
  (**(code **)(*piStack_8 + 0x78))();
LAB_004d1990:
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004d19b5;
  pcStack_1c = (code *)0x4d19a5;
  FUN_00403e30((int *)&puStack_14);
  pcStack_1c = (code *)0x4d19ad;
  FUN_00403e30(&iStack_10);
  return;
}


