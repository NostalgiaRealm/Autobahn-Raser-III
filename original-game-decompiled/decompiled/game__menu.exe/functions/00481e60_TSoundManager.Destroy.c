
/* ==== TSoundManager.Destroy @ 00481e60 ==== 
 * signature: undefined TSoundManager.Destroy(void)
 * body: 00481e60-00481f2f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TSoundManager_Destroy(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  byte abStack_10c [256];
  int iStack_c;
  undefined4 *puStack_8;
  
  puStack_8 = (undefined4 *)0x0;
  iStack_c = 0;
  puStack_118 = (undefined1 *)0x481e78;
  piVar2 = FUN_004032fc(param_1,param_2);
  pcStack_11c = thunk_FUN_004036bc;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  puStack_118 = &stack0xfffffffc;
  FUN_00402ee4(*piVar2,abStack_10c);
  FUN_00403e80(&iStack_c,abStack_10c);
  FUN_00403f9c((int *)&puStack_8,3);
  puVar1 = puStack_8;
  uVar3 = FUN_0045f46c();
  FUN_0045fb90(uVar3,puVar1,0);
  FUN_004825f0((int)piVar2);
  FUN_004827e4((int)piVar2);
  FUN_0040c968(piVar2 + 7);
  FUN_0040c968(piVar2 + 4);
  FUN_00405860(piVar2 + 6);
  FUN_0046bd20();
  uVar3 = FUN_0045f46c();
  FUN_0045fc70(uVar3);
  TObject_Destroy(piVar2,extraout_DL & 0xfc);
  *in_FS_OFFSET = "Destroy";
  FUN_00403c80(&iStack_c,2);
  return;
}


