
/* ==== FUN_004895bc @ 004895bc ==== 
 * signature: undefined FUN_004895bc(void)
 * body: 004895bc-00489674
 */

void FUN_004895bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  int *piStack_18;
  undefined4 uStack_14;
  int iStack_10;
  int *piStack_c;
  int iStack_8;
  
  puStack_20 = &stack0xfffffffc;
  piStack_c = (int *)0x0;
  piStack_18 = (int *)0x0;
  puStack_24 = &UNK_00489675;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_8 = param_1;
  piStack_c = FUN_0046f174((int *)&UNK_00473cc8,'\x01',param_3);
  iVar1 = FUN_00489bf4(iStack_8);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_1c = uVar2 + 1;
    iStack_10 = 0;
    do {
      uStack_14 = FUN_00489bc4(iStack_8,iStack_10);
      piStack_18 = (int *)FUN_0048a788(uStack_14);
      FUN_004893ec(iStack_8,uStack_14,piStack_18,0,piStack_c);
      FUN_00489040(uStack_14);
      FUN_00403220(piStack_18);
      piStack_18 = (int *)0x0;
      iStack_10 = iStack_10 + 1;
      iStack_1c = iStack_1c + -1;
    } while (iStack_1c != 0);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = &UNK_0048967c;
  puStack_24 = (undefined *)0x48966c;
  FUN_00403220(piStack_c);
  puStack_24 = (undefined *)0x489674;
  FUN_00403220(piStack_18);
  return;
}


