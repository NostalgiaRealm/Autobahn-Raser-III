
/* ==== TfrmOnlineUpdate.FormExitPage @ 0051a060 ==== 
 * signature: undefined TfrmOnlineUpdate.FormExitPage(void)
 * body: 0051a060-0051a29f
 * note: Name source: Delphi published method table
 */

/* Name source: Delphi published method table */

void TfrmOnlineUpdate_FormExitPage
               (int *param_1,undefined4 param_2,int param_3,undefined1 *param_4,char param_5)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar8;
  undefined4 *puStack_130;
  undefined4 *puStack_12c;
  byte abStack_128 [256];
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined *puStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  char cStack_11;
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  puStack_12c = (undefined4 *)0x0;
  puStack_130 = (undefined4 *)0x0;
  puStack_24 = (undefined4 *)0x0;
  puStack_28 = (undefined4 *)0x0;
  puStack_20 = (undefined *)0x0;
  puVar8 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffec0;
  uStack_1c = param_2;
  iStack_c = param_3;
  piStack_8 = param_1;
  if (param_5 != '\x01') {
    if (param_3 == param_1[0xd1]) {
      cVar2 = FUN_00518ec8(param_1);
      if (cVar2 == '\0') {
        FUN_004065fc((undefined4 *)&UNK_0051a050,(int *)&puStack_24);
        puVar1 = puStack_24;
        puVar8 = (undefined4 *)0x0;
        FUN_00403108(*piStack_8,abStack_128);
        FUN_004040fc((int *)&puStack_28,abStack_128);
        uVar5 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',puStack_28,puVar8,puVar1,
                             (undefined4 *)".FormExitPage: ");
        FUN_00403954(uVar5);
      }
      else if (cVar2 == '\x01') {
        (**(code **)(*(int *)piStack_8[0xd3] + 0x5c))((int *)piStack_8[0xd3],0);
        (**(code **)(*(int *)piStack_8[0xd4] + 0x5c))((int *)piStack_8[0xd4],0);
      }
      else if (cVar2 == '\x02') {
        (**(code **)(*(int *)piStack_8[0xd2] + 0x5c))((int *)piStack_8[0xd2],0);
      }
      else if (cVar2 == '\x03') {
        FUN_004065fc((undefined4 *)FUN_00518b8c,(int *)&puStack_20);
        FUN_004cc9f8(puStack_20);
        *param_4 = 0;
      }
      else {
        FUN_004065fc((undefined4 *)&UNK_0051a058,(int *)&puStack_12c);
        puVar1 = puStack_12c;
        puVar8 = (undefined4 *)0x0;
        FUN_00403108(*piStack_8,abStack_128);
        FUN_004040fc((int *)&puStack_130,abStack_128);
        uVar5 = FUN_00478bd4((int *)&DAT_00478a60,'\x01',puStack_130,puVar8,puVar1,
                             (undefined4 *)".FormExitPage: ");
        FUN_00403954(uVar5);
      }
    }
    else if (param_3 == param_1[0xd3]) {
      cStack_11 = '\0';
      iVar6 = FUN_004aa2c8(*(int *)(param_1[0xe8] + 0x20c));
      uVar7 = iVar6 - 1;
      if (SBORROW4(iVar6,1)) {
        uVar7 = thunk_FUN_00402868(uVar7);
      }
      if (-1 < (int)uVar7) {
        iStack_18 = uVar7 + 1;
        iStack_10 = 0;
        do {
          iVar6 = FUN_004aa2f8(*(int *)(piStack_8[0xe8] + 0x20c),iStack_10);
          bVar3 = FUN_004a9cbc(iVar6);
          if (bVar3) {
            cStack_11 = '\x01';
            break;
          }
          iStack_10 = iStack_10 + 1;
          iStack_18 = iStack_18 + -1;
        } while (iStack_18 != 0);
      }
      if (cStack_11 == '\0') {
        *param_4 = 0;
      }
      else {
        uVar4 = FUN_00519c38((int)piStack_8);
        *param_4 = uVar4;
      }
    }
    else if (param_3 == param_1[0xd4]) {
      FUN_00519f1c(param_1,0);
    }
  }
  *in_FS_OFFSET = puVar8;
  FUN_00403efc((int *)&puStack_130,2);
  FUN_00403efc((int *)&puStack_28,3);
  return;
}


