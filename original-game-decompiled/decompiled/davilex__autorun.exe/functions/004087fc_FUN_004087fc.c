
/* ==== FUN_004087fc @ 004087fc ==== 
 * signature: undefined __register FUN_004087fc(LCID param_1, LCTYPE param_2, int param_3, int * param_4)
 * body: 004087fc-00408845
 */

void FUN_004087fc(LCID param_1,LCTYPE param_2,int param_3,int *param_4)

{
  int iVar1;
  CHAR local_104 [256];
  
  iVar1 = GetLocaleInfoA(param_1,param_2,local_104,0x100);
  if (iVar1 < 1) {
    FUN_004033f0(param_4,param_3);
  }
  else {
    FUN_0040343c(param_4,(undefined4 *)local_104,iVar1 - 1);
  }
  return;
}


