
/* ==== CTL3DSUBCLASSCTLEX @ 1008:0cb4 ==== 
 * signature: undefined2 __stdcall16far CTL3DSUBCLASSCTLEX(int param_1, int param_2)
 * body: 1008:0cb4-1008:0d82
 */

undefined2 __stdcall16far CTL3DSUBCLASSCTLEX(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_CS;
  long lVar3;
  undefined4 uVar4;
  
  if (DAT_1018_0170 == 0) {
    uVar1 = 0;
  }
  else if ((param_1 < 0) || (6 < param_1)) {
    uVar1 = 0;
  }
  else {
    lVar3 = FUN_1008_00c8(param_2);
    if (lVar3 == 0) {
      iVar2 = param_2;
      uVar4 = GETWINDOWLONG(unaff_CS,0xfff0);
      uVar1 = GETPARENT(0x1030,param_2,iVar2);
      iVar2 = (*(code *)*(undefined2 *)(param_1 * 0x1c + 0x28))(param_2,uVar4,0xffff,0,uVar1);
      if (iVar2 == 1) {
        FUN_1008_01cc(param_2,*(undefined2 *)(param_1 * 0x18 + 0x372),
                      *(undefined2 *)(param_1 * 0x18 + 0x374));
      }
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


