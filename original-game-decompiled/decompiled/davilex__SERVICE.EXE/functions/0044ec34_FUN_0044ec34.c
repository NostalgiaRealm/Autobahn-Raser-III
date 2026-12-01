
/* ==== FUN_0044ec34 @ 0044ec34 ==== 
 * signature: char __register FUN_0044ec34(int param_1, undefined4 param_2, int * param_3)
 * body: 0044ec34-0044ecc2
 */

char FUN_0044ec34(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_EDX;
  
  iVar3 = *(int *)(DAT_0050b7b4 + 0x60);
  if (iVar3 == 0) {
LAB_0044ec5f:
    iVar2 = *(int *)(param_1 + 0x30);
    if ((iVar3 != iVar2) && (iVar2 != 0)) {
      iVar3 = FUN_0043250c(iVar2,param_2,0,param_3);
      if (iVar3 == 1) goto LAB_0044ec7f;
    }
    cVar1 = '\0';
  }
  else {
    iVar2 = FUN_0043250c(iVar3,param_2,0,param_3);
    if (iVar2 != 1) goto LAB_0044ec5f;
LAB_0044ec7f:
    cVar1 = '\x01';
  }
  if (cVar1 == '\0') {
    uVar4 = FUN_00403398(param_3,(int)&PTR_TCustomAction_vmt_000_0043bdac);
    if ((((char)uVar4 != '\0') && (*(char *)((int)param_3 + 0x51) != '\0')) &&
       ((char)param_3[0x12] != '\0')) {
      FUN_0043c694(param_3,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                    *(short *)((int)param_3 + 0x2e) != 0));
    }
  }
  return cVar1;
}


