
/* ==== FUN_004e4960 @ 004e4960 ==== 
 * signature: undefined FUN_004e4960(void)
 * body: 004e4960-004e51f3
 */

void FUN_004e4960(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  int iStackY_138;
  int iStackY_134;
  int iStackY_130;
  undefined1 uStackY_12c;
  undefined4 uStackY_128;
  undefined1 uStackY_124;
  int iStackY_120;
  undefined1 uStackY_11c;
  undefined4 uStackY_118;
  undefined1 uStackY_114;
  int iStackY_110;
  undefined4 uStackY_10c;
  undefined1 *puStackY_108;
  undefined4 uStackY_104;
  undefined *puStackY_100;
  undefined1 auStackY_fc [4];
  undefined *puStackY_f8;
  undefined1 auStackY_f4 [4];
  undefined *puStackY_f0;
  undefined1 auStackY_ec [4];
  undefined *puStackY_e8;
  undefined1 auStackY_e4 [4];
  int iStackY_e0;
  undefined *puStackY_dc;
  undefined4 uStackY_d8;
  undefined *puStackY_d4;
  undefined4 uStackY_d0;
  undefined *puStackY_cc;
  undefined4 uStackY_c8;
  undefined *puStackY_c4;
  undefined4 uStackY_c0;
  undefined *puStackY_bc;
  undefined4 uStackY_b8;
  int iStackY_b4;
  undefined1 *puStackY_b0;
  undefined4 uStackY_ac;
  undefined *puStackY_a8;
  undefined4 uStackY_a4;
  undefined *puStackY_a0;
  undefined4 uStackY_9c;
  undefined *puStackY_98;
  undefined4 uStackY_94;
  undefined *puStackY_90;
  undefined4 uStackY_8c;
  int iStackY_88;
  undefined4 uStackY_84;
  undefined *puStackY_80;
  undefined4 uStackY_7c;
  undefined *puStackY_78;
  undefined4 uStackY_74;
  undefined4 uStackY_70;
  int iStackY_6c;
  undefined4 uStackY_68;
  undefined4 uStackY_64;
  undefined *puStackY_60;
  undefined4 uStackY_5c;
  int iStackY_58;
  undefined1 *puStackY_54;
  undefined1 *puStackY_50;
  undefined1 uStackY_4c;
  int iStackY_48;
  undefined1 uStackY_44;
  int iStackY_40;
  undefined *puStackY_3c;
  undefined *puStackY_38;
  undefined4 *puVar2;
  int *piVar3;
  char *pcStack_30;
  int in_stack_ffffffd4;
  undefined1 *puVar4;
  int in_stack_ffffffd8;
  int in_stack_ffffffdc;
  int iVar5;
  char **ppcVar6;
  undefined1 *puStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined *)0x26;
  do {
    puStack_10 = puStack_10 + -1;
  } while (puStack_10 != (undefined *)0x0);
  puStack_18 = &UNK_004e51f4;
  puStack_1c = (undefined1 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  piStack_c = param_2;
  iStack_8 = param_1;
  cVar1 = FUN_00498610(*(undefined4 *)(*(int *)(param_1 + 0x28) + 0x58));
  if (cVar1 == '\0') {
LAB_004e49c6:
    FUN_004065fc((undefined4 *)0x4e4890,(int *)&puStack_10);
  }
  else {
    piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x58);
    iVar5 = 0x4e49a7;
    (**(code **)(*piVar3 + 0x6c))(piVar3,&stack0xffffffe0);
    iVar5 = FUN_00404174(iVar5);
    if (iVar5 < 1) goto LAB_004e49c6;
    piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x58);
    (**(code **)(*piVar3 + 0x6c))(piVar3,&puStack_10);
  }
  cVar1 = FUN_00498610(*(undefined4 *)(*(int *)(iStack_8 + 0x28) + 0x4c));
  if (cVar1 == '\0') {
LAB_004e4a15:
    FUN_004065fc((undefined4 *)0x4e4898,(int *)&puStack_14);
  }
  else {
    piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x4c);
    (**(code **)(*piVar3 + 0x6c))(piVar3,&stack0xffffffdc);
    iVar5 = FUN_00404174(in_stack_ffffffdc);
    if (iVar5 < 1) goto LAB_004e4a15;
    piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x4c);
    (**(code **)(*piVar3 + 0x6c))(piVar3,&puStack_14);
  }
  cVar1 = FUN_00498610(*(undefined4 *)(*(int *)(iStack_8 + 0x28) + 0x54));
  if (cVar1 == '\0') {
LAB_004e4a64:
    FUN_004065fc((undefined4 *)0x4e48a0,(int *)&puStack_18);
  }
  else {
    piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x54);
    (**(code **)(*piVar3 + 0x6c))(piVar3,&stack0xffffffd8);
    iVar5 = FUN_00404174(in_stack_ffffffd8);
    if (iVar5 < 1) goto LAB_004e4a64;
    piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x54);
    (**(code **)(*piVar3 + 0x6c))(piVar3,&puStack_18);
  }
  cVar1 = FUN_00498610(*(undefined4 *)(*(int *)(iStack_8 + 0x28) + 0x50));
  if (cVar1 != '\0') {
    piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x50);
    (**(code **)(*piVar3 + 0x6c))(piVar3,&stack0xffffffd4);
    iVar5 = FUN_00404174(in_stack_ffffffd4);
    if (0 < iVar5) {
      piVar3 = *(int **)(*(int *)(iStack_8 + 0x28) + 0x50);
      (**(code **)(*piVar3 + 0x6c))(piVar3,&puStack_1c);
      goto LAB_004e4ac0;
    }
  }
  FUN_004065fc((undefined4 *)&UNK_004e48e0,(int *)&puStack_1c);
