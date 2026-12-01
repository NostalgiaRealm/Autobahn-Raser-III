
/* ==== FUN_004758dc @ 004758dc ==== 
 * signature: undefined4 __register FUN_004758dc(int param_1, int * param_2)
 * body: 004758dc-00475912
 */

undefined4 FUN_004758dc(int param_1,int *param_2)

{
  undefined1 uVar1;
  undefined3 uVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    param_1 = FUN_00403398(param_2,*(int *)(param_1 + 0x18));
    if ((char)param_1 == '\0') {
      uVar1 = 0;
      uVar2 = 0;
      goto LAB_00475909;
    }
  }
  uVar2 = (undefined3)((uint)param_1 >> 8);
  uVar1 = 1;
LAB_00475909:
  return CONCAT31(uVar2,uVar1);
}


