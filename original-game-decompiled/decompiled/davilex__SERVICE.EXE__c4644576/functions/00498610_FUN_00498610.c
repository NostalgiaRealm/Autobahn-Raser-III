
/* ==== FUN_00498610 @ 00498610 ==== 
 * signature: undefined FUN_00498610(void)
 * body: 00498610-00498640
 */

undefined4 FUN_00498610(int *param_1)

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
      goto LAB_00498637;
    }
  }
  uVar2 = 0;
  uVar4 = 0;
LAB_00498637:
  return CONCAT31(uVar4,uVar2);
}


