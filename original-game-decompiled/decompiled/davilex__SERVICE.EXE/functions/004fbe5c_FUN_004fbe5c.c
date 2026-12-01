
/* ==== FUN_004fbe5c @ 004fbe5c ==== 
 * signature: undefined FUN_004fbe5c(void)
 * body: 004fbe5c-004fbf75
 */

void FUN_004fbe5c(undefined4 *param_1,int *param_2)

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
  puStack_170 = (undefined1 *)0x4fbe7b;
  piStack_c = param_2;
  puStack_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_170 = (undefined1 *)0x4fbe8c;
  FUN_004046d0((int)aiStack_168,(int)&DAT_004082d4);
  puStack_174 = &UNK_004fbf76;
  uStack_178 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_178;
  puStack_170 = &stack0xfffffffc;
  FUN_00403e30(piStack_c);
  FUN_004040f8((int *)&puStack_16c,puStack_8,(undefined4 *)&UNK_004fbf8c);
  DVar1 = FUN_00409614(puStack_16c,0x10,(LPWORD)aiStack_168);
  if (DVar1 == 0) {
    iStack_10 = 0x7fffffff;
    do {
      bVar3 = (uStack_160 & 0x10) == 0x10;
      if (bVar3) {
        FUN_004041bc(puStack_15c,(uint *)&UNK_004fbf9c);
        if (!bVar3) {
          FUN_004041bc(puStack_15c,(uint *)&UNK_004fbfa8);
          if ((!bVar3) && (aiStack_168[0] < iStack_10)) {
            FUN_00403ec8(piStack_c,(int)puStack_15c);
            iStack_10 = aiStack_168[0];
          }
        }
      }
      iVar2 = FUN_00409664((LPWORD)aiStack_168);
    } while (iVar2 == 0);
    FUN_00409688((int)aiStack_168);
  }
  *in_FS_OFFSET = uStack_178;
  puStack_170 = &UNK_004fbf7d;
  puStack_174 = (undefined *)0x4fbf5c;
  FUN_00403e30((int *)&puStack_16c);
  puStack_174 = (undefined *)0x4fbf6d;
  FUN_0040479c((int)aiStack_168,(int)&DAT_004082d4);
  puStack_174 = (undefined *)0x4fbf75;
  FUN_00403e30((int *)&puStack_8);
  return;
}


