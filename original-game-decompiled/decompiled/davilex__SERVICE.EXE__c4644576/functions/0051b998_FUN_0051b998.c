
/* ==== FUN_0051b998 @ 0051b998 ==== 
 * signature: undefined FUN_0051b998(void)
 * body: 0051b998-0051bc37
 */

void FUN_0051b998(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 unaff_EBX;
  undefined4 *in_FS_OFFSET;
  int iStackY_78;
  int iStackY_74;
  undefined4 uStackY_70;
  int iStackY_6c;
  int iStackY_68;
  undefined4 uStackY_64;
  int iStackY_60;
  int iStackY_5c;
  undefined4 uStackY_58;
  int iStackY_54;
  int iStackY_50;
  undefined4 uStackY_4c;
  int iStackY_48;
  int iStackY_44;
  undefined4 uStackY_40;
  int iStackY_3c;
  int iStackY_38;
  undefined1 uStackY_34;
  int iStackY_30;
  undefined *puStackY_2c;
  int iStackY_28;
  int *piVar3;
  undefined4 uStack_20;
  undefined *puStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  iVar2 = 0xe;
  do {
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  LOCK();
  UNLOCK();
  puStack_1c = &UNK_0051bc38;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  cVar1 = FUN_004e745c(0);
  if (cVar1 != '\0') {
    iStackY_28 = 0x51b9e0;
    FUN_004065fc((undefined4 *)&UNK_0051b968,&iStackY_28);
    iVar2 = iStackY_28;
    uStack_20 = CONCAT31(uStack_20._1_3_,0xb);
    iStackY_28 = 0x51b9f5;
    FUN_004e733c(0,&puStackY_2c);
    puStack_1c = puStackY_2c;
    puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,0xb);
    iStackY_28 = 0x51ba11;
    FUN_0040a7a0("\\par \\pard\\tx2272\\plain\\f3\\fs32\\cf0\\b %s\\tab %s\\plain\\f3\\fs32\\cf0 ",
                 &stack0xffffffdc,1,iVar2);
    (**(code **)(*param_2 + 0x34))(param_2,unaff_EBX);
  }
  (**(code **)(*param_2 + 0x34))(param_2,&UNK_0051bc98);
  piVar3 = &iStackY_30;
  iStackY_28 = 0x51ba3a;
  FUN_004065fc((undefined4 *)&UNK_0051b960,&iStackY_3c);
  iStackY_38 = iStackY_3c;
  uStackY_34 = 0xb;
  iStackY_28 = 0x51ba53;
  FUN_0040a7a0("\\par \\plain\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0",&iStackY_38,0,piVar3);
  (**(code **)(*param_2 + 0x34))(param_2,iStackY_30);
  (**(code **)(*param_2 + 0x34))(param_2,&UNK_0051bcf4);
  iStackY_28 = 0x51ba7c;
  FUN_004065fc((undefined4 *)&UNK_0051b970,&iStackY_44);
  uStack_20._0_1_ = 0xb;
  iStackY_28 = 0x51ba94;
  FUN_00498668(piRam00000030,&iStackY_48);
  puStack_1c = (undefined *)iStackY_48;
  puStack_18._0_1_ = 0xb;
  iStackY_28 = 0x51bab0;
  FUN_0040a7a0("\\par   %s\\tab %s",&stack0xffffffdc,1,iStackY_44);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_40);
  iStackY_28 = 0x51bacc;
  FUN_004065fc((undefined4 *)&UNK_0051b978,&iStackY_50);
  uStack_20._0_1_ = 0xb;
  iStackY_28 = 0x51bae4;
  FUN_00498668(piRam0000002c,&iStackY_54);
  puStack_1c = (undefined *)iStackY_54;
  puStack_18._0_1_ = 0xb;
  iStackY_28 = 0x51bb00;
  FUN_0040a7a0("\\par   %s\\tab %s",&stack0xffffffdc,1,iStackY_50);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_4c);
  iStackY_28 = 0x51bb1c;
  FUN_004065fc((undefined4 *)&UNK_0051b980,&iStackY_5c);
  uStack_20._0_1_ = 0xb;
  iStackY_28 = 0x51bb34;
  FUN_00498668(piRam00000028,&iStackY_60);
  puStack_1c = (undefined *)iStackY_60;
  puStack_18._0_1_ = 0xb;
  iStackY_28 = 0x51bb50;
  FUN_0040a7a0("\\par   %s\\tab %s",&stack0xffffffdc,1,iStackY_5c);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_58);
  iStackY_28 = 0x51bb6c;
  FUN_004065fc((undefined4 *)&UNK_0051b988,&iStackY_68);
  uStack_20._0_1_ = 0xb;
  iStackY_28 = 0x51bb84;
  FUN_00498668(piRam00000034,&iStackY_6c);
  puStack_1c = (undefined *)iStackY_6c;
  puStack_18._0_1_ = 0xb;
  iStackY_28 = 0x51bba0;
  FUN_0040a7a0("\\par   %s\\tab %s",&stack0xffffffdc,1,iStackY_68);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_64);
  iStackY_28 = 0x51bbbc;
  FUN_004065fc((undefined4 *)&UNK_0051b990,&iStackY_74);
  uStack_20 = CONCAT31(uStack_20._1_3_,0xb);
  iStackY_28 = 0x51bbd4;
  FUN_00498668(piRam00000038,&iStackY_78);
  puStack_1c = (undefined *)iStackY_78;
  puStack_18 = (undefined1 *)CONCAT31(puStack_18._1_3_,0xb);
  iStackY_28 = 0x51bbf0;
  FUN_0040a7a0("\\par   %s\\tab %s",&stack0xffffffdc,1,iStackY_74);
  (**(code **)(*param_2 + 0x34))(param_2,uStackY_70);
  (**(code **)(*param_2 + 0x34))(param_2,&UNK_0051bcf4);
  *in_FS_OFFSET = uStack_20;
  puStack_18 = &UNK_0051bc3f;
  puStack_1c = (undefined *)0x51bc22;
  FUN_00403efc(&iStackY_78,0x10);
  puStack_1c = (undefined *)0x51bc2f;
  FUN_00403efc(&iStackY_30,3);
  puStack_1c = (undefined *)0x51bc37;
  FUN_00403ed8((int *)&stack0xffffffec);
  return;
}


