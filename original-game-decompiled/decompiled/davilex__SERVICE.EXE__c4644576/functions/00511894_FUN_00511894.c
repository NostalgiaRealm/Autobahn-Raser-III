
/* ==== FUN_00511894 @ 00511894 ==== 
 * signature: undefined FUN_00511894(void)
 * body: 00511894-00511a80
 */

void FUN_00511894(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  uint *puStack_30;
  int iStack_2c;
  char *pcStack_28;
  int iStack_24;
  char *pcStack_20;
  int *piStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined1 *puStack_10;
  char *pcStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  puStack_10 = (undefined1 *)0x5;
  do {
    puStack_10 = puStack_10 + -1;
  } while (puStack_10 != (undefined1 *)0x0);
  puStack_18 = &UNK_00511a81;
  piStack_1c = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &piStack_1c;
  pcStack_20 = (char *)0x5118bd;
  iStack_8 = param_1;
  FUN_00403ed8((int *)&pcStack_c);
  pcStack_20 = (char *)0x5118c2;
  iVar1 = FUN_00402b28();
  if (0 < iVar1) {
    puStack_18 = (undefined *)0x1;
    do {
      pcStack_20 = pcStack_c;
      iStack_24 = 0x5118de;
      FUN_00402b88((int)puStack_18,&iStack_24);
      piStack_1c = (int *)&UNK_00511a94;
      iStack_2c = 0x5118f3;
      FUN_00404234((int *)&pcStack_c,3);
      puStack_18 = puStack_18 + 1;
    } while (pcStack_20 != (char *)0x1);
  }
  pcStack_20 = (char *)0x511908;
  iVar1 = FUN_00404460("-r",pcStack_c);
  uVar5 = 0;
  if (iVar1 == 1) {
    puStack_14 = (undefined1 *)0x0;
    pcStack_20 = (char *)0x511926;
    FUN_004043bc((int *)&pcStack_c,1,2);
    pcStack_20 = (char *)0x51193a;
    iVar1 = (**(code **)(**(int **)(*(int *)(iStack_8 + 900) + 0x1f0) + 0x14))();
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      pcStack_20 = (char *)0x511944;
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      puStack_18 = (undefined *)0x0;
      do {
        piVar3 = *(int **)(*(int *)(iStack_8 + 900) + 0x1f0);
        pcStack_20 = (char *)0x51196e;
        piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,puStack_18);
        pcStack_20 = (char *)0x511979;
        uVar4 = FUN_00403334(piVar3,(int)&PTR_TAppObj_vmt_000_004e1dc8);
        if ((char)uVar4 != '\0') {
          piVar3 = *(int **)(*(int *)(iStack_8 + 900) + 0x1f0);
          pcStack_20 = (char *)0x511994;
          piVar3 = (int *)(**(code **)(*piVar3 + 0x18))(piVar3,puStack_18);
          pcStack_20 = (char *)0x51199f;
          puStack_10 = (undefined1 *)FUN_0040334c(piVar3,(int)&PTR_TAppObj_vmt_000_004e1dc8);
          pcStack_20 = (char *)0x5119b0;
          (**(code **)(**(int **)(puStack_10 + 0x20) + 0x6c))
                    (*(int **)(puStack_10 + 0x20),&pcStack_28);
          pcStack_20 = (char *)0x5119bb;
          iVar1 = FUN_00404460(pcStack_28,pcStack_c);
          if (iVar1 == 1) {
            pcStack_20 = (char *)0x5119cc;
            (**(code **)(**(int **)(puStack_10 + 0x20) + 0x6c))
                      (*(int **)(puStack_10 + 0x20),&iStack_2c);
            pcStack_20 = (char *)0x5119d4;
            iVar1 = FUN_00404174(iStack_2c);
            pcStack_20 = (char *)0x5119e3;
            FUN_004043bc((int *)&pcStack_c,1,iVar1);
            puStack_14 = puStack_10;
            break;
          }
        }
        puStack_18 = puStack_18 + 1;
      } while (pcStack_20 != (char *)0x1);
    }
    uVar5 = puStack_14 == (undefined1 *)0x0;
    if (!(bool)uVar5) {
      pcStack_20 = (char *)0x511a0e;
      FUN_0050fa98(*(undefined4 *)(iStack_8 + 900),puStack_14);
    }
  }
  pcStack_20 = (char *)0x511a1b;
  FUN_00402b88(1,(int *)&puStack_30);
  pcStack_20 = (char *)0x511a28;
  FUN_00404284(puStack_30,(uint *)&UNK_00511aac);
  if ((bool)uVar5) {
    pcStack_20 = (char *)0x511a40;
    iVar1 = FUN_004aa2f8(*(int *)(*(int *)(iStack_8 + 0x388) + 0x20c),0);
    pcStack_20 = (char *)0x511a4b;
    FUN_0040666c((int *)&piStack_1c,*(int **)(iVar1 + 0xc));
    pcStack_20 = (char *)0x511a56;
    (**(code **)(*piStack_1c + 0x14))(piStack_1c,puStack_14);
  }
  *in_FS_OFFSET = piStack_1c;
  puStack_14 = &UNK_00511a88;
  puStack_18 = (undefined *)0x511a70;
  FUN_00403efc((int *)&puStack_30,4);
  puStack_18 = (undefined *)0x511a78;
  FUN_00406654((int *)&piStack_1c);
  puStack_18 = (undefined *)0x511a80;
  FUN_00403ed8((int *)&pcStack_c);
  return;
}


