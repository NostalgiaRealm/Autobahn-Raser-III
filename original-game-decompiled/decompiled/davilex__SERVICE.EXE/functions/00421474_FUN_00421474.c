
/* ==== FUN_00421474 @ 00421474 ==== 
 * signature: uint __register FUN_00421474(int * param_1)
 * body: 00421474-004214b8
 */

uint FUN_00421474(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1[9] == 0x20000000) {
    uVar1 = FUN_00421444((int)param_1);
    if ((char)uVar1 == '\0') {
      iVar3 = (**(code **)(*param_1 + 0x20))();
      piVar4 = (int *)FUN_00421390(param_1);
      uVar2 = FUN_0041ca10(piVar4,0,iVar3 + -1);
    }
    else {
      uVar2 = 0xffffff;
    }
  }
  else {
    uVar2 = FUN_0041b218(param_1[9]);
  }
  return uVar2 | 0x2000000;
}


