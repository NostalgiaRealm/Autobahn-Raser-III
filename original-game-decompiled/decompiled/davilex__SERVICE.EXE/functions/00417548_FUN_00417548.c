
/* ==== FUN_00417548 @ 00417548 ==== 
 * signature: undefined __register FUN_00417548(int param_1, int param_2, undefined4 param_3)
 * body: 00417548-00417599
 */

void FUN_00417548(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  int iVar5;
  
  FUN_00418b00(param_1,0xe,param_3);
  iVar1 = FUN_00412bc8(param_2);
  uVar3 = extraout_ECX;
  uVar4 = extraout_EDX;
  if (-1 < iVar1 + -1) {
    iVar5 = 0;
    do {
      FUN_00417ae8(param_1,uVar4,uVar3);
      piVar2 = (int *)FUN_00412bd0(param_2,iVar5);
      FUN_00417b3c(param_1,piVar2);
      FUN_00417af0(param_1,extraout_EDX_00,extraout_ECX_00);
      iVar5 = iVar5 + 1;
      iVar1 = iVar1 + -1;
      uVar3 = extraout_ECX_01;
      uVar4 = extraout_EDX_01;
    } while (iVar1 != 0);
  }
  FUN_00417af0(param_1,uVar4,uVar3);
  return;
}


