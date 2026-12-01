
/* ==== FUN_004a0ec4 @ 004a0ec4 ==== 
 * signature: undefined __register FUN_004a0ec4(int param_1, int param_2)
 * body: 004a0ec4-004a0f06
 */

void FUN_004a0ec4(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_004a104c(*(int *)(param_1 + 0x2c));
  bVar1 = FUN_004a2fb0((int)piVar2);
  if (bVar1) {
    iVar3 = FUN_00412bc8(piVar2[0x86]);
    if (param_2 < iVar3) {
      iVar3 = FUN_004a41a0((int)piVar2,param_2);
      if (*(int *)(iVar3 + 0x24) == -1) {
        FUN_004a4448(piVar2,param_2);
      }
    }
  }
  return;
}


