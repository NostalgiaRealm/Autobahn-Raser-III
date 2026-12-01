
/* ==== FUN_0046b828 @ 0046b828 ==== 
 * signature: undefined __register FUN_0046b828(int * param_1)
 * body: 0046b828-0046b8a8
 */

void FUN_0046b828(int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iStack_14;
  
  cVar1 = (**(code **)(*param_1 + 0x198))();
  if (cVar1 != '\0') {
    iVar6 = 1;
    param_1[0xf] = 0;
    iStack_14 = *(int *)(param_1[0xe] + 8) + -1;
    uVar4 = extraout_ECX;
    if (-1 < iStack_14) {
      do {
        iVar2 = FUN_00411edc((int *)param_1[0xe],iStack_14);
        iVar5 = *(int *)(*(int *)(iVar2 + 0x28) + 8) + -1;
        uVar4 = extraout_ECX_00;
        if (-1 < iVar5) {
          do {
            iVar3 = FUN_00411edc(*(int **)(iVar2 + 0x28),iVar5);
            *(int *)(iVar3 + 8) = param_1[0xf];
            param_1[0xf] = iVar3;
            if (iVar6 < *(int *)(iVar3 + 0xc)) {
              iVar6 = *(int *)(iVar3 + 0xc);
            }
            iVar5 = iVar5 + -1;
            uVar4 = extraout_ECX_01;
          } while (iVar5 != -1);
        }
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != -1);
    }
    FUN_0046b74c(param_1,iVar6,uVar4);
  }
  return;
}


