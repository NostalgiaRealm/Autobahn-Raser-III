
/* ==== FUN_1000_0f00 @ 1000:0f00 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0f00(undefined2 param_1)
 * body: 1000:0f00-1000:0ff6
 */

undefined2 __cdecl16near FUN_1000_0f00(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SI;
  undefined2 unaff_CS;
  int iVar3;
  int iVar4;
  
  if ((DAT_1008_03ac & 8) == 0) {
    uVar2 = 0x8004;
  }
  else {
    uVar2 = 0xcd;
  }
  DAT_1008_0364 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0,0x8000,0,0x8000,0,uVar2,0x296c,0x1000,DAT_1008_0018,
                    DAT_1008_001a,unaff_SI);
  if (DAT_1008_0364 == 0) {
    return 0;
  }
  iVar1 = GETDC(0x1020,DAT_1008_0364);
  DAT_1008_03a4 = GETDEVICECAPS(0x1020,8);
  DAT_1008_03a6 = GETDEVICECAPS(0x1020,10);
  iVar3 = 0x1020;
  uVar2 = 0xf6d;
  iVar4 = DAT_1008_0364;
  RELEASEDC(0x1020,iVar1);
  if (DAT_1008_03aa == 0) {
    if ((DAT_1008_03ac & 3) == 0) {
      iVar3 = 3;
      iVar1 = DAT_1008_0364;
    }
    else {
      if ((DAT_1008_03ac & 3) != 1) goto LAB_1000_0fbc;
      DAT_1008_03a6 = (int)(DAT_1008_03a6 * 3 + (DAT_1008_03a6 * 3 >> 0xf & 3U)) >> 2;
      iVar1 = DAT_1008_0364;
      SETWINDOWPOS(0x1020,4,DAT_1008_03a6,DAT_1008_03a4,0,0,0);
      uVar2 = 5;
      iVar3 = DAT_1008_0364;
    }
    SHOWWINDOW(0x1020,uVar2);
  }
LAB_1000_0fbc:
  if ((DAT_1008_03aa != 0) || ((DAT_1008_03ac & 3) == 2)) {
    SETWINDOWPOS(0x1020,4,DAT_1008_03a6,DAT_1008_03a4,0,0,0);
  }
  FUN_1000_0ff8();
  UPDATEWINDOW(0x1020,DAT_1008_0364,iVar3,iVar1,iVar4);
  return 1;
}


