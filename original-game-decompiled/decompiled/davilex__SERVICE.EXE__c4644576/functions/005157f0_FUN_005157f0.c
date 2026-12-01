
/* ==== FUN_005157f0 @ 005157f0 ==== 
 * signature: undefined FUN_005157f0(void)
 * body: 005157f0-00515909
 */

void FUN_005157f0(undefined4 *param_1,int *param_2)

{
  DWORD DVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_178;
  undefined *puStack_174;
  undefined1 *puStack_170;
  undefined *puStack_16c;
  int aiStack_168 [2];
  uint uStack_160;
  uint *puStack_15c;
  int iStack_10;
  int *piStack_c;
  undefined4 *puStack_8;
  
  puStack_16c = (undefined *)0x0;
  puStack_170 = (undefined1 *)0x51580f;
  piStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_170 = (undefined1 *)0x515820;
  FUN_00404818((int)aiStack_168,(int)&DAT_004085f8);
  puStack_174 = &UNK_0051590a;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  puStack_170 = &stack0xfffffffc;
  FUN_00403ed8(piStack_c);
  FUN_004041c0((int *)&puStack_16c,puStack_8,(undefined4 *)&UNK_00515920);
  DVar1 = FUN_004099f8(puStack_16c,0x10,(LPWORD)aiStack_168);
  if (DVar1 == 0) {
    iStack_10 = 0x7fffffff;
    do {
      bVar3 = (uStack_160 & 0x10) == 0x10;
      if (bVar3) {
        FUN_00404284(puStack_15c,(uint *)&UNK_00515930);
        if (!bVar3) {
          FUN_00404284(puStack_15c,(uint *)&UNK_0051593c);
          if ((!bVar3) && (aiStack_168[0] < iStack_10)) {
            FUN_00403f2c(piStack_c,puStack_15c);
            iStack_10 = aiStack_168[0];
          }
        }
      }
      iVar2 = FUN_00409a48((LPWORD)aiStack_168);
    } while (iVar2 == 0);
    FUN_00409a6c((int)aiStack_168);
  }
  *in_FS_OFFSET = uStack_178;
  puStack_170 = &UNK_00515911;
  puStack_174 = (undefined *)0x5158f0;
  FUN_00403ed8((int *)&puStack_16c);
  puStack_174 = (undefined *)0x515901;
  FUN_004048e4((int)aiStack_168,(int)&DAT_004085f8);
  puStack_174 = (undefined *)0x515909;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


