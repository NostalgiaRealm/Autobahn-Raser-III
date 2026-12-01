
/* ==== FUN_00419200 @ 00419200 ==== 
 * signature: undefined __register FUN_00419200(int param_1, undefined4 param_2)
 * body: 00419200-0041923f
 */

void FUN_00419200(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((char)param_2 == '\0') {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xef;
  }
  else {
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 0x10;
  }
  iVar1 = FUN_0041919c(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00419130(param_1,iVar3);
      FUN_00419200(iVar2,param_2);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


