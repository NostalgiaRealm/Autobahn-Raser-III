
/* ==== FUN_004a41c4 @ 004a41c4 ==== 
 * signature: undefined FUN_004a41c4(void)
 * body: 004a41c4-004a4222
 */

void FUN_004a41c4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar1 = FUN_004a41ac(param_1);
    iVar2 = FUN_004a3390(param_1);
    if (-1 < iVar2 + -1) {
      do {
        if (iVar1 != 0) {
          FUN_004a12a8(iVar1,3,'\0');
          iVar1 = FUN_004a42b0(param_1,iVar1,4,0x10);
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    FUN_004a12a8(param_2,3,'\x01');
  }
  return;
}


