
/* ==== FUN_0051be18 @ 0051be18 ==== 
 * signature: undefined4 __register FUN_0051be18(int param_1)
 * body: 0051be18-0051befe
 */

undefined4 FUN_0051be18(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined3 uVar5;
  
  cVar2 = FUN_004cd01c(*(int **)(param_1 + 0x2dc));
  if (cVar2 == '\0') {
LAB_0051be4a:
    bVar1 = false;
  }
  else {
    cVar2 = FUN_004cd01c(*(int **)(param_1 + 0x2ec));
    if (cVar2 == '\0') goto LAB_0051be4a;
    bVar1 = true;
  }
  if (bVar1) {
    cVar2 = FUN_004cd01c(*(int **)(param_1 + 0x310));
    if (cVar2 == '\0') goto LAB_0051be6b;
    bVar1 = true;
  }
  else {
LAB_0051be6b:
    bVar1 = false;
  }
  if (bVar1) {
    cVar2 = FUN_004cd01c(*(int **)(param_1 + 0x318));
    if (cVar2 == '\0') goto LAB_0051be8c;
    bVar1 = true;
  }
  else {
LAB_0051be8c:
    bVar1 = false;
  }
  if (bVar1) {
    cVar2 = FUN_004cd01c(*(int **)(param_1 + 0x334));
    if (cVar2 == '\0') goto LAB_0051bead;
    bVar1 = true;
  }
  else {
LAB_0051bead:
    bVar1 = false;
  }
  if (bVar1) {
    cVar2 = FUN_004cd01c(*(int **)(param_1 + 0x32c));
    if (cVar2 == '\0') goto LAB_0051bece;
    bVar1 = true;
  }
  else {
LAB_0051bece:
    bVar1 = false;
  }
  if (bVar1) {
    uVar4 = FUN_004cd0a4(*(int **)(param_1 + 0x33c));
    if ((char)uVar4 != '\0') {
      uVar5 = (undefined3)((uint)uVar4 >> 8);
      uVar3 = 1;
      goto LAB_0051bef5;
    }
  }
  uVar3 = 0;
  uVar5 = 0;
LAB_0051bef5:
  return CONCAT31(uVar5,uVar3);
}


