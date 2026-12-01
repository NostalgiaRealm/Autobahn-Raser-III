
/* ==== FUN_005023a4 @ 005023a4 ==== 
 * signature: undefined4 __register FUN_005023a4(int param_1)
 * body: 005023a4-0050248a
 */

undefined4 FUN_005023a4(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined3 uVar5;
  
  cVar2 = FUN_004cb398(*(int **)(param_1 + 0x2d0));
  if (cVar2 == '\0') {
LAB_005023d6:
    bVar1 = false;
  }
  else {
    cVar2 = FUN_004cb398(*(int **)(param_1 + 0x2e0));
    if (cVar2 == '\0') goto LAB_005023d6;
    bVar1 = true;
  }
  if (bVar1) {
    cVar2 = FUN_004cb398(*(int **)(param_1 + 0x304));
    if (cVar2 == '\0') goto LAB_005023f7;
    bVar1 = true;
  }
  else {
LAB_005023f7:
    bVar1 = false;
  }
  if (bVar1) {
    cVar2 = FUN_004cb398(*(int **)(param_1 + 0x30c));
    if (cVar2 == '\0') goto LAB_00502418;
    bVar1 = true;
  }
  else {
LAB_00502418:
    bVar1 = false;
  }
  if (bVar1) {
    cVar2 = FUN_004cb398(*(int **)(param_1 + 0x328));
    if (cVar2 == '\0') goto LAB_00502439;
    bVar1 = true;
  }
  else {
LAB_00502439:
    bVar1 = false;
  }
  if (bVar1) {
    cVar2 = FUN_004cb398(*(int **)(param_1 + 800));
    if (cVar2 == '\0') goto LAB_0050245a;
    bVar1 = true;
  }
  else {
LAB_0050245a:
    bVar1 = false;
  }
  if (bVar1) {
    uVar4 = FUN_004cb420(*(int **)(param_1 + 0x330));
    if ((char)uVar4 != '\0') {
      uVar5 = (undefined3)((uint)uVar4 >> 8);
      uVar3 = 1;
      goto LAB_00502481;
    }
  }
  uVar3 = 0;
  uVar5 = 0;
LAB_00502481:
  return CONCAT31(uVar5,uVar3);
}


