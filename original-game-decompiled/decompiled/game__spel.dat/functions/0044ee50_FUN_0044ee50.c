
/* ==== FUN_0044ee50 @ 0044ee50 ==== 
 * signature: undefined __cdecl FUN_0044ee50(undefined4 param_1, int param_2)
 * body: 0044ee50-0044ef3c
 */

void __cdecl FUN_0044ee50(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  uint uVar4;
  void *this;
  
  if (DAT_00756650 == 0) {
    if (param_2 == 0) {
      cVar1 = FUN_004291f0();
      if (cVar1 != '\x01') {
        iVar2 = FUN_004a1630(&DAT_0075690c,DAT_005f7724);
        FUN_004a1050(iVar2);
        DAT_007567ec = 0;
        FUN_00403150(&DAT_0075686c,0);
        return;
      }
    }
    DVar3 = GetTickCount();
    if (99 < (int)(DVar3 - DAT_007567f0)) {
      DAT_007567f0 = DVar3;
      if (DAT_00756824 < 1) {
        cVar1 = FUN_004291f0();
        if (cVar1 != '\x01') {
          FUN_00403150(&DAT_0075686c,0);
          return;
        }
      }
      iVar2 = FUN_004a1630(&DAT_0075690c,DAT_005f7724);
      uVar4 = FUN_004a1110(iVar2);
      if ((uVar4 == 0) && (DAT_007567ec == 0)) {
        uVar4 = 0;
        this = (void *)FUN_004a1630(&DAT_0075690c,DAT_005f7724);
        FUN_004a0fc0(this,uVar4);
        DAT_007567ec = 1;
      }
      cVar1 = FUN_004291f0();
      if (cVar1 == '\0') {
        DAT_00756824 = DAT_00756824 + -1;
      }
      FUN_00403150(&DAT_0075686c,1);
    }
  }
  return;
}