LAB_004e4ac0:
  (**(code **)(*piStack_c + 0x34))
            (piStack_c,
             "{\\rtf1\\ansi\\deff0\\deftab720{\\fonttbl{\\f0\\fswiss MS Sans Serif;}{\\f1\\froman\\fcharset2{\\*\\fname Symbol;}MT Symbol;}{\\f2\\fswiss\\fcharset1 MS Sans Serif;}{\\f3\\fswiss\\fprq2 Arial;}{\\f4\\fnil\\fprq2\\fcharset2 Wingdings;}{\\f5\\fswiss Tahoma;}}"
            );
  (**(code **)(*piStack_c + 0x34))(piStack_c,"{\\colortbl\\red0\\green0\\blue0;}");
  ppcVar6 = &pcStack_30;
  FUN_004065fc((undefined4 *)0x4e4870,(int *)&puStackY_3c);
  puStackY_38 = puStackY_3c;
  FUN_0040a7a0("\\deflang1033\\pard\\plain\\f3\\fs32\\cf0\\b %s\\plain\\f3\\fs20\\cf0 ",&puStackY_38
               ,0,ppcVar6);
  (**(code **)(*piStack_c + 0x34))(piStack_c,pcStack_30);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_004e5368);
  piVar3 = &iStackY_40;
  FUN_004065fc((undefined4 *)0x4e4878,(int *)&puStackY_54);
  puStackY_50 = puStackY_54;
  uStackY_4c = 0xb;
  FUN_004065fc((undefined4 *)0x4e4880,&iStackY_58);
  iStackY_48 = iStackY_58;
  uStackY_44 = 0xb;
  FUN_0040a7a0("\\par \\pard\\tx4828\\tx6816\\plain\\f3\\fs24\\cf0 %s\\tab \\plain\\f3\\fs24\\cf0\\i %s"
               ,&puStackY_50,1,piVar3);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStackY_40);
  puVar2 = &uStackY_5c;
  FUN_004065fc((undefined4 *)0x4e4888,(int *)&puStackY_60);
  puStackY_38 = puStackY_60;
  FUN_0040a7a0("\\par \\tab %s ",&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_5c);
  puStackY_38 = puStack_10;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b %s ",&puStackY_38,0,&uStackY_64);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_64);
  puVar2 = &uStackY_68;
  puStackY_50 = puStack_14;
  uStackY_4c = 0xb;
  FUN_004065fc((undefined4 *)&UNK_004e4918,&iStackY_6c);
  iStackY_48 = iStackY_6c;
  uStackY_44 = 0xb;
  FUN_0040a7a0("\\par \\pard\\tx4828\\tx6816\\tx6930\\plain\\lang1043\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0\\b \\tab \\plain\\f3\\fs24\\cf0 %s\\tab :\\plain\\lang1043\\f3\\fs24\\cf0\\b "
               ,&puStackY_50,1,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_68);
  puStackY_38 = puStack_18;
  FUN_0040a7a0("\\par %s ",&puStackY_38,0,&uStackY_70);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_70);
  puVar2 = &uStackY_74;
  FUN_004065fc((undefined4 *)&UNK_004e4938,(int *)&puStackY_78);
  puStackY_38 = puStackY_78;
  FUN_0040a7a0("\\par \\tab \\plain\\lang1033\\f3\\fs24\\cf0 %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0 "
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_74);
  puVar2 = &uStackY_7c;
  FUN_004065fc((undefined4 *)&UNK_004e4950,(int *)&puStackY_80);
  puStackY_38 = puStackY_80;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b \\tab \\plain\\lang1033\\f3\\fs24\\cf0 %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0 "
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_7c);
  puVar2 = &uStackY_84;
  puStackY_50 = puStack_1c;
  uStackY_4c = 0xb;
  FUN_004065fc((undefined4 *)&UNK_004e48e8,&iStackY_88);
  iStackY_48 = iStackY_88;
  uStackY_44 = 0xb;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b %s\\plain\\lang1033\\f3\\fs24\\cf0 \\tab %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0 "
               ,&puStackY_50,1,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_84);
  puVar2 = &uStackY_8c;
  FUN_004065fc((undefined4 *)&UNK_004e48f0,(int *)&puStackY_90);
  puStackY_38 = puStackY_90;
  FUN_0040a7a0("\\par \\tab %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\f3\\fs24\\cf0\\b "
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_8c);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_004e5368);
  puVar2 = &uStackY_94;
  FUN_004065fc((undefined4 *)&UNK_004e4920,(int *)&puStackY_98);
  puStackY_38 = puStackY_98;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0 \\tab %s\\tab :",&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_94);
  puVar2 = &uStackY_9c;
  FUN_004065fc((undefined4 *)&UNK_004e4928,(int *)&puStackY_a0);
  puStackY_38 = puStackY_a0;
  FUN_0040a7a0("\\par \\tab %s\\tab :",&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_9c);
  puVar2 = &uStackY_a4;
  FUN_004065fc((undefined4 *)&UNK_004e4930,(int *)&puStackY_a8);
  puStackY_38 = puStackY_a8;
  FUN_0040a7a0("\\par \\tab %s\\tab :",&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_a4);
  puVar2 = &uStackY_ac;
  FUN_004065fc((undefined4 *)&UNK_004e4958,(int *)&puStackY_b0);
  puStackY_50 = puStackY_b0;
  uStackY_4c = 0xb;
  FUN_004065fc((undefined4 *)0x4e48a8,&iStackY_b4);
  iStackY_48 = iStackY_b4;
  uStackY_44 = 0xb;
  FUN_0040a7a0("\\par \\tab %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&puStackY_50,1,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_ac);
  puVar2 = &uStackY_b8;
  FUN_004065fc((undefined4 *)&UNK_004e48c8,(int *)&puStackY_bc);
  puStackY_38 = puStackY_bc;
  FUN_0040a7a0("\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_b8);
  puVar2 = &uStackY_c0;
  FUN_004065fc((undefined4 *)&UNK_004e48b8,(int *)&puStackY_c4);
  puStackY_38 = puStackY_c4;
  FUN_0040a7a0("\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_c0);
  puVar2 = &uStackY_c8;
  FUN_004065fc((undefined4 *)&UNK_004e48c0,(int *)&puStackY_cc);
  puStackY_38 = puStackY_cc;
  FUN_0040a7a0("\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_c8);
  puVar2 = &uStackY_d0;
  FUN_004065fc((undefined4 *)0x4e48b0,(int *)&puStackY_d4);
  puStackY_38 = puStackY_d4;
  FUN_0040a7a0("\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_d0);
  puVar2 = &uStackY_d8;
  FUN_004065fc((undefined4 *)&UNK_004e48d0,(int *)&puStackY_dc);
  puStackY_38 = puStackY_dc;
  FUN_0040a7a0("\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&puStackY_38,0,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_d8);
  puVar4 = auStackY_e4;
  FUN_004065fc((undefined4 *)&UNK_004e48f8,(int *)&puStackY_e8);
  puStackY_38 = puStackY_e8;
  FUN_0040a7a0("\\par \\tab \\plain\\f3\\fs24\\cf0 %s\\tab :\\tab ",&puStackY_38,0,puVar4);
  puVar4 = auStackY_ec;
  FUN_004065fc((undefined4 *)&UNK_004e4900,(int *)&puStackY_f0);
  puStackY_38 = puStackY_f0;
  FUN_0040a7a0("\\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  \\plain\\lang1033\\f3\\fs20\\cf0 NL "
               ,&puStackY_38,0,puVar4);
  puVar4 = auStackY_f4;
  FUN_004065fc((undefined4 *)&UNK_004e4908,(int *)&puStackY_f8);
  puStackY_38 = puStackY_f8;
  FUN_0040a7a0("\\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  \\plain\\lang1033\\f3\\fs20\\cf0 EN "
               ,&puStackY_38,0,puVar4);
  puVar4 = auStackY_fc;
  pcStack_30 = (char *)0x4e505d;
  FUN_004065fc((undefined4 *)&UNK_004e4910,(int *)&puStackY_100);
  puStackY_38 = puStackY_100;
  pcStack_30 = (char *)0x4e5079;
  FUN_0040a7a0("\\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  \\plain\\lang1033\\f3\\fs20\\cf0 DU "
               ,&puStackY_38,0,puVar4);
  pcStack_30 = 
  "\\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  \\plain\\lang1033\\f3\\fs20\\cf0 FR"
  ;
  FUN_00404234(&iStackY_e0,5);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStackY_e0);
  puVar2 = &uStackY_104;
  puStackY_38 = (undefined *)0x4e50b9;
  FUN_004065fc((undefined4 *)&UNK_004e48d8,(int *)&puStackY_108);
  puStackY_50 = puStackY_108;
  uStackY_4c = 0xb;
  puStackY_38 = (undefined *)0x4e50d7;
  (**(code **)(**(int **)(iStack_8 + 0x28) + 0x48))(*(int **)(iStack_8 + 0x28),&uStackY_10c);
  iStackY_48 = uStackY_10c;
  uStackY_44 = 0xb;
  puStackY_38 = (undefined *)0x4e50f6;
  FUN_0040a7a0("\\par \\pard\\tx4828\\tx6816\\tx6930\\plain\\lang1033\\f3\\fs24\\cf0\\b %s: %s \\par"
               ,&puStackY_50,1,puVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,uStackY_104);
  piVar3 = &iStackY_110;
  puStackY_38 = (undefined *)0x4e511b;
  FUN_004065fc((undefined4 *)&UNK_004e4940,&iStackY_134);
  iStackY_130 = iStackY_134;
  uStackY_12c = 0xb;
  puStackY_38 = (undefined *)0x4e5139;
  uStackY_128 = FUN_00474cdc(*(int *)(iStack_8 + 0x44));
  uStackY_124 = 0;
  puStackY_38 = (undefined *)0x4e5156;
  FUN_004065fc((undefined4 *)&UNK_004e4948,&iStackY_138);
  iStackY_120 = iStackY_138;
  uStackY_11c = 0xb;
  uStackY_118 = *(undefined4 *)(iStack_8 + 0x24);
  uStackY_114 = 0xb;
  puStackY_38 = (undefined *)0x4e5191;
  FUN_0040a7a0("\\par \\pard\\tx4828\\tx6816\\tx6930\\plain\\lang1033\\f3\\fs24\\cf0 %s: %d\\tab %s\\tab :\\tab %s"
               ,&iStackY_130,3,piVar3);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStackY_110);
  (**(code **)(*piStack_c + 0x34))
            (piStack_c,
             "\\par \\pard\\tx2556\\plain\\lang1033\\f3\\fs24\\cf0 --------------------------------------------------------------------------------------------------------------------"
            );
  *in_FS_OFFSET = pcStack_30;
  FUN_00403efc(&iStackY_138,2);
  FUN_00403efc(&iStackY_110,0x30);
  FUN_00403efc(&iStackY_40,2);
  FUN_00403efc((int *)&pcStack_30,9);
  return;
}


