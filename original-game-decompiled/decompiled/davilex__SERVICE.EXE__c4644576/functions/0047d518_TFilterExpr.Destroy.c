
/* ==== TFilterExpr.Destroy @ 0047d518 ==== 
 * signature: undefined TFilterExpr.Destroy(void)
 * body: 0047d518-0047d57b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TFilterExpr_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  char extraout_DL;
  
  piVar2 = FUN_0040355c(param_1,param_2);
  FUN_00405fd8(piVar2 + 0xd,(int)&DAT_0047d070,1);
  while (piVar1 = (int *)piVar2[0xc], piVar1 != (int *)0x0) {
    piVar2[0xc] = *piVar1;
    if (((char)piVar1[1] == '\x03') && (piVar1[10] != 0)) {
      FUN_004031bc((int *)piVar1[10]);
    }
    FUN_00404c28((int)piVar1,&DAT_0047d08c);
  }
  if ('\0' < extraout_DL) {
    FUN_0040354c(piVar2);
  }
  return;
}


