
/* ==== FUN_0047fa60 @ 0047fa60 ==== 
 * signature: undefined4 __register FUN_0047fa60(int param_1, undefined * param_2)
 * body: 0047fa60-0047faaf
 */

undefined4 FUN_0047fa60(int param_1,undefined *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      iVar1 = FUN_00411edc(*(int **)(param_1 + 0x28),iVar4);
      if (((*(int *)(iVar1 + 0x3c) != 0) &&
          (iVar2 = FUN_00409028(*(undefined **)(iVar1 + 0x50),param_2), iVar2 == 0)) &&
         (*(char *)(iVar1 + 0x33) != '\0')) {
        return *(undefined4 *)(iVar1 + 0x3c);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


