
/* ==== FUN_0040d4bc @ 0040d4bc ==== 
 * signature: undefined FUN_0040d4bc(void)
 * body: 0040d4bc-0040d4ee
 */

undefined4 FUN_0040d4bc(undefined *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0 < param_2) {
    iVar1 = FUN_004040ac((int)param_1);
    if ((param_2 <= iVar1) && (param_1[param_2 + -1] == '\\')) {
      uVar2 = FUN_0040d2d0(param_1,param_2);
      if ((char)uVar2 == '\0') {
        return 1;
      }
    }
  }
  return 0;
}


