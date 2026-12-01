
/* ==== TBlobStream.vmt_004 @ 0048f774 ==== 
 * signature: undefined TBlobStream.vmt_004(void)
 * body: 0048f774-0048f93f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBlobStream_vmt_004(int *param_1,LPCSTR param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_50;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_10;
  uint uStack_c;
  LPCSTR pCStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_10 = (undefined *)0x0;
  puStack_20 = &UNK_0048f940;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uStack_c = 0;
  puVar1 = &stack0xfffffffc;
  pCStack_8 = param_2;
  if ((char)param_1[6] != '\0') {
    if ((char)param_1[9] == '\0') {
      uVar4 = thunk_FUN_004814f2(*(undefined4 *)(param_1[2] + 0x168));
      sVar6 = (short)uVar4;
      if ((sVar6 == 0) || (sVar6 == 0x2207)) {
        if (*(char *)(param_1[1] + 0xd8) != '\0') {
          FUN_00487098(*(int *)(param_1[2] + 0x180),pCStack_8,pCStack_8,uStack_c);
        }
        if ((((*(char *)(param_1[2] + 0x1b5) != '\0') &&
             (iVar2 = FUN_00473a14(param_1[2]), iVar2 == param_1[3])) && ((char)param_1[4] == '\0'))
           && ((uVar5 = FUN_0046e248(param_1[1]), (char)uVar5 == '\0' && (param_1[7] == param_1[10])
               ))) {
          param_1[10] = param_1[7] + uStack_c;
          FUN_004044a8(param_1 + 8,param_1[7] + uStack_c);
          puVar3 = FUN_00404338((undefined *)param_1[8]);
          FUN_00402a70((undefined4 *)pCStack_8,(undefined4 *)(puVar3 + param_1[7]),uStack_c);
          iVar2 = FUN_004148f8(param_1);
          if (iVar2 == param_1[10]) {
            FUN_0048c6a8(param_1[2],param_1[1],param_1[3],(undefined4 *)param_1[8]);
            FUN_00403ed8(param_1 + 8);
            *(undefined1 *)(param_1 + 9) = 1;
            uStackY_50 = *(undefined4 *)(param_1[2] + 0x168);
            thunk_FUN_004814e0(uStackY_50);
          }
        }
        param_1[7] = param_1[7] + uStack_c;
        puVar1 = puStack_1c;
      }
      else {
        puVar1 = puStack_1c;
        if (sVar6 != 0x270e) {
          FUN_00487300(uVar4);
          puVar1 = puStack_1c;
        }
      }
    }
    else {
      puStack_1c = &stack0xfffffffc;
      iVar2 = FUN_004148f8(param_1);
      uVar4 = param_3;
      if (iVar2 - param_1[7] < (int)param_3) {
        iVar2 = FUN_004148f8(param_1);
        uVar4 = iVar2 - param_1[7];
      }
      uStack_c = uVar4;
      puVar1 = puStack_1c;
      if (0 < (int)uStack_c) {
        FUN_0048c67c(param_1[2],param_1[1],param_1[3],(int *)&puStack_10);
        puVar3 = FUN_00404338(puStack_10);
        FUN_00402a70((undefined4 *)(puVar3 + param_1[7]),(undefined4 *)pCStack_8,uStack_c);
        param_1[7] = param_1[7] + uStack_c;
        puVar1 = puStack_1c;
      }
    }
  }
  puStack_1c = puVar1;
  *in_FS_OFFSET = uStackY_50;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


