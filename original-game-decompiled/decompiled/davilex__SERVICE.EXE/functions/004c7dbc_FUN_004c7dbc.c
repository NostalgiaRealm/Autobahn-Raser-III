
/* ==== FUN_004c7dbc @ 004c7dbc ==== 
 * signature: undefined FUN_004c7dbc(void)
 * body: 004c7dbc-004c8643
 */

void FUN_004c7dbc(undefined4 param_1,int *param_2,int param_3)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  int *in_FS_OFFSET;
  int *piVar7;
  int iVar8;
  int iStack_78;
  code *pcStack_74;
  undefined1 *puStack_70;
  int iStack_6c;
  undefined1 uStack_68;
  undefined4 uStack_64;
  undefined1 uStack_60;
  int iStack_5c;
  undefined1 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined1 uStack_38;
  int iStack_34;
  undefined1 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined1 uStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  char *pcStack_8;
  char *pcVar3;
  
  uVar1 = (undefined2)((uint)param_1 >> 0x10);
  cVar2 = (char)param_1;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_ESI + -3) = *(char *)(unaff_ESI + -3) + 'P';
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  cVar6 = (char)((uint)param_3 >> 8);
  pcVar3[-3] = pcVar3[-3] + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)((int)param_2 + -3) = *(char *)((int)param_2 + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(unaff_EBP + unaff_EDI * 8);
  *pcVar3 = *pcVar3 + cVar6;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EBP + -3) = *(char *)(unaff_EBP + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EDI + -3) = *(char *)(unaff_EDI + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  cVar6 = (char)param_2;
  *(char *)(param_3 + -3) = *(char *)(param_3 + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EBX + -3) = *(char *)(unaff_EBX + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EBP + -3) = *(char *)(unaff_EBP + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EDI + -3) = *(char *)(unaff_EDI + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  cVar6 = (char)unaff_EBX;
  *(char *)(param_3 + -3) = *(char *)(param_3 + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EBX + -3) = *(char *)(unaff_EBX + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EBP + -3) = *(char *)(unaff_EBP + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EDI + -3) = *(char *)(unaff_EDI + -3) + cVar6;
  *pcVar3 = *pcVar3 + cVar2;
  pcVar3 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(param_3 + -3) = *(char *)(param_3 + -3) + cVar2;
  *pcVar3 = *pcVar3 + cVar2;
  pcStack_8 = (char *)(CONCAT22(uVar1,CONCAT11(0x50,cVar2)) | 0xdc000000);
  *(char *)(unaff_EBX + -3) = *(char *)(unaff_EBX + -3) + cVar2;
  *pcStack_8 = *pcStack_8 + cVar2;
  puStack_70 = &stack0xfffffffc;
  iStack_20 = 0;
  iStack_2c = 0;
  iStack_40 = 0;
  iStack_44 = 0;
  iStack_48 = 0;
  iStack_4c = 0;
  iStack_10 = 0;
  iStack_14 = 0;
  iStack_18 = 0;
  iStack_1c = 0;
  pcStack_74 = thunk_FUN_004038d4;
  iStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_78;
  piStack_c = param_2;
  uVar4 = FUN_0048e60c(*(int **)(*(int *)(pcStack_8 + 0x28) + 0x58));
  if ((char)uVar4 == '\0') {
LAB_004c7f2c:
    FUN_00406310((undefined4 *)0x4c7de0,&iStack_10);
  }
  else {
    (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x58) + 0x6c))
              (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x58),&iStack_20);
    iVar5 = FUN_004040ac(iStack_20);
    if (iVar5 < 1) goto LAB_004c7f2c;
    (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x58) + 0x6c))
              (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x58),&iStack_10);
  }
  uVar4 = FUN_0048e60c(*(int **)(*(int *)(pcStack_8 + 0x28) + 0x4c));
  if ((char)uVar4 == '\0') {
LAB_004c7f7b:
    FUN_00406310((undefined4 *)0x4c7de8,&iStack_14);
  }
  else {
    (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x4c) + 0x6c))
              (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x4c),&iStack_20);
    iVar5 = FUN_004040ac(iStack_20);
    if (iVar5 < 1) goto LAB_004c7f7b;
    (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x4c) + 0x6c))
              (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x4c),&iStack_14);
  }
  uVar4 = FUN_0048e60c(*(int **)(*(int *)(pcStack_8 + 0x28) + 0x54));
  if ((char)uVar4 == '\0') {
LAB_004c7fca:
    FUN_00406310((undefined4 *)0x4c7df0,&iStack_18);
  }
  else {
    (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x54) + 0x6c))
              (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x54),&iStack_20);
    iVar5 = FUN_004040ac(iStack_20);
    if (iVar5 < 1) goto LAB_004c7fca;
    (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x54) + 0x6c))
              (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x54),&iStack_18);
  }
  uVar4 = FUN_0048e60c(*(int **)(*(int *)(pcStack_8 + 0x28) + 0x50));
  if ((char)uVar4 != '\0') {
    (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x50) + 0x6c))
              (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x50),&iStack_20);
    iVar5 = FUN_004040ac(iStack_20);
    if (0 < iVar5) {
      (**(code **)(**(int **)(*(int *)(pcStack_8 + 0x28) + 0x50) + 0x6c))
                (*(int **)(*(int *)(pcStack_8 + 0x28) + 0x50),&iStack_1c);
      goto LAB_004c8026;
    }
  }
  FUN_00406310((undefined4 *)0x4c7e30,&iStack_1c);
