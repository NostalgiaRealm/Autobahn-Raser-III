
/* ==== FUN_00448170 @ 00448170 ==== 
 * signature: undefined FUN_00448170(void)
 * body: 00448170-00448234
 */

void FUN_00448170(int *param_1,int *param_2)

{
  HBRUSH hbr;
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  RECT RStack_1c;
  int *piStack_c;
  int *piStack_8;
  
  iVar1 = *param_2;
  piStack_c = param_2;
  piStack_8 = param_1;
  if (iVar1 == 0x14) {
    hbr = (HBRUSH)FUN_0041bed0(param_1[0x49]);
    (**(code **)(*piStack_8 + 0x44))(piStack_8,&RStack_1c);
    FillRect((HDC)piStack_c[1],&RStack_1c,hbr);
    piStack_c[3] = 1;
    return;
  }
  if (iVar1 == 0x3f) {
    FUN_004480e4();
    if (*(char *)((int)piStack_8 + 0x20f) == '\x02') {
      iVar1 = FUN_004484c8((int)piStack_8);
      if ((iVar1 == 0) || (uVar2 = FUN_00448130(), (char)uVar2 == '\0')) {
        cVar3 = '\x01';
      }
      else {
        cVar3 = '\0';
      }
      FUN_00444e8c((HWND)piStack_8[0x8d],cVar3);
      return;
    }
    return;
  }
  if (iVar1 != 0x84) {
    FUN_004480e4();
    return;
  }
  FUN_004480e4();
  if (piStack_c[3] != 1) {
    return;
  }
  piStack_c[3] = -1;
  return;
}


