
/* ==== FUN_0053b030 @ 0053b030 ==== 
 * signature: char * __thiscall FUN_0053b030(void * this, char * param_1, char * param_2, int param_3)
 * body: 0053b030-0053b178
 */

char * __thiscall FUN_0053b030(void *this,char *param_1,char *param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  void *this_00;
  void *extraout_ECX;
  void *this_01;
  void *extraout_ECX_00;
  char *pcVar5;
  
  if (param_1 != (char *)0x0) {
    if (param_3 == 0) {
      cVar1 = *param_1;
      pcVar5 = param_1;
      pcVar4 = param_2;
      while (cVar1 != '\0') {
        if (*pcVar4 == '\0') {
          return pcVar5;
        }
        if (*pcVar4 == *param_1) {
          param_1 = param_1 + 1;
          pcVar4 = pcVar4 + 1;
        }
        else {
          param_1 = pcVar5 + 1;
          pcVar4 = param_2;
          pcVar5 = param_1;
        }
        cVar1 = *param_1;
      }
      if (*pcVar4 == '\0') {
        return pcVar5;
      }
    }
    else if (param_3 == 1) {
      cVar1 = *param_1;
      pcVar5 = param_1;
      pcVar4 = param_2;
      while (cVar1 != '\0') {
        if (*pcVar4 == '\0') {
          return param_1;
        }
        uVar2 = FUN_005a8dde(this,(int)*pcVar4);
        uVar3 = FUN_005a8dde(this_01,(int)*pcVar5);
        if (uVar3 == uVar2) {
          pcVar4 = pcVar4 + 1;
          pcVar5 = pcVar5 + 1;
        }
        else {
          param_1 = param_1 + 1;
          pcVar4 = param_2;
          pcVar5 = param_1;
        }
        this = extraout_ECX_00;
        cVar1 = *pcVar5;
      }
      if (*pcVar4 == '\0') {
        return param_1;
      }
    }
    else if (param_3 == 2) {
      cVar1 = *param_1;
      pcVar5 = param_1;
      pcVar4 = param_2;
      while (cVar1 != '\0') {
        cVar1 = *pcVar4;
        if (cVar1 == '\0') {
          return pcVar5;
        }
        if ((cVar1 == *param_1) || (cVar1 == '?')) {
          param_1 = param_1 + 1;
          pcVar4 = pcVar4 + 1;
        }
        else {
          param_1 = pcVar5 + 1;
          pcVar4 = param_2;
          pcVar5 = param_1;
        }
        cVar1 = *param_1;
      }
      if (*pcVar4 == '\0') {
        return pcVar5;
      }
    }
    else {
      cVar1 = *param_1;
      this_00 = (void *)CONCAT31((int3)((uint)this >> 8),cVar1);
      pcVar5 = param_1;
      pcVar4 = param_2;
      while (cVar1 != '\0') {
        cVar1 = *pcVar4;
        if (cVar1 == '\0') {
          return param_1;
        }
        uVar2 = FUN_005a8dde(this_00,(int)cVar1);
        uVar3 = FUN_005a8dde((void *)(int)*pcVar5,(uint)(int)*pcVar5);
        if ((uVar3 == uVar2) || (cVar1 == '?')) {
          pcVar5 = pcVar5 + 1;
          pcVar4 = pcVar4 + 1;
        }
        else {
          param_1 = param_1 + 1;
          pcVar4 = param_2;
          pcVar5 = param_1;
        }
        this_00 = extraout_ECX;
        cVar1 = *pcVar5;
      }
      if (*pcVar4 == '\0') {
        return param_1;
      }
    }
  }
  return (char *)0x0;
}


