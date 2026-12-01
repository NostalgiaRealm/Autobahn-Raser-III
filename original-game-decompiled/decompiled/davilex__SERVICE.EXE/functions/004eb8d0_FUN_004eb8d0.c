
/* ==== FUN_004eb8d0 @ 004eb8d0 ==== 
 * signature: undefined FUN_004eb8d0(void)
 * body: 004eb8d0-004eb920
 */

undefined4 FUN_004eb8d0(char *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00404394("\\\\",param_1);
  if ((0 < iVar1) || (iVar1 = FUN_00404394(":",param_1), 0 < iVar1)) {
    return 2;
  }
  iVar1 = FUN_00404394("\\",param_1);
  if ((iVar1 < 1) && (iVar1 = FUN_00404394("/",param_1), iVar1 < 1)) {
    return 0;
  }
  return 1;
}


