
/* ==== TStatusBar.dyn_b03c @ 004a6270 ==== 
 * signature: undefined __register TStatusBar.dyn_b03c(int * param_1, int param_2)
 * body: 004a6270-004a62e5
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_b03c(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int iVar5;
  
  TWinControl_dyn_b03c(param_1,param_2);
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    if ((char)param_1[0x7f] == '\0') {
      iVar2 = FUN_00413138(param_1[0x7c]);
      if (-1 < iVar2 + -1) {
        iVar5 = 0;
        do {
          iVar3 = FUN_004a5e94(param_1[0x7c],iVar5);
          if (*(char *)(iVar3 + 0x17) != '\0') {
            piVar4 = (int *)FUN_004a5e94(param_1[0x7c],iVar5);
            FUN_004a5d50(piVar4,extraout_EDX_00,extraout_ECX_00);
          }
          iVar5 = iVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      FUN_004a6660(param_1,'\x01','\x01');
    }
    else {
      FUN_004a61e0(param_1,extraout_EDX,extraout_ECX);
    }
  }
  return;
}


