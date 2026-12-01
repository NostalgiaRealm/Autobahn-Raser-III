
/* ==== FUN_00501f30 @ 00501f30 ==== 
 * signature: undefined FUN_00501f30(void)
 * body: 00501f30-005021c0
 */

void FUN_00501f30(undefined4 param_1,int *param_2,int param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 *puStack_3c;
  int iStack_34;
  undefined1 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  int iStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  
  puStack_3c = &stack0xfffffffc;
  iStack_14 = 0;
  iStack_28 = 0;
  iStack_2c = 0;
  puStack_40 = &UNK_005021c1;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  iStack_10 = param_3;
  piStack_c = param_2;
  uStack_8 = param_1;
  cVar1 = FUN_004ca744(param_3);
  if (cVar1 != '\0') {
    piVar2 = &iStack_14;
    FUN_00406310((undefined4 *)&UNK_00501f00,&iStack_28);
    iStack_24 = iStack_28;
    uStack_20 = 0xb;
    FUN_004ca624(iStack_10,&iStack_2c);
    iStack_1c = iStack_2c;
    uStack_18 = 0xb;
    FUN_0040a2bc((byte *)
                 "\\par \\pard\\tx2272\\plain\\f3\\fs32\\cf0\\b %s\\tab %s\\plain\\f3\\fs32\\cf0 ",
                 &iStack_24,1,piVar2);
    (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  }
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_00502224);
  piVar2 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501ef8,&iStack_28);
  iStack_34 = iStack_28;
  uStack_30 = 0xb;
  FUN_0040a2bc((byte *)"\\par \\plain\\f3\\fs24\\cf0\\b %s\\plain\\f3\\fs24\\cf0",&iStack_34,0,
               piVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_00502280);
  piVar2 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501f08,&iStack_28);
  iStack_24 = iStack_28;
  uStack_20 = 0xb;
  FUN_0048e664(*(int **)(iStack_10 + 0x30),&iStack_2c);
  iStack_1c = iStack_2c;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par   %s\\tab %s",&iStack_24,1,piVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar2 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501f10,&iStack_28);
  iStack_24 = iStack_28;
  uStack_20 = 0xb;
  FUN_0048e664(*(int **)(iStack_10 + 0x2c),&iStack_2c);
  iStack_1c = iStack_2c;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par   %s\\tab %s",&iStack_24,1,piVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar2 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501f18,&iStack_28);
  iStack_24 = iStack_28;
  uStack_20 = 0xb;
  FUN_0048e664(*(int **)(iStack_10 + 0x28),&iStack_2c);
  iStack_1c = iStack_2c;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par   %s\\tab %s",&iStack_24,1,piVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar2 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501f20,&iStack_28);
  iStack_24 = iStack_28;
  uStack_20 = 0xb;
  FUN_0048e664(*(int **)(iStack_10 + 0x34),&iStack_2c);
  iStack_1c = iStack_2c;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par   %s\\tab %s",&iStack_24,1,piVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  piVar2 = &iStack_14;
  FUN_00406310((undefined4 *)&UNK_00501f28,&iStack_28);
  iStack_24 = iStack_28;
  uStack_20 = 0xb;
  FUN_0048e664(*(int **)(iStack_10 + 0x38),&iStack_2c);
  iStack_1c = iStack_2c;
  uStack_18 = 0xb;
  FUN_0040a2bc((byte *)"\\par   %s\\tab %s",&iStack_24,1,piVar2);
  (**(code **)(*piStack_c + 0x34))(piStack_c,iStack_14);
  (**(code **)(*piStack_c + 0x34))(piStack_c,&UNK_00502280);
  *in_FS_OFFSET = uStack_44;
  puStack_3c = &UNK_005021c8;
  puStack_40 = (undefined *)0x5021b8;
  FUN_00403e54(&iStack_2c,2);
  puStack_40 = (undefined *)0x5021c0;
  FUN_00403e30(&iStack_14);
  return;
}


