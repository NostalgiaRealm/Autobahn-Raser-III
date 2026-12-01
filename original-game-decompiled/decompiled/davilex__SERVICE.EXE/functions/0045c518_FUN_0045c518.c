
/* ==== FUN_0045c518 @ 0045c518 ==== 
 * signature: undefined __register FUN_0045c518(int param_1, undefined * param_2, undefined * param_3)
 * body: 0045c518-0045c541
 */

void FUN_0045c518(int param_1,undefined *param_2,undefined *param_3)

{
  int iVar1;
  DWORD DVar2;
  BYTE *pBVar3;
  char cVar4;
  
  iVar1 = FUN_004040ac((int)param_3);
  DVar2 = iVar1 + 1;
  cVar4 = '\x01';
  pBVar3 = FUN_00404270(param_3);
  FUN_0045c6d0(param_1,param_2,pBVar3,cVar4,DVar2);
  return;
}


