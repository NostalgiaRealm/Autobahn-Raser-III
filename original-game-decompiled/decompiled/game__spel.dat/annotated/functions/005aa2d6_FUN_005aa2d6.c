
/* ==== FUN_005aa2d6 @ 005aa2d6 ==== 
 * signature: undefined4 __cdecl FUN_005aa2d6(char * param_1)
 * body: 005aa2d6-005aa33c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl FUN_005aa2d6(char *param_1)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar4 = 0xffffffff;
  iVar1 = FUN_005aecfe(&DAT_006229a8);
  sVar2 = _strlen(param_1);
  uVar3 = FUN_005a82fd(param_1,1,sVar2,(int *)&DAT_006229a8);
  if (uVar3 == sVar2) {
    _DAT_006229ac = _DAT_006229ac + -1;
    if (_DAT_006229ac < 0) {
      FUN_005ae17c(10,(int *)&DAT_006229a8);
    }
    else {
      *DAT_006229a8 = 10;
      DAT_006229a8 = DAT_006229a8 + 1;
    }
    uVar4 = 0;
  }
  FUN_005aed8b(iVar1,(int *)&DAT_006229a8);
  return uVar4;
}


