
/* ==== FUN_004e43e3 @ 004e43e3 ==== 
 * signature: undefined __cdecl FUN_004e43e3(undefined4 param_1, byte * param_2)
 * body: 004e43e3-004e4507
 */

void __cdecl FUN_004e43e3(undefined4 param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  bVar2 = *param_2;
  iVar7 = DAT_0079b7b0;
  iVar6 = DAT_0079b7ac;
  while (bVar2 != 0) {
    uVar5 = (uint)bVar2;
    if ((int)uVar5 < *(int *)(DAT_0079b7c8 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0079b7c8 + 0x68) + uVar5 * 0xc);
      iVar3 = *piVar1;
      iVar4 = *(int *)(iVar3 + 8);
      iVar3 = *(int *)(iVar3 + 4);
      if (uVar5 == 9) {
        DAT_0079b7ac = iVar6 + DAT_0079b7c0 + iVar3;
      }
      else if (uVar5 == 10) {
        iVar6 = DAT_0079b7bc + iVar7 + iVar4;
        if (iVar6 < DAT_006096c4) {
          iVar7 = iVar6;
          DAT_0079b7b0 = iVar6;
        }
        DAT_0079b7ac = 0;
      }
      else if (piVar1[2] == 1) {
        FUN_004e2af0(param_1,uVar5,iVar6,iVar7);
        DAT_0079b7ac = DAT_0079b7ac + DAT_0079b7c0 + iVar3;
        iVar7 = DAT_0079b7b0;
      }
      else {
        DAT_0079b7ac = iVar6 + DAT_0079b7c0 + iVar3;
      }
      iVar6 = DAT_0079b7ac;
      if (DAT_006096c0 < DAT_0079b7ac) {
        iVar4 = DAT_0079b7bc + iVar7 + iVar4;
        if (iVar4 < DAT_006096c4) {
          iVar7 = iVar4;
          DAT_0079b7b0 = iVar4;
        }
        iVar6 = 0;
        DAT_0079b7ac = 0;
      }
    }
    param_2 = param_2 + 1;
    bVar2 = *param_2;
  }
  return;
}


