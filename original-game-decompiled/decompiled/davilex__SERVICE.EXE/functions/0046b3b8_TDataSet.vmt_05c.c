
/* ==== TDataSet.vmt_05c @ 0046b3b8 ==== 
 * signature: undefined __register TDataSet.vmt_05c(int param_1, char param_2, int param_3)
 * body: 0046b3b8-0046b3d9;0046b402-0046b4ca
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_05c(int param_1,char param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  switch(param_2) {
  case '\0':
    if ((*(char *)(param_3 + 0x32) == '\0') || (*(char *)(param_3 + 0x32) == '\x03')) {
      FUN_0046a39c(param_1,1);
    }
    FUN_0046b210();
    break;
  case '\x02':
  case '\x03':
    FUN_0046b2ac();
    break;
  case '\x04':
  case '\t':
    *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x31) = 0;
    break;
  case '\a':
    FUN_0046b368();
    break;
  case '\b':
    *(undefined1 *)(*(int *)(param_1 + 0x2c) + 0x20) = 0;
  }
  if ((*(int *)(param_1 + 100) == 0) && (*(char *)(param_1 + 0x8d) != '\n')) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x38) + 8);
    if (-1 < iVar3 + -1) {
      iVar4 = 0;
      do {
        iVar2 = FUN_00411edc(*(int **)(param_1 + 0x38),iVar4);
        FUN_00469cf4(iVar2,param_2,param_3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    puVar1 = *(undefined4 **)(param_1 + 0x60);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(puVar1,param_2,param_3);
    }
  }
  else if (((param_2 == '\x06') && (*(char *)(param_1 + 0x8d) == '\0')) || (param_2 == '\x04')) {
    *(undefined1 *)(param_1 + 0x8e) = 4;
  }
  return;
}


