
/* ==== FUN_004aa714 @ 004aa714 ==== 
 * signature: undefined FUN_004aa714(void)
 * body: 004aa714-004aa8db
 */

void FUN_004aa714(int param_1,int *param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  int iStack_30;
  undefined4 *puStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  uint uStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_40 = &stack0xfffffffc;
  iStack_30 = 0;
  puStack_2c = (undefined4 *)0x0;
  pcStack_44 = thunk_FUN_0040391c;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  pcStack_4c = (code *)0x4aa740;
  iStack_8 = param_1;
  FUN_004aa3bc(param_1);
  pcStack_4c = (code *)0x4aa74f;
  FUN_00414930(param_2,&uStack_10,4);
  pcStack_4c = (code *)0x4aa757;
  puStack_18 = FUN_004091a8(uStack_10);
  pcStack_50 = thunk_FUN_0040391c;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pcStack_4c = (code *)&stack0xfffffffc;
  FUN_00414930(param_2,puStack_18 + 1,uStack_10 - 4);
  piStack_1c = puStack_18 + 2;
  pbVar1 = (byte *)0x0;
  iVar3 = puStack_18[1];
  if (-1 < puStack_18[1] + -1) {
    do {
      iStack_20 = iVar3;
      iStack_24 = FUN_004aa288(iStack_8);
      FUN_004040fc((int *)&puStack_2c,(byte *)(piStack_1c + 5));
      FUN_004a9d5c(iStack_24,puStack_2c);
      FUN_004a9f00(iStack_24,0,*piStack_1c);
      FUN_004a9f00(iStack_24,1,piStack_1c[2]);
      FUN_004a9f00(iStack_24,2,piStack_1c[1]);
      FUN_004a9dfc(iStack_24,piStack_1c[4]);
      pbVar1 = (byte *)((int)(piStack_1c + 5) + *(byte *)(piStack_1c + 5) + 1);
      iStack_14 = 0;
      iVar3 = piStack_1c[3];
      if (-1 < iVar3 + -1) {
        do {
          FUN_004040fc(&iStack_30,pbVar1);
          (**(code **)(**(int **)(iStack_24 + 8) + 0x34))(*(int **)(iStack_24 + 8),iStack_30);
          iStack_14 = iStack_14 + *pbVar1 + 1;
          pbVar1 = pbVar1 + *pbVar1 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      piStack_1c = (int *)((int)piStack_1c + *(byte *)(piStack_1c + 5) + 0x15 + iStack_14);
      iStack_20 = iStack_20 + -1;
      iVar3 = iStack_20;
    } while (iStack_20 != 0);
  }
  if (((int)pbVar1 - (int)puStack_18 < (int)uStack_10) &&
     (iVar3 = FUN_004aa2c8(iStack_8), -1 < iVar3 + -1)) {
    iStack_c = 0;
    iStack_20 = iVar3;
    do {
      iStack_28 = FUN_004aa2f8(iStack_8,iStack_c);
      iVar3 = (**(code **)(**(int **)(iStack_28 + 8) + 0x14))();
      if (-1 < iVar3 + -1) {
        iVar2 = 0;
        do {
          FUN_004aa1c8(iStack_28,iVar2,(int)*(short *)pbVar1);
          pbVar1 = pbVar1 + 2;
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      iStack_c = iStack_c + 1;
      iStack_20 = iStack_20 + -1;
    } while (iStack_20 != 0);
  }
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_004aa8e3;
  pcStack_50 = (code *)0x4aa8db;
  FUN_004027f4((int)puStack_18);
  return;
}


