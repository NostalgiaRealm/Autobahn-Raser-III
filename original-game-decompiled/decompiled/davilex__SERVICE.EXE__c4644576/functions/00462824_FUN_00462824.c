
/* ==== FUN_00462824 @ 00462824 ==== 
 * signature: undefined __register FUN_00462824(undefined4 * param_1, int * param_2)
 * body: 00462824-00462870
 */

void FUN_00462824(undefined4 *param_1,int *param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  
  FUN_00403f2c(param_2,param_1);
  pbVar1 = FUN_00409aa0((undefined *)*param_2);
  while( true ) {
    iVar3 = FUN_00404174(*param_2);
    if ((iVar3 < 1) || ((0x20 < *pbVar1 && (*pbVar1 != 0x2e)))) break;
    puVar2 = FUN_00404338((undefined *)*param_2);
    FUN_004044a8(param_2,(int)pbVar1 - (int)puVar2);
    pbVar1 = FUN_00409aa0((undefined *)*param_2);
  }
  return;
}


