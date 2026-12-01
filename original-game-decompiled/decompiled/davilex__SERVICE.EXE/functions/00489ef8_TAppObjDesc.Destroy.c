
/* ==== TAppObjDesc.Destroy @ 00489ef8 ==== 
 * signature: undefined TAppObjDesc.Destroy(void)
 * body: 00489ef8-00489fe2
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TAppObjDesc_Destroy(int *param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  byte extraout_DL;
  short *psVar4;
  undefined4 *in_FS_OFFSET;
  byte bVar5;
  undefined4 uStack_70;
  code *pcStack_6c;
  code *pcStack_68;
  short asStack_5c [32];
  int *piStack_1c;
  byte bStack_18;
  int iStack_14;
  int iStack_10;
  byte bStack_9;
  int *piStack_8;
  
  bVar5 = 0;
  pcStack_68 = (code *)0x489f05;
  piStack_8 = FUN_004035c0(param_1,param_2);
  pcStack_6c = thunk_FUN_004038d4;
  uStack_70 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_70;
  pcStack_68 = (code *)&stack0xfffffffc;
  bStack_9 = extraout_DL;
  iVar1 = FUN_00471364(piStack_8[0xb]);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_14 = uVar2 + 1;
    iStack_10 = 0;
    do {
      puVar3 = (undefined4 *)FUN_0048e800((int *)piStack_8[0xb],iStack_10);
      psVar4 = asStack_5c;
      for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
        *(undefined4 *)psVar4 = *puVar3;
        puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
        psVar4 = psVar4 + ((uint)bVar5 * -2 + 1) * 2;
      }
      if (((1 < asStack_5c[0]) && ((bStack_18 & 1) != 0)) && ((bStack_18 & 2) == 0)) {
        FUN_00403220(piStack_1c);
      }
      iStack_10 = iStack_10 + 1;
      iStack_14 = iStack_14 + -1;
    } while (iStack_14 != 0);
  }
  FUN_00403220((int *)piStack_8[0xb]);
  FUN_00403220((int *)piStack_8[0xe]);
  FUN_00403220((int *)piStack_8[10]);
  FUN_00403220((int *)piStack_8[5]);
  FUN_00403220((int *)piStack_8[3]);
  FUN_00403220((int *)piStack_8[6]);
  FUN_00403220((int *)piStack_8[4]);
  *in_FS_OFFSET = uStack_70;
  pcStack_68 = FUN_00489fea;
  pcStack_6c = (code *)0x489fe2;
  TDaviObject_Destroy(piStack_8,bStack_9 & 0xfc);
  return;
}


