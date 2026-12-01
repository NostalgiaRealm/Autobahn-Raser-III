
/* ==== FUN_004544b8 @ 004544b8 ==== 
 * signature: bool __register FUN_004544b8(undefined * param_1, int param_2)
 * body: 004544b8-004544dc
 */

bool FUN_004544b8(undefined *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = FUN_0045445c(param_1,param_2);
  if (-1 < iVar1) {
    uVar2 = FUN_00453f30(param_1,iVar1);
    bVar3 = (byte)((char)uVar2 - 1U) < 2;
  }
  return bVar3;
}


