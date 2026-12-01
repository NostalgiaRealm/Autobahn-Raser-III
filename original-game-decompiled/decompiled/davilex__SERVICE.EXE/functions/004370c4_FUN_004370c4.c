
/* ==== FUN_004370c4 @ 004370c4 ==== 
 * signature: int __register FUN_004370c4(int * param_1)
 * body: 004370c2-004370de
 */

int FUN_004370c4(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  do {
    piVar1 = param_1;
    param_1 = (int *)piVar1[9];
  } while ((int *)piVar1[9] != (int *)0x0);
  iVar2 = piVar1[0x5a];
  if (iVar2 == 0) {
    iVar2 = FUN_0043726c(piVar1);
  }
  return iVar2;
}


