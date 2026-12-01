
/* ==== FUN_00418360 @ 00418360 ==== 
 * signature: undefined __cdecl FUN_00418360(int param_1)
 * body: 00418360-00418694
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00418360(int param_1)

{
  int iVar1;
  int extraout_EAX;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  
  iVar1 = FUN_004af940(param_1,*(int *)(param_1 * 0xf0 + 0x50 + DAT_00770c00));
  FUN_00418130(param_1,iVar1);
  iVar1 = FUN_00423390(extraout_EAX,0);
  if (iVar1 == -1) {
    DAT_0062d920 = 0;
LAB_0041845a:
    DAT_0062d92c = '\0';
  }
  else {
    fVar4 = FUN_00422d00(param_1,iVar1);
    if (fVar4 < (float10)DAT_0062d924) {
      DAT_0062d924 = (float)fVar4;
      DAT_0062d930 = (float)fVar4;
    }
    iVar2 = FUN_00423390(iVar1,0);
    if (iVar2 == -1) {
      DAT_0062d920 = 0;
    }
    else {
      fVar4 = FUN_00422d00(param_1,iVar2);
      DAT_0062d928 = iVar2;
      if (fVar4 < (float10)DAT_0062d924) {
        DAT_0062d924 = (float)fVar4;
      }
    }
    iVar1 = FUN_00423390(iVar1,1);
    if (iVar1 == -1) goto LAB_0041845a;
    fVar4 = FUN_00422d00(param_1,iVar1);
    DAT_0062d934 = iVar1;
    if (fVar4 < (float10)DAT_0062d930) {
      DAT_0062d930 = (float)fVar4;
    }
  }
  iVar1 = FUN_00423390(extraout_EAX,2);
  if (iVar1 == -1) {
    DAT_0062d944 = '\0';
  }
  else {
    fVar4 = FUN_00422d00(param_1,iVar1);
    if (fVar4 < (float10)_DAT_0062d948) {
      _DAT_0062d948 = (float)fVar4;
      _DAT_0062d954 = (float)fVar4;
    }
    iVar2 = FUN_00423390(iVar1,1);
    if (iVar2 == -1) {
      DAT_0062d944 = '\0';
    }
    else {
      fVar4 = FUN_00422d00(param_1,iVar2);
      _DAT_0062d94c = iVar2;
      if (fVar4 < (float10)_DAT_0062d948) {
        _DAT_0062d948 = (float)fVar4;
      }
    }
    iVar1 = FUN_00423390(iVar1,2);
    if (iVar1 != -1) {
      fVar4 = FUN_00422d00(param_1,iVar1);
      _DAT_0062d958 = iVar1;
      if (fVar4 < (float10)_DAT_0062d954) {
        _DAT_0062d954 = (float)fVar4;
      }
      goto LAB_00418537;
    }
  }
  DAT_0062d950 = 0;
LAB_00418537:
  iVar1 = FUN_00423390(extraout_EAX,1);
  if (iVar1 == -1) {
    DAT_0062d938 = 0;
  }
  else {
    fVar4 = FUN_00422d00(param_1,iVar1);
    if (fVar4 < (float10)_DAT_0062d93c) {
      _DAT_0062d93c = (float)fVar4;
    }
    iVar2 = FUN_00423390(iVar1,1);
    if (iVar2 == -1) {
      DAT_0062d938 = 0;
    }
    else {
      fVar4 = FUN_00422d00(param_1,iVar2);
      _DAT_0062d940 = iVar2;
      if (fVar4 < (float10)_DAT_0062d93c) {
        _DAT_0062d93c = (float)fVar4;
      }
    }
    if ((DAT_0062d92c == '\0') && (iVar2 = FUN_00423390(iVar1,0), iVar2 != -1)) {
      fVar4 = FUN_00422d00(param_1,iVar2);
      if (fVar4 < (float10)DAT_0062d930) {
        DAT_0062d930 = (float)fVar4;
      }
      DAT_0062d92c = '\x01';
      DAT_0062d934 = iVar2;
    }
    if ((DAT_0062d944 == '\0') && (iVar1 = FUN_00423390(iVar1,2), iVar1 != -1)) {
      fVar4 = FUN_00422d00(param_1,iVar1);
      _DAT_0062d94c = iVar1;
      if ((float10)_DAT_0062d948 <= fVar4) {
        DAT_0062d944 = '\x01';
      }
      else {
        _DAT_0062d948 = (float)fVar4;
        DAT_0062d944 = '\x01';
      }
    }
  }
  pfVar3 = &DAT_0062d924;
  do {
    if ((pfVar3[1] != -NAN) && (fVar4 = FUN_00423660((int)pfVar3[1]), fVar4 < (float10)*pfVar3)) {
      *pfVar3 = (float)fVar4;
    }
    pfVar3 = pfVar3 + 3;
  } while ((int)pfVar3 < 0x62d960);
  return;
}


