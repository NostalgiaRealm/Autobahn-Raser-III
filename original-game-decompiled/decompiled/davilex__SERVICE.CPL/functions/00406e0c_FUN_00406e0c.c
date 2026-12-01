
/* ==== FUN_00406e0c @ 00406e0c ==== 
 * signature: undefined __register FUN_00406e0c(LCID param_1, LCTYPE param_2, undefined4 * param_3, int * param_4)
 * body: 00406e0c-00406e55
 */

void FUN_00406e0c(LCID param_1,LCTYPE param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = GetLocaleInfoA(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_00403328(param_4,param_3);
  }
  else {
    FUN_004033bc(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}


