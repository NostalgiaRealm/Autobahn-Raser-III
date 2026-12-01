
/* ==== FUN_004e4600 @ 004e4600 ==== 
 * signature: undefined __cdecl FUN_004e4600(undefined4 param_1, int param_2, int param_3, undefined4 param_4, undefined4 param_5, byte * param_6)
 * body: 004e4600-004e46f5
 */

void __cdecl
FUN_004e4600(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,byte *param_6)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  bVar2 = *param_6;
  DAT_0079b7b0 = param_3;
  DAT_0079b7ac = param_2;
  do {
    if (bVar2 == 0) {
      DAT_0079b7ac = param_2;
      return;
    }
    uVar4 = (uint)bVar2;
    iVar5 = DAT_0079b7ac;
    if ((int)uVar4 < *(int *)(DAT_0079b7c8 + 100)) {
      piVar1 = (int *)(*(int *)(DAT_0079b7c8 + 0x68) + uVar4 * 0xc);
      iVar5 = *piVar1;
      iVar3 = *(int *)(iVar5 + 4);
      if (uVar4 == 9) {
        DAT_0079b7ac = DAT_0079b7ac + DAT_0079b7c0 + iVar3;
      }
      else if (uVar4 == 10) {
        param_3 = DAT_0079b7bc + param_3 + *(int *)(iVar5 + 8);
        if (DAT_006096c4 <= param_3) {
          DAT_0079b7ac = param_2;
          return;
        }
        DAT_0079b7ac = 0;
        DAT_0079b7b0 = param_3;
      }
      else {
        if (piVar1[2] == 1) {
          iVar5 = DAT_0079b7ac;
          DAT_0079b7ac = param_2;
          FUN_004e2ec0(param_1,uVar4,iVar5,param_3,param_4,param_5);
          param_3 = DAT_0079b7b0;
        }
        DAT_0079b7ac = DAT_0079b7ac + DAT_0079b7c0 + iVar3;
      }
      iVar5 = DAT_0079b7ac;
      param_2 = DAT_0079b7ac;
      if (DAT_006096c0 < DAT_0079b7ac) {
        return;
      }
    }
    DAT_0079b7ac = param_2;
    param_6 = param_6 + 1;
    bVar2 = *param_6;
    param_2 = DAT_0079b7ac;
    DAT_0079b7ac = iVar5;
  } while( true );
}


