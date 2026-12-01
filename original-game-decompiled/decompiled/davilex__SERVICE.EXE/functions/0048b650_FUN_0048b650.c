
/* ==== FUN_0048b650 @ 0048b650 ==== 
 * signature: undefined4 __register FUN_0048b650(int * param_1, byte * param_2)
 * body: 0048b650-0048b69b
 */

undefined4 FUN_0048b650(int *param_1,byte *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 uVar3;
  
  if (*param_2 < 2) {
LAB_0048b673:
    if (*param_2 == 1) {
      iVar2 = FUN_0048b310(param_1,param_2);
      if ((*(byte *)(iVar2 + 0x44) & 1) != 0) goto LAB_0048b690;
    }
    uVar1 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_0048b4ac(param_1,param_2);
    if ((char)iVar2 != '\0') goto LAB_0048b673;
LAB_0048b690:
    uVar3 = (undefined3)((uint)iVar2 >> 8);
    uVar1 = 1;
  }
  return CONCAT31(uVar3,uVar1);
}


