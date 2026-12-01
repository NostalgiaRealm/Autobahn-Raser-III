
/* ==== FUN_005adb51 @ 005adb51 ==== 
 * signature: undefined __cdecl FUN_005adb51(undefined4 param_1, char * param_2, size_t param_3, int param_4)
 * body: 005adb51-005adbeb
 */

void __cdecl FUN_005adb51(undefined4 param_1,char *param_2,size_t param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  DAT_007a8ac4 = (int *)FUN_005b619d();
  DAT_007a8acc = DAT_007a8ac4[1] + -1;
  iVar1 = *DAT_007a8ac4;
  FUN_005b6126(param_2 + (iVar1 == 0x2d),param_3,(int)DAT_007a8ac4);
  DAT_007a8ad0 = DAT_007a8acc < DAT_007a8ac4[1] + -1;
  DAT_007a8acc = DAT_007a8ac4[1] + -1;
  if ((DAT_007a8acc < -4) || ((int)param_3 <= DAT_007a8acc)) {
    FUN_005adbec(param_1,param_2,param_3,param_4);
  }
  else {
    pcVar2 = param_2 + (iVar1 == 0x2d);
    if ((bool)DAT_007a8ad0) {
      do {
        pcVar3 = pcVar2;
        pcVar2 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      pcVar3[-1] = '\0';
    }
    FUN_005adc13(param_1,param_2,param_3);
  }
  return;
}


