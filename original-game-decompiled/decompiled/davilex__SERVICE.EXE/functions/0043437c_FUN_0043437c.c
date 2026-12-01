
/* ==== FUN_0043437c @ 0043437c ==== 
 * signature: undefined __register FUN_0043437c(int param_1, int param_2)
 * body: 0043437c-004343b7
 */

void FUN_0043437c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = piVar1[2];
  }
  if (param_2 < iVar2) {
    FUN_00411edc(piVar1,param_2);
  }
  else {
    FUN_00411edc(*(int **)(param_1 + 0x184),param_2 - iVar2);
  }
  return;
}


