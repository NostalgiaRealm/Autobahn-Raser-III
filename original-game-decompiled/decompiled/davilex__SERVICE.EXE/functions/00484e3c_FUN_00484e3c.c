
/* ==== FUN_00484e3c @ 00484e3c ==== 
 * signature: undefined4 __register FUN_00484e3c(int param_1)
 * body: 00484e3c-00484e80
 */

undefined4 FUN_00484e3c(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_EBX;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),1);
  iVar2 = FUN_00412bc8(*(int *)(param_1 + 0x74));
  if (iVar2 < 1) {
    iVar2 = FUN_0046ae24(param_1);
    if (-1 < iVar2 + -1) {
      iVar5 = 0;
      do {
        piVar3 = (int *)FUN_00464804(*(int *)(param_1 + 0x24),iVar5);
        cVar1 = (**(code **)(*piVar3 + 0x70))();
        if (cVar1 != '\0') {
          return uVar4;
        }
        iVar5 = iVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar4 = 0;
  }
  return uVar4;
}


