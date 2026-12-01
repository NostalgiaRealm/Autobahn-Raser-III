
/* ==== TParams.vmt_010 @ 0046fbd0 ==== 
 * signature: undefined __register TParams.vmt_010(int param_1)
 * body: 0046fbd0-0046fc08
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TParams_vmt_010(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00413138(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0046fc0c(param_1,iVar3);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  TCollection_vmt_010();
  return;
}


