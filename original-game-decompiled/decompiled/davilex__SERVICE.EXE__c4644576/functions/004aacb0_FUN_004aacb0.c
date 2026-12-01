
/* ==== FUN_004aacb0 @ 004aacb0 ==== 
 * signature: undefined FUN_004aacb0(void)
 * body: 004aacb0-004aad1b
 */

int FUN_004aacb0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  LPCSTR lpString2;
  LPCSTR lpString1;
  int *piVar3;
  int iStack_8;
  
  iStack_8 = param_3;
  iVar1 = FUN_004a9c7c(param_4);
  if (*(short *)(iVar1 + 0x2c2) == 0) {
    lpString2 = FUN_00404338(*(undefined **)(param_5 + 0x24));
    lpString1 = FUN_00404338(*(undefined **)(param_4 + 0x24));
    iStack_8 = lstrcmpA(lpString1,lpString2);
  }
  else {
    piVar3 = &iStack_8;
    iVar1 = FUN_004a9c7c(param_4);
    uVar2 = FUN_004a9c7c(param_4);
    (**(code **)(iVar1 + 0x2c0))
              (*(undefined4 *)(iVar1 + 0x2c4),uVar2,param_4,piVar3,param_6,param_5);
  }
  return iStack_8;
}


