
/* ==== FUN_0055a720 @ 0055a720 ==== 
 * signature: undefined __cdecl FUN_0055a720(int param_1)
 * body: 0055a720-0055a7c2
 */

void __cdecl FUN_0055a720(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  uVar2 = param_1 * 4 + 8;
  if (DAT_007a7510 < uVar2) {
    piVar3 = FUN_00564cd0(uVar2);
  }
  else {
    iVar4 = *(int *)(DAT_007a7520 + uVar2 * 4);
    piVar3 = *(int **)(DAT_007a7518 + iVar4 * 4);
    puVar1 = (undefined4 *)(DAT_007a7518 + iVar4 * 4);
    if (piVar3 == (int *)0x0) {
      piVar3 = FUN_00564cd0(uVar2);
    }
    else {
      DAT_007a753c = DAT_007a753c + 1;
      *puVar1 = *(undefined4 *)*puVar1;
    }
    iVar4 = *(int *)(DAT_007a751c + *(int *)(DAT_007a7520 + uVar2 * 4) * 4);
    if ((int)uVar2 < iVar4) {
      iVar4 = param_1 + (iVar4 - uVar2 >> 2);
      *piVar3 = iVar4;
      piVar3[iVar4 + 1] = 1;
      piVar3[1] = 0;
      return;
    }
  }
  *piVar3 = param_1;
  piVar3[param_1 + 1] = 1;
  piVar3[1] = 0;
  return;
}


