
/* ==== FUN_00472310 @ 00472310 ==== 
 * signature: undefined __register FUN_00472310(int param_1, int * param_2)
 * body: 00472310-0047235c
 */

void FUN_00472310(int param_1,int *param_2)

{
  byte *pbVar1;
  undefined *puVar2;
  int iVar3;
  
  FUN_00403ec8(param_2,param_1);
  pbVar1 = FUN_004096b0((undefined *)*param_2);
  while( true ) {
    iVar3 = FUN_004040ac(*param_2);
    if ((iVar3 < 1) || ((0x20 < *pbVar1 && (*pbVar1 != 0x2e)))) break;
    puVar2 = FUN_00404270((undefined *)*param_2);
    FUN_004043dc(param_2,(int)pbVar1 - (int)puVar2);
    pbVar1 = FUN_004096b0((undefined *)*param_2);
  }
  return;
}


