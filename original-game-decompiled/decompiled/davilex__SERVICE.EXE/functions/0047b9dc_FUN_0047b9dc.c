
/* ==== FUN_0047b9dc @ 0047b9dc ==== 
 * signature: int __register FUN_0047b9dc(int param_1)
 * body: 0047b9dc-0047ba3e
 */

int FUN_0047b9dc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  VARIANTARG *pVVar3;
  
  uVar1 = FUN_0047c7fc(param_1,"NOT");
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_0047ba4c(param_1);
  }
  else {
    FUN_0047b360(param_1);
    pVVar3 = (VARIANTARG *)PTR_DAT_0050a5d0;
    uVar1 = FUN_0047ba4c(param_1);
    iVar2 = FUN_0047a090(*(int *)(param_1 + 4),'\x02',9,0,uVar1,pVVar3);
    *(undefined4 *)(iVar2 + 0x24) = 4;
  }
  FUN_0047c318(param_1,iVar2,*(int *)(iVar2 + 0x1c),*(int *)(iVar2 + 0x20));
  return iVar2;
}


