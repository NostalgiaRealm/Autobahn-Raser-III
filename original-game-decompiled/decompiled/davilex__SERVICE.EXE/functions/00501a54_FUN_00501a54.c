
/* ==== FUN_00501a54 @ 00501a54 ==== 
 * signature: undefined FUN_00501a54(void)
 * body: 00501a54-00501c16
 */

void FUN_00501a54(undefined4 param_1,int *param_2,int param_3)

{
  undefined4 *in_FS_OFFSET;
  int *piVar1;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  iStack_14 = 0;
  iStack_20 = 0;
  puStack_28 = (undefined1 *)0x501a74;
  iStack_10 = param_3;
  piStack_c = param_2;
  uStack_8 = param_1;
  FUN_00404260(param_3);
  puStack_2c = &UNK_00501c17;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  puStack_28 = &stack0xfffffffc;
  (**(code **)(*piStack_c + 0x34))
            (piStack_c,
             "{\\rtf1\\ansi\\deff0\\deftab720{\\fonttbl{\\f0\\fswiss MS Sans Serif;}{\\f1\\froman\\fcharset2{\\*\\fname Symbol;}MT Symbol;}{\\f2\\fswiss\\fcharset1 MS Sans Serif;}{\\f3\\fswiss\\fprq2 Arial;}{\\f4\\fnil\\fprq2\\fcharset2 Wingdings;}{\\f5\\fswiss Tahoma;}}"
            );
  (**(code **)(*piStack_c + 0x34))(piStack_c,"{\\colortbl\\red0\\green0\\blue0;}");
  piVar1 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501a24,&iStack_20);
  iStack_1c = iStack_20;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\deflang1033\\pard\\plain\\f3\\fs32\\cf0\\b %s\\plain\\f3\\fs20\\cf0 ",
               &iStack_1c,0,piVar1);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_00501d8c);
  piVar1 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501a2c,&iStack_20);
  iStack_1c = iStack_20;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\pard\\tx4828\\tx6816\\plain\\f3\\fs24\\cf0 %s",&iStack_1c,0,piVar1);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar1 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501a34,&iStack_20);
  iStack_1c = iStack_20;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\plain\\f3\\fs24\\cf0\\b %s",&iStack_1c,0,piVar1);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar1 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501a3c,&iStack_20);
  iStack_1c = iStack_20;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\plain\\lang1043\\f3\\fs24\\cf0\\b\\protect %s",&iStack_1c,0,piVar1);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar1 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501a44,&iStack_20);
  iStack_1c = iStack_20;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par %s",&iStack_1c,0,piVar1);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar1 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501a4c,&iStack_20);
  iStack_1c = iStack_20;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par Fax: %s",&iStack_1c,0,piVar1);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  (**(code **)(*piStack_c + 0x34))
            (piStack_c,
             "\\par \\pard\\tx2556\\plain\\f3\\fs24\\cf0 --------------------------------------------------------------------------------------------------------------------"
            );
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_00501c1e;
  puStack_2c = (undefined *)0x501c09;
  FUN_00403e30(&iStack_20);
  puStack_2c = (undefined *)0x501c16;
  FUN_00403e54(&iStack_14,2);
  return;
}


