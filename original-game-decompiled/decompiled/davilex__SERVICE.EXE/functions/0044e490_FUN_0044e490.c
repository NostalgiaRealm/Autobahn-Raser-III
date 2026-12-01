
/* ==== FUN_0044e490 @ 0044e490 ==== 
 * signature: undefined __register FUN_0044e490(int param_1)
 * body: 0044e490-0044e4e4
 */

void FUN_0044e490(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = FUN_0044bc10(DAT_0050b7b4);
    uVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    if (-1 < iVar1 + -1) {
      iVar5 = 0;
      do {
        iVar2 = FUN_0044bbfc(DAT_0050b7b4,iVar5);
        if (*(char *)(iVar2 + 0x47) != '\0') {
          FUN_0044e434(1,extraout_EDX_00,extraout_ECX_00,(int)&stack0xfffffffc);
          return;
        }
        iVar5 = iVar5 + 1;
        iVar1 = iVar1 + -1;
        uVar3 = extraout_ECX_00;
        uVar4 = extraout_EDX_00;
      } while (iVar1 != 0);
    }
    FUN_0044e434(0,uVar4,uVar3,(int)&stack0xfffffffc);
  }
  return;
}


