
/* ==== FUN_004505ac @ 004505ac ==== 
 * signature: undefined4 __register FUN_004505ac(int param_1, undefined4 param_2)
 * body: 004505ac-004505da
 */

undefined4 FUN_004505ac(int param_1,undefined4 param_2)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_2);
    if (cVar2 != '\0') {
      FUN_00451378(param_1);
    }
  }
  return 0;
}


