
/* ==== FUN_0051b4b0 @ 0051b4b0 ==== 
 * signature: undefined FUN_0051b4b0(void)
 * body: 0051b4b0-0051b67c
 */

void FUN_0051b4b0(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined *puStackY_48;
  undefined4 uStackY_44;
  undefined *puStackY_40;
  undefined4 uStackY_3c;
  undefined *puStackY_38;
  undefined4 uStackY_34;
  undefined *puStackY_30;
  undefined4 uStackY_2c;
  undefined *puStackY_28;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  iVar1 = 8;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  LOCK();
  UNLOCK();
  puStack_18 = (undefined1 *)0x51b4d5;
  FUN_00404328(0);
  puStack_1c = &UNK_0051b67d;
  puStack_20 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*param_2 + 0x34))
            (param_2,
             "{\\rtf1\\ansi\\deff0\\deftab720{\\fonttbl{\\f0\\fswiss MS Sans Serif;}{\\f1\\froman\\fcharset2{\\*\\fname Symbol;}MT Symbol;}{\\f2\\fswiss\\fcharset1 MS Sans Serif;}{\\f3\\fswiss\\fprq2 Arial;}{\\f4\\fnil\\fprq2\\fcharset2 Wingdings;}{\\f5\\fswiss Tahoma;}}"
            );
  (**(code **)(*param_2 + 0x34))(param_2,"{\\colortbl\\red0\\green0\\blue0;}");
  puVar2 = &stack0xffffffec;
  puStackY_28 = (undefined *)0x51b50e;
  FUN_004065fc((undefined4 *)&UNK_0051b480,(int *)&puStack_20);
  puStack_1c = puStack_20;
  puStack_18._0_1_ = 0xb;
  puStackY_28 = (undefined *)0x51b527;
  FUN_0040a7a0("\\deflang1033\\pard\\plain\\f3\\fs32\\cf0\\b %s\\plain\\f3\\fs20\\cf0 ",&puStack_1c,
               0,puVar2);
  (**(code **)(*param_2 + 0x34))(param_2,unaff_EBX);
  (**(code **)(*param_2 + 0x34))(param_2,&UNK_0051b7f4);
  puVar2 = &stack0xffffffdc;
  puStackY_28 = (undefined *)0x51b550;
  FUN_004065fc((undefined4 *)&UNK_0051b488,(int *)&puStackY_28);
  puStack_1c = puStackY_28;
  puStack_18._0_1_ = 0xb;
  puStackY_28 = (undefined *)0x51b569;
  FUN_0040a7a0("\\par \\pard\\tx4828\\tx6816\\plain\\f3\\fs24\\cf0 %s",&puStack_1c,0,puVar2);
  (**(code **)(*param_2 + 0x34))(param_2,puVar2);
  puVar3 = &uStackY_2c;
  puStackY_28 = (undefined *)0x51b585;
  FUN_004065fc((undefined4 *)&UNK_0051b490,(int *)&puStackY_30);
  puStack_1c = puStackY_30;
  puStack_18._0_1_ = 0xb;
  puStackY_28 = (undefined *)0x51b59e;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b %s",&puStack_1c,0,puVar3);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_2c);
  puVar3 = &uStackY_34;
  puStackY_28 = (undefined *)0x51b5ba;
  FUN_004065fc((undefined4 *)&UNK_0051b498,(int *)&puStackY_38);
  puStack_1c = puStackY_38;
  puStack_18._0_1_ = 0xb;
  puStackY_28 = (undefined *)0x51b5d3;
  FUN_0040a7a0("\\par \\plain\\lang1043\\f3\\fs24\\cf0\\b\\protect %s",&puStack_1c,0,puVar3);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_34);
  puVar3 = &uStackY_3c;
  puStackY_28 = (undefined *)0x51b5ef;
  FUN_004065fc((undefined4 *)&UNK_0051b4a0,(int *)&puStackY_40);
  puStack_1c = puStackY_40;
  puStack_18._0_1_ = 0xb;
  puStackY_28 = (undefined *)0x51b608;
  FUN_0040a7a0("\\par %s",&puStack_1c,0,puVar3);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_3c);
  puVar3 = &uStackY_44;
  puStackY_28 = (undefined *)0x51b624;
  FUN_004065fc((undefined4 *)&UNK_0051b4a8,(int *)&puStackY_48);
  puStack_1c = puStackY_48;
  puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,0xb);
  puStackY_28 = (undefined *)0x51b63d;
  FUN_0040a7a0("\\par Fax: %s",&puStack_1c,0,puVar3);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_44);
  (**(code **)(*param_2 + 0x34))
            (param_2,
             "\\par \\pard\\tx2556\\plain\\f3\\fs24\\cf0 --------------------------------------------------------------------------------------------------------------------"
            );
  *in_FS_OFFSET = puStack_20;
  puStack_18 = &UNK_0051b684;
  puStack_1c = (undefined *)0x51b66f;
  FUN_00403efc((int *)&puStackY_48,0xb);
  puStack_1c = (undefined *)0x51b67c;
  FUN_00403efc((int *)&stack0xffffffec,2);
  return;
}


