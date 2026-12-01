
/* ==== FUN_0050f1c8 @ 0050f1c8 ==== 
 * signature: undefined FUN_0050f1c8(void)
 * body: 0050f1c8-0050f340
 */

void FUN_0050f1c8(int *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *in_FS_OFFSET;
  int iStackY_30;
  undefined4 uStackY_2c;
  undefined4 *puStackY_28;
  undefined1 **ppuVar4;
  undefined4 **ppuVar5;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int iStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_14 = &stack0xfffffffc;
  iStack_10 = 5;
  do {
    iStack_10 = iStack_10 + -1;
  } while (iStack_10 != 0);
  puStack_18 = &UNK_0050f341;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  uStack_20 = 0x50f1f4;
  piStack_8 = param_1;
  FUN_0050f040(param_1,&piStack_c);
  if (piStack_c != (int *)0x0) {
    uStack_20 = 0x50f206;
    cVar2 = (**(code **)(*piStack_c + 0x18))();
    if (cVar2 != '\0') {
      uStack_20 = 0;
      ppuVar4 = &puStack_14;
      puStackY_28 = (undefined4 *)0x50f21f;
      (**(code **)(*piStack_c + 0x2c))(piStack_c,&uStack_20);
      uStack_1c = uStack_20;
      puStack_18._0_1_ = 0xb;
      puStackY_28 = &uStack_1c;
      uStackY_2c = 0x50f23a;
      FUN_004065fc((undefined4 *)&UNK_0050f1c0,(int *)&stack0xffffffdc);
      puVar1 = puStackY_28;
      puStackY_28 = (undefined4 *)0x50f245;
      FUN_0040a7a0(ppuVar4,puVar1,0,ppuVar4);
      iVar3 = FUN_0045b98c(puStack_14,3,CONCAT22(extraout_var,3));
      if (iVar3 == 6) {
        uStack_20 = 0x50f270;
        cVar2 = (**(code **)(*piStack_c + 0xc))(piStack_c,piStack_8[0xd4]);
        if (cVar2 == '\0') {
          uStack_20 = 0;
          ppuVar5 = &puStackY_28;
          puStackY_28 = (undefined4 *)0x50f2df;
          (**(code **)(*piStack_c + 0x2c))(piStack_c,&uStackY_2c);
          uStack_1c = uStackY_2c;
          puStack_18 = (undefined *)CONCAT31(puStack_18._1_3_,0xb);
          puStackY_28 = &uStack_1c;
          uStackY_2c = 0x50f2fa;
          FUN_004065fc((undefined4 *)&UNK_0050f1b8,&iStackY_30);
          puVar1 = puStackY_28;
          puStackY_28 = (undefined4 *)0x50f305;
          FUN_0040a7a0(iStackY_30,puVar1,0,ppuVar5);
          FUN_0045b98c(puStackY_28,1,CONCAT22(extraout_var_00,4));
        }
        else {
          uStack_20 = 0x50f27c;
          iVar3 = FUN_004ad824(piStack_8);
          uStack_20 = 0x50f281;
          iStack_10 = FUN_004aa170(iVar3);
          uStack_20 = 0x50f28c;
          FUN_00406654((int *)&piStack_c);
          uStack_20 = 0x50f29d;
          FUN_004aabc4(piStack_8[0x83],iStack_10);
          uStack_20 = 0x50f2a7;
          FUN_004ad83c(piStack_8,0);
          uStack_20 = 0x50f2b5;
          iVar3 = FUN_004aa2c8(piStack_8[0x83]);
          if (iStack_10 < iVar3) {
            uStack_20 = 0x50f2c4;
            FUN_004adac8(piStack_8,4);
            uStack_20 = 0x50f2cc;
            FUN_00432ab8(piStack_8);
          }
        }
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_0050f348;
  puStack_18 = (undefined *)0x50f330;
  FUN_00403efc(&iStackY_30,5);
  puStack_18 = (undefined *)0x50f338;
  FUN_00403ed8((int *)&puStack_14);
  puStack_18 = (undefined *)0x50f340;
  FUN_00406654((int *)&piStack_c);
  return;
}


