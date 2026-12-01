
/* ==== TfrmAddressChange.btnSendClick @ 005016a8 ==== 
 * signature: undefined TfrmAddressChange.btnSendClick(void)
 * body: 005016a8-005018a1
 * note: Name source: Delphi published method table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi published method table */

void TfrmAddressChange_btnSendClick(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  undefined4 uStack_14;
  undefined3 uStack_10;
  char cStack_d;
  int iStack_c;
  int iStack_8;
  
  puStack_28 = &stack0xfffffffc;
  iStack_c = 0;
  uStack_10 = 0;
  cStack_d = '\0';
  puStack_18 = (undefined4 *)0x0;
  iStack_1c = 0;
  iStack_20 = 0;
  iStack_24 = 0;
  puStack_2c = &UNK_005018a2;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  uStack_14 = param_2;
  iStack_8 = param_1;
  cVar1 = FUN_0048f450(param_1,*(undefined4 *)(param_1 + 0x380));
  if (cVar1 != '\0') {
    uVar2 = FUN_005023a4(iStack_8);
    if ((char)uVar2 != '\0') {
      FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x40),(int *)&puStack_18);
      cVar1 = FUN_004cb8ac(puStack_18);
      if (cVar1 == '\0') {
        FUN_00406310(_DAT_0050a72c,(int *)&puStack_18);
        FUN_004cad10((undefined *)puStack_18);
        (**(code **)(**(int **)(iStack_8 + 0x338) + 0xb4))();
        *(undefined4 *)(iStack_8 + 0x22c) = 0;
      }
      else {
        FUN_004ca4a4(*(undefined4 *)(iStack_8 + 0x380));
        cStack_d = FUN_005012e8(iStack_8);
        if (cStack_d != '\0') {
          FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x24),(int *)&puStack_18);
          FUN_004040f8(&iStack_c,puStack_18,(undefined4 *)&UNK_005018b8);
          FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x20),(int *)&puStack_18);
          FUN_0040416c(&iStack_c,3);
          FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x1c),(int *)&puStack_18);
          FUN_004040b4(&iStack_c,puStack_18);
          FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x37c) + 0x40),(int *)&puStack_18);
          puVar5 = puStack_18;
          FUN_0048e664(*(int **)(*(int *)(iStack_8 + 0x380) + 0x40),&iStack_1c);
          uVar2 = 0;
          iVar4 = iStack_1c;
          FUN_00406310((undefined4 *)&UNK_00501690,&iStack_20);
          iVar3 = iStack_20;
          FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,&iStack_24);
          cStack_d = func_0x004d7800(iStack_24,&UNK_005018c4,iStack_c,iVar3,uVar2,iVar4,puVar5);
        }
        if (cStack_d == '\0') {
          FUN_00406310((undefined4 *)&UNK_005016a0,(int *)&puStack_18);
          FUN_004cad94((undefined *)puStack_18);
        }
        else {
          FUN_00406310((undefined4 *)&UNK_00501698,(int *)&puStack_18);
          FUN_004cad94((undefined *)puStack_18);
        }
      }
      goto LAB_0050187f;
    }
  }
  *(undefined4 *)(iStack_8 + 0x22c) = 0;
LAB_0050187f:
  *in_FS_OFFSET = uStack_30;
  puStack_28 = &UNK_005018a9;
  puStack_2c = (undefined *)0x501899;
  FUN_00403e54(&iStack_24,4);
  puStack_2c = (undefined *)0x5018a1;
  FUN_00403e30(&iStack_c);
  return;
}


