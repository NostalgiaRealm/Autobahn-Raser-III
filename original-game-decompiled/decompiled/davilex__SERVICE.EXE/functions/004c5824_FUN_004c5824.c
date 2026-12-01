
/* ==== FUN_004c5824 @ 004c5824 ==== 
 * signature: undefined4 __register FUN_004c5824(int * param_1)
 * body: 004c5824-004c5854
 */

undefined4 FUN_004c5824(int *param_1)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined3 uVar4;
  
  cVar1 = (**(code **)(*param_1 + 0x4c))();
  if (cVar1 != '\0') {
    uVar3 = (**(code **)(*param_1 + 0x50))();
    if ((char)uVar3 == '\0') {
      uVar4 = (undefined3)((uint)uVar3 >> 8);
      uVar2 = 1;
      goto LAB_004c584b;
    }
  }
  uVar2 = 0;
  uVar4 = 0;
LAB_004c584b:
  return CONCAT31(uVar4,uVar2);
}


