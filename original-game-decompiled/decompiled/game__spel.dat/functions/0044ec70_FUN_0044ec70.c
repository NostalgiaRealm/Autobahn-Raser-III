
/* ==== FUN_0044ec70 @ 0044ec70 ==== 
 * signature: undefined __stdcall FUN_0044ec70(void)
 * body: 0044ec70-0044ed0c
 */

void FUN_0044ec70(void)

{
  int iVar1;
  void *this;
  uint uVar2;
  int iVar3;
  void *this_00;
  
  iVar1 = FUN_004479d0();
  if (iVar1 != 0) {
    this = (void *)FUN_004a1630(&DAT_0075690c,DAT_007567d8);
    if (DAT_00756880 < 1) {
      uVar2 = FUN_004a1110((int)this);
      if (uVar2 != 0) {
        iVar1 = FUN_004a1630(&DAT_0075690c,DAT_007567d8);
        FUN_004a1050(iVar1);
        return;
      }
    }
    else {
      iVar1 = DAT_00756880 * 4;
      iVar3 = DAT_00756880 * 5 + 0x3c;
      if (100 < iVar3) {
        iVar3 = 100;
      }
      FUN_004a0d80(this,iVar3);
      uVar2 = FUN_004a1110((int)this);
      if (uVar2 == 0) {
        uVar2 = 1;
        this_00 = (void *)FUN_004a1630(&DAT_0075690c,DAT_007567d8);
        FUN_004a0fc0(this_00,uVar2);
      }
      FUN_004a0e30(this,iVar1 + -4);
    }
  }
  return;
}


