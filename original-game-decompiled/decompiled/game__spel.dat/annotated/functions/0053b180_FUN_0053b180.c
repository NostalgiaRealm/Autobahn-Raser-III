
/* ==== FUN_0053b180 @ 0053b180 ==== 
 * signature: int __cdecl FUN_0053b180(char * param_1, char * param_2, void * param_3)
 * body: 0053b180-0053b2b4
 */

int __cdecl FUN_0053b180(char *param_1,char *param_2,void *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  void *this;
  int iVar7;
  char local_100 [256];
  
  pcVar3 = param_1;
  if (param_1 == (char *)0x0) {
    return -1;
  }
LAB_0053b1aa:
  do {
    while( true ) {
      cVar2 = *param_2;
      cVar1 = *pcVar3;
      if (cVar2 != '*') break;
      if (param_2[1] == '\0') {
        return 0;
      }
      cVar2 = param_2[1];
      iVar7 = 0;
      param_2 = param_2 + 1;
      pcVar5 = local_100;
      if (cVar2 != '\0') {
        while (cVar2 != '*') {
          *pcVar5 = cVar2;
          pcVar5 = pcVar5 + 1;
          param_2 = param_2 + 1;
          iVar7 = iVar7 + 1;
          if ((0xfa < iVar7) || (cVar2 = *param_2, cVar2 == '\0')) break;
        }
      }
      if (*param_2 == '*') {
        *pcVar5 = '\0';
        pcVar3 = FUN_0053b030(local_100,pcVar3,local_100,(int)param_3 + 2);
        if (pcVar3 == (char *)0x0) {
          return -1;
        }
        pcVar3 = pcVar3 + iVar7;
      }
      else {
        uVar6 = 0xffffffff;
        pcVar5 = pcVar3;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar2 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar2 != '\0');
        if (pcVar3 + ((~uVar6 - 1) - iVar7) < param_1) {
          return -1;
        }
        param_2 = param_2 + -iVar7;
        pcVar3 = pcVar3 + ((~uVar6 - 1) - iVar7);
      }
    }
    if (cVar1 == '\0') {
      return (int)cVar2;
    }
    if (cVar2 == '\0') {
      return (int)cVar1;
    }
    if (cVar2 != '?') {
      if (param_3 != (void *)0x0) {
        uVar6 = FUN_005a8dde(param_3,(int)cVar2);
        uVar4 = FUN_005a8dde(this,(int)cVar1);
        if (uVar4 != uVar6) {
          return 1;
        }
        param_2 = param_2 + 1;
        pcVar3 = pcVar3 + 1;
        goto LAB_0053b1aa;
      }
      if (cVar1 != cVar2) {
        return 1;
      }
    }
    param_2 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
  } while( true );
}


