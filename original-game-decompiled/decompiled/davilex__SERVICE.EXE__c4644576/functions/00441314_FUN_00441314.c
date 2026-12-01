
/* ==== FUN_00441314 @ 00441314 ==== 
 * signature: undefined __register FUN_00441314(int param_1, int param_2, byte param_3)
 * body: 00441314-00441373
 */

void FUN_00441314(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00442cc4(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 < param_2) {
        iVar2 = FUN_00442cd4(param_1,iVar3);
        if (param_3 < *(byte *)(iVar2 + 0x33)) {
          FUN_0044050c((undefined4 *)PTR_PTR_00524248);
        }
      }
      else {
        iVar2 = FUN_00442cd4(param_1,iVar3);
        if (*(byte *)(iVar2 + 0x33) < param_3) {
          iVar2 = FUN_00442cd4(param_1,iVar3);
          *(byte *)(iVar2 + 0x33) = param_3;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


