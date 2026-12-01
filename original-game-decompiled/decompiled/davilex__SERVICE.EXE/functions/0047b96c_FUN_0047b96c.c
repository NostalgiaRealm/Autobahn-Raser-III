
/* ==== FUN_0047b96c @ 0047b96c ==== 
 * signature: int __register FUN_0047b96c(int param_1)
 * body: 0047b96c-0047b9cd
 */

int FUN_0047b96c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  VARIANTARG *pVVar4;
  
  iVar1 = FUN_0047b9dc(param_1);
  while( true ) {
    uVar3 = FUN_0047c7fc(param_1,"AND");
    if ((char)uVar3 == '\0') break;
    FUN_0047b360(param_1);
    pVVar4 = (VARIANTARG *)PTR_DAT_0050a5d0;
    iVar2 = FUN_0047b9dc(param_1);
    iVar1 = FUN_0047a090(*(int *)(param_1 + 4),'\x02',10,iVar2,iVar1,pVVar4);
    FUN_0047c318(param_1,iVar1,*(int *)(iVar1 + 0x1c),*(int *)(iVar1 + 0x20));
    *(undefined4 *)(iVar1 + 0x24) = 4;
  }
  return iVar1;
}


