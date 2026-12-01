
/* ==== FUN_004571d8 @ 004571d8 ==== 
 * signature: bool __register FUN_004571d8(undefined * param_1, int param_2)
 * body: 004571d8-004571fc
 */

bool FUN_004571d8(undefined *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = FUN_0045717c(param_1,param_2);
  if (-1 < iVar1) {
    uVar2 = FUN_00456c4c(param_1,iVar1);
    bVar3 = (byte)((char)uVar2 - 1U) < 2;
  }
  return bVar3;
}


