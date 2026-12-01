
/* ==== TfrmAddressChange.btnSendClick @ 0051b104 ==== 
 * signature: undefined TfrmAddressChange.btnSendClick(void)
 * body: 0051b104-0051b300
 * note: Name source: Delphi published method table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi published method table */

void TfrmAddressChange_btnSendClick(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  int iStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 *puStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined4 uStack_10;
  undefined4 *puStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  uStack_10 = 7;
  do {
    uStack_10 = uStack_10 + -1;
  } while (uStack_10 != 0);
  puStack_18 = &UNK_0051b301;
  puStack_1c = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_1c;
  puStack_20 = (undefined4 *)0x51b139;
  iStack_8 = param_1;
  cVar1 = FUN_00499884(param_1,*(undefined4 *)(param_1 + 0x38c));
  if (cVar1 != '\0') {
    puStack_20 = (undefined4 *)0x51b149;
    uVar3 = FUN_0051be18(iStack_8);
    if ((char)uVar3 != '\0') {
      puStack_20 = (undefined4 *)0x51b165;
      FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x40),(int *)&puStack_18);
      puStack_20 = (undefined4 *)0x51b16d;
      cVar1 = FUN_004cd544(puStack_18);
      if (cVar1 == '\0') {
        puStack_20 = (undefined4 *)0x51b2ad;
        FUN_004065fc(_DAT_005243c4,(int *)&puStack_40);
        puStack_20 = (undefined4 *)0x51b2b5;
        FUN_004cc974(puStack_40);
        puStack_20 = (undefined4 *)0x51b2c6;
        (**(code **)(**(int **)(iStack_8 + 0x344) + 0xb0))();
        *(undefined4 *)(iStack_8 + 0x234) = 0;
      }
      else {
        puStack_20 = (undefined4 *)0x51b183;
        FUN_004e71bc(*(undefined4 *)(iStack_8 + 0x38c));
        puStack_20 = (undefined4 *)0x51b18b;
        cVar1 = FUN_0051ad40(iStack_8);
        uStack_10 = CONCAT13(cVar1,(undefined3)uStack_10);
        if (cVar1 != '\0') {
          puStack_20 = (undefined4 *)0x51b1ac;
          FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x24),(int *)&puStack_1c);
          puStack_20 = (undefined4 *)0x51b1bc;
          FUN_004041c0((int *)&puStack_c,puStack_1c,(undefined4 *)&UNK_0051b314);
          puStack_20 = puStack_c;
          puStack_24 = (undefined4 *)0x51b1d3;
          FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x20),(int *)&puStack_20);
          puStack_24 = puStack_20;
          puStack_28 = &UNK_0051b314;
          puStack_2c = (undefined *)0x51b1e8;
          FUN_00404234((int *)&puStack_c,3);
          puStack_2c = (undefined *)0x51b1fc;
          FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x1c),(int *)&puStack_24);
          puStack_2c = (undefined *)0x51b207;
          FUN_0040417c((int *)&puStack_c,puStack_24);
          puStack_2c = (undefined *)0x51b21b;
          FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x388) + 0x40),(int *)&puStack_28);
          puStack_2c = puStack_28;
          puStack_30 = (undefined *)0x51b233;
          FUN_00498668(*(int **)(*(int *)(iStack_8 + 0x38c) + 0x40),(int *)&puStack_2c);
          puStack_30 = puStack_2c;
          iStack_34 = 0;
          puStack_38 = (undefined *)0x51b246;
          FUN_004065fc((undefined4 *)&UNK_0051b0ec,(int *)&puStack_30);
          puStack_38 = puStack_30;
          puStack_3c = (undefined *)0x51b259;
          FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,&iStack_34);
          puStack_3c = (undefined *)0x51b269;
          uVar2 = FUN_004ef2dc(iStack_34,&UNK_0051b320,puStack_c);
          uStack_10 = CONCAT13(uVar2,(undefined3)uStack_10);
        }
        if (uStack_10._3_1_ == '\0') {
          puStack_20 = (undefined4 *)0x51b296;
          FUN_004065fc((undefined4 *)&UNK_0051b0fc,(int *)&puStack_3c);
          puStack_20 = (undefined4 *)0x51b29e;
          FUN_004cc9f8(puStack_3c);
        }
        else {
          puStack_20 = (undefined4 *)0x51b27f;
          FUN_004065fc((undefined4 *)&UNK_0051b0f4,(int *)&puStack_38);
          puStack_20 = (undefined4 *)0x51b287;
          FUN_004cc9f8(puStack_38);
        }
      }
      goto LAB_0051b2de;
    }
  }
  *(undefined4 *)(iStack_8 + 0x234) = 0;
LAB_0051b2de:
  *in_FS_OFFSET = puStack_1c;
  puStack_14 = &UNK_0051b308;
  puStack_18 = (undefined *)0x51b2f8;
  FUN_00403efc((int *)&puStack_40,0xb);
  puStack_18 = (undefined *)0x51b300;
  FUN_00403ed8((int *)&puStack_c);
  return;
}


