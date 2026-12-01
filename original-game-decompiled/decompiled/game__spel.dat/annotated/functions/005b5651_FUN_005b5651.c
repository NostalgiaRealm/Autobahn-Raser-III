
/* ==== FUN_005b5651 @ 005b5651 ==== 
 * signature: int __stdcall FUN_005b5651(uint param_1, LCTYPE param_2, char * param_3, int param_4)
 * body: 005b5651-005b5736
 */

int FUN_005b5651(uint param_1,LCTYPE param_2,char *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *_Source;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0x1a;
  do {
    iVar2 = (iVar3 + iVar4) / 2;
    uVar1 = *(uint *)(iVar2 * 0x2c + 0x623ac0);
    if (param_1 == uVar1) {
      if (param_2 == 1) {
        _Source = &DAT_00623ac4 + iVar2 * 0x2c;
      }
      else if (param_2 == 3) {
        _Source = &DAT_00623ad0 + iVar2 * 0x2c;
      }
      else if (param_2 == 7) {
        _Source = &DAT_00623ad8 + iVar2 * 0x2c;
      }
      else if (param_2 == 0xb) {
        _Source = &DAT_00623adc + iVar2 * 0x2c;
      }
      else if (param_2 == 0x1001) {
        _Source = *(char **)(iVar2 * 0x2c + 0x623acc);
      }
      else if (param_2 == 0x1002) {
        _Source = *(char **)(iVar2 * 0x2c + 0x623ad4);
      }
      else {
        if (param_2 != 0x1004) break;
        _Source = &DAT_00623ae4 + iVar2 * 0x2c;
      }
      if ((_Source != (char *)0x0) && (0 < param_4)) {
        _strncpy(param_3,_Source,param_4 - 1);
        param_3[param_4 + -1] = '\0';
        return 1;
      }
      break;
    }
    if (param_1 < uVar1) {
      iVar3 = iVar2 + -1;
    }
    else {
      iVar4 = iVar2 + 1;
    }
  } while (iVar4 <= iVar3);
  iVar3 = GetLocaleInfoA(param_1,param_2,param_3,param_4);
  return iVar3;
}


