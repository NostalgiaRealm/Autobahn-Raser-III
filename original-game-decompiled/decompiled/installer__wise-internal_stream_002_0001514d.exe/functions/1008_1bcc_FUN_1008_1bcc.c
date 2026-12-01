
/* ==== FUN_1008_1bcc @ 1008:1bcc ==== 
 * signature: undefined2 __cdecl16near FUN_1008_1bcc(undefined2 param_1, uint param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1008:1bcc-1008:1c41
 */

/* WARNING: Removing unreachable block (ram,0x10081bff) */
/* WARNING: Removing unreachable block (ram,0x10081c5e) */

undefined2 __cdecl16near
FUN_1008_1bcc(undefined2 param_1,uint param_2,undefined2 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  
  if (DAT_1018_0180 < 0x35f) {
    if ((param_2 & 3) == 2) {
      if (param_5 == 1) {
        uVar2 = 0;
      }
      else {
        iVar1 = GETWINDOW(unaff_CS,5);
        if (iVar1 != 0) {
          FUN_1008_1d98(iVar1,4,param_5,param_1);
        }
        uVar2 = 1;
      }
    }
    else if ((param_2 & 3) == 3) {
      uVar2 = 1;
    }
    else if (param_5 == 1) {
      uVar2 = 1;
    }
    else {
      iVar1 = GETWINDOW(unaff_CS,5);
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        FUN_1008_1d98(iVar1,2,param_5,param_1);
        iVar1 = GETWINDOW(0x1030,2);
        if (iVar1 != 0) {
          FUN_1008_1d98(iVar1,4,param_5,param_1);
        }
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