LAB_004c8026:
  (**(code **)(*piStack_c + 0x34))
            (piStack_c,
             "{\\rtf1\\ansi\\deff0\\deftab720{\\fonttbl{\\f0\\fswiss MS Sans Serif;}{\\f1\\froman\\fcharset2{\\*\\fname Symbol;}MT Symbol;}{\\f2\\fswiss\\fcharset1 MS Sans Serif;}{\\f3\\fswiss\\fprq2 Arial;}{\\f4\\fnil\\fprq2\\fcharset2 Wingdings;}{\\f5\\fswiss Tahoma;}}"
            );
  (**(code **)(*piStack_c + 0x34))(piStack_c,"{\\colortbl\\red0\\green0\\blue0;}");
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7dc0,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\deflang1033\\pard\\plain\\f3\\fs32\\cf0\\b %s\\plain\\f3\\fs20\\cf0 ",
               &iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&DAT_004c87b8);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7dc8,&iStack_2c);
  iStack_3c = iStack_2c;
  uStack_38 = 0xb;
  FUN_00406310((undefined4 *)0x4c7dd0,&iStack_40);
  iStack_34 = iStack_40;
  uStack_30 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\pard\\tx4828\\tx6816\\plain\\f3\\fs24\\cf0 %s\\tab \\plain\\f3\\fs24\\cf0\\i %s"
               ,&iStack_3c,1,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7dd8,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\tab %s ",&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  iStack_28 = iStack_10;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\plain\\f3\\fs24\\cf0\\b %s ",&iStack_28,0,&iStack_20);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  iStack_3c = iStack_14;
  uStack_38 = 0xb;
  FUN_00406310((undefined4 *)0x4c7e68,&iStack_2c);
  iStack_34 = iStack_2c;
  uStack_30 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\pard\\tx4828\\tx6816\\tx6930\\plain\\lang1043\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0\\b \\tab \\plain\\f3\\fs24\\cf0 %s\\tab :\\plain\\lang1043\\f3\\fs24\\cf0\\b "
               ,&iStack_3c,1,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  iStack_28 = iStack_18;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\par %s ",&iStack_28,0,&iStack_20);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e88,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab \\plain\\lang1033\\f3\\fs24\\cf0 %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0 "
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7ea0,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\plain\\f3\\fs24\\cf0\\b \\tab \\plain\\lang1033\\f3\\fs24\\cf0 %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0 "
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  iStack_3c = iStack_1c;
  uStack_38 = 0xb;
  FUN_00406310((undefined4 *)0x4c7e38,&iStack_2c);
  iStack_34 = iStack_2c;
  uStack_30 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\plain\\f3\\fs24\\cf0\\b %s\\plain\\lang1033\\f3\\fs24\\cf0 \\tab %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0 "
               ,&iStack_3c,1,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e40,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\f3\\fs24\\cf0\\b "
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&DAT_004c87b8);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e70,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\plain\\f3\\fs24\\cf0 \\tab %s\\tab :",&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e78,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\tab %s\\tab :",&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e80,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\tab %s\\tab :",&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7ea8,&iStack_2c);
  iStack_3c = iStack_2c;
  uStack_38 = 0xb;
  FUN_00406310((undefined4 *)0x4c7df8,&iStack_40);
  iStack_34 = iStack_40;
  uStack_30 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab %s\\tab :\\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&iStack_3c,1,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e18,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e08,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e10,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e00,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e20,&iStack_2c);
  iStack_28 = iStack_2c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\tab \\tab \\tab \\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  %s"
               ,&iStack_28,0,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_2c;
  FUN_00406310((undefined4 *)0x4c7e48,&iStack_40);
  iStack_28 = iStack_40;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\tab \\plain\\f3\\fs24\\cf0 %s\\tab :\\tab ",&iStack_28,0,piVar7);
  piVar7 = &iStack_40;
  FUN_00406310((undefined4 *)0x4c7e50,&iStack_44);
  iStack_28 = iStack_44;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  \\plain\\lang1033\\f3\\fs20\\cf0 NL "
               ,&iStack_28,0,piVar7);
  piVar7 = &iStack_44;
  FUN_00406310((undefined4 *)0x4c7e58,&iStack_48);
  iStack_28 = iStack_48;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  \\plain\\lang1033\\f3\\fs20\\cf0 EN "
               ,&iStack_28,0,piVar7);
  piVar7 = &iStack_48;
  iVar8 = iStack_44;
  FUN_00406310((undefined4 *)0x4c7e60,&iStack_4c);
  iStack_28 = iStack_4c;
  uStack_24 = 0xb;
  FUN_0040a2bc((byte *)
               "\\plain\\lang1033\\f4\\fs24\\cf0 o\\plain\\lang1033\\f3\\fs24\\cf0  \\plain\\lang1033\\f3\\fs20\\cf0 DU"
               ,&iStack_28,0,piVar7);
  iVar5 = iStack_48;
  FUN_0040416c(&iStack_20,4);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20,*piStack_c,iVar5,iVar8);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e28,&iStack_2c);
  iStack_3c = iStack_2c;
  uStack_38 = 0xb;
  (**(code **)(**(int **)(pcStack_8 + 0x28) + 0x34))(*(int **)(pcStack_8 + 0x28),&iStack_40);
  iStack_34 = iStack_40;
  uStack_30 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\pard\\li6958\\fi-2130\\tx4828\\tx6816\\tx6930\\plain\\f3\\fs24 %s\\tab :\\tab\\b %s\\plain\\lang1033\\f3\\fs24\\cf0 "
               ,&iStack_3c,1,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  piVar7 = &iStack_20;
  FUN_00406310((undefined4 *)0x4c7e90,&iStack_2c);
  iStack_6c = iStack_2c;
  uStack_68 = 0xb;
  uStack_64 = FUN_0046d5bc(*(int *)(pcStack_8 + 0x44));
  uStack_60 = 0;
  FUN_00406310((undefined4 *)0x4c7e98,&iStack_40);
  iStack_5c = iStack_40;
  uStack_58 = 0xb;
  uStack_54 = *(undefined4 *)(pcStack_8 + 0x24);
  uStack_50 = 0xb;
  FUN_0040a2bc((byte *)
               "\\par \\pard\\tx4828\\tx6816\\tx6930\\plain\\lang1033\\f3\\fs24\\cf0 %s: %d\\tab %s\\tab :\\tab %s"
               ,&iStack_6c,3,piVar7);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_20);
  (**(code **)(*piStack_c + 0x34))
            (piStack_c,
             "\\par \\pard\\tx2556\\plain\\lang1033\\f3\\fs24\\cf0 --------------------------------------------------------------------------------------------------------------------"
            );
  *in_FS_OFFSET = iVar5;
  FUN_00403e54(&iStack_4c,4);
  FUN_00403e30(&iStack_2c);
  FUN_00403e54(&iStack_20,5);
  return;
}


