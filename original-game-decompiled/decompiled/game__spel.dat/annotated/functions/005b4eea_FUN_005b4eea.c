
/* ==== FUN_005b4eea @ 005b4eea ==== 
 * signature: undefined4 __cdecl FUN_005b4eea(char * param_1, undefined2 * param_2, int param_3)
 * body: 005b4eea-005b5066
 */

undefined4 __cdecl FUN_005b4eea(char *param_1,undefined2 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  
  if (DAT_007a8d84 == (code *)0x0) {
    iVar1 = FUN_005b561b();
    if (iVar1 == 0) {
      DAT_007a8d84 = FUN_005b5651;
    }
    else {
      DAT_007a8d84 = GetLocaleInfoA_exref;
    }
  }
  if (param_1 != (char *)0x0) {
    DAT_007a8d74 = param_1;
    if (*param_1 != '\0') {
      FUN_005b5067(0x624030,0x40,(int *)&DAT_007a8d74);
    }
    DAT_007a8d78 = param_1 + 0x40;
    if ((DAT_007a8d78 != (char *)0x0) && (*DAT_007a8d78 != '\0')) {
      FUN_005b5067(0x623f78,0x16,(int *)&DAT_007a8d78);
    }
    DAT_007a8d7c = 0;
    if ((DAT_007a8d74 != (char *)0x0) && (*DAT_007a8d74 != '\0')) {
      if ((DAT_007a8d78 == (char *)0x0) || (*DAT_007a8d78 == '\0')) {
        FUN_005b534a();
      }
      else {
        FUN_005b50bf();
      }
      goto LAB_005b4fa7;
    }
    if ((DAT_007a8d78 != (char *)0x0) && (*DAT_007a8d78 != '\0')) {
      FUN_005b545d();
      goto LAB_005b4fa7;
    }
  }
  FUN_005b551a();
LAB_005b4fa7:
  if ((((DAT_007a8d7c == 0) || (uVar2 = FUN_005b5534((byte *)(param_1 + 0x80)), uVar2 == 0)) ||
      (BVar3 = IsValidCodePage(uVar2 & 0xffff), BVar3 == 0)) ||
     (BVar3 = IsValidLocale(DAT_007a8d64,1), BVar3 == 0)) {
    return 0;
  }
  if (param_2 != (undefined2 *)0x0) {
    *param_2 = (undefined2)DAT_007a8d64;
    param_2[1] = (undefined2)DAT_007a8d80;
    param_2[2] = (short)uVar2;
  }
  if (param_3 != 0) {
    iVar1 = (*DAT_007a8d84)(DAT_007a8d64,0x1001,param_3,0x40);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = (*DAT_007a8d84)(DAT_007a8d80,0x1002,param_3 + 0x40,0x40);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_005b860b(uVar2,(char *)(param_3 + 0x80),10);
  }
  return 1;
}


