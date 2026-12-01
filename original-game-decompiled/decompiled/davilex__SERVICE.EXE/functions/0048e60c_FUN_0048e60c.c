
/* ==== FUN_0048e60c @ 0048e60c ==== 
 * signature: undefined4 __register FUN_0048e60c(int * param_1)
 * body: 0048e60c-0048e63c
 */

undefined4 FUN_0048e60c(int *param_1)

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
      goto LAB_0048e633;
    }
  }
  uVar2 = 0;
  uVar4 = 0;
LAB_0048e633:
  return CONCAT31(uVar4,uVar2);
}


