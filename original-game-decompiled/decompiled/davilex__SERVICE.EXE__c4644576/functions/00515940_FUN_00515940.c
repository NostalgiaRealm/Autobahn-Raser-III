
/* ==== FUN_00515940 @ 00515940 ==== 
 * signature: undefined FUN_00515940(void)
 * body: 00515940-00515a6e
 */

void FUN_00515940(undefined4 *param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 *puStackY_30;
  undefined4 *puStackY_2c;
  undefined *puStackY_28;
  undefined *puStackY_24;
  undefined4 *puStackY_20;
  undefined *puVar4;
  undefined4 **ppuVar5;
  undefined4 *puStack_18;
  uint *puStack_14;
  int iStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  iStack_10 = 5;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  puStack_14 = (uint *)0x51595e;
  piStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_18 = (undefined4 *)&UNK_00515a6f;
  puVar4 = (undefined *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffe4;
  puStackY_20 = (undefined4 *)0x51597b;
  puStack_14 = (uint *)&stack0xfffffffc;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&stack0xffffffe4);
  puStackY_20 = (undefined4 *)0x515986;
  FUN_00409bb4(puVar4,(int *)&puStack_18);
  puStackY_20 = (undefined4 *)0x515994;
  FUN_004041c0((int *)&puStack_14,puStack_18,puStack_8);
  puStackY_20 = (undefined4 *)0x51599c;
  FUN_004bdd50(puStack_14);
  puStackY_20 = (undefined4 *)0x5159a4;
  FUN_004028e8((undefined *)puStack_14);
  puStackY_20 = (undefined4 *)0x5159a9;
  FUN_004028ac();
  iStack_10 = 1;
  do {
    ppuVar5 = &puStackY_20;
    puStackY_24 = (undefined *)0x5159c0;
    FUN_004ce320(iStack_10,2,0x30,(int *)ppuVar5);
    puStackY_24 = (undefined *)0x5159d0;
    uVar1 = FUN_004041c0(piStack_c,(undefined4 *)"\\Report",puStackY_20);
    bVar3 = SCARRY4(iStack_10,1);
    iStack_10 = iStack_10 + 1;
    if (bVar3) {
      puStackY_24 = (undefined *)0x5159db;
      thunk_FUN_00402868(uVar1);
    }
    puStackY_24 = (undefined *)0x5159eb;
    FUN_004041c0((int *)&puStackY_24,puStack_14,(undefined4 *)*piStack_c);
    puVar4 = puStackY_24;
    puStackY_24 = (undefined *)0x5159f3;
    uVar2 = FUN_004bdd2c(puVar4);
  } while (((char)uVar2 != '\0') && (iStack_10 < 100));
  puStackY_24 = (undefined *)0x515a0d;
  FUN_004041c0((int *)&puStackY_28,puStack_14,(undefined4 *)*piStack_c);
  puStackY_24 = (undefined *)0x515a15;
  uVar2 = FUN_004bdd2c(puStackY_28);
  if ((char)uVar2 != '\0') {
    puStackY_24 = (undefined *)0x515a24;
    FUN_005157f0(puStack_14,&puStackY_2c);
    puStackY_20 = (undefined4 *)0x515a34;
    FUN_004041c0(piStack_c,(undefined4 *)&UNK_00515a94,puStackY_2c);
    puStackY_20 = (undefined4 *)0x515a44;
    FUN_004041c0((int *)&puStackY_30,puStack_14,(undefined4 *)*piStack_c);
    puStackY_20 = (undefined4 *)0x515a4c;
    FUN_004cccd4(puStackY_30);
  }
  *in_FS_OFFSET = ppuVar5;
  puStack_14 = (uint *)&UNK_00515a76;
  puStack_18 = (undefined4 *)0x515a66;
  FUN_00403efc((int *)&puStackY_30,8);
  puStack_18 = (undefined4 *)0x515a6e;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


