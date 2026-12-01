
/* ==== FUN_004ad8c4 @ 004ad8c4 ==== 
 * signature: undefined __register FUN_004ad8c4(int * param_1, int param_2)
 * body: 004ad8c4-004ad906
 */

void FUN_004ad8c4(int *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    if (param_2 == 0) {
      iVar2 = FUN_004ad8a0(param_1);
      if (iVar2 != 0) {
        FUN_004a9e90(iVar2,1,'\0');
      }
    }
    else {
      FUN_004a9e90(param_2,1,'\x01');
    }
  }
  return;
}


