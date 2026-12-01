
/* ==== FUN_0040da20 @ 0040da20 ==== 
 * signature: undefined4 __register FUN_0040da20(undefined * param_1, int param_2)
 * body: 0040da20-0040da52
 */

undefined4 FUN_0040da20(undefined *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0 < param_2) {
    iVar1 = FUN_00404174((int)param_1);
    if ((param_2 <= iVar1) && (param_1[param_2 + -1] == '\\')) {
      uVar2 = FUN_0040d834(param_1,param_2);
      if ((char)uVar2 == '\0') {
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  return 0;
}


