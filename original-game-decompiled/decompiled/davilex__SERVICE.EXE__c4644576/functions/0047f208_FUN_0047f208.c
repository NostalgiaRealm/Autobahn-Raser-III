
/* ==== FUN_0047f208 @ 0047f208 ==== 
 * signature: int __register FUN_0047f208(int param_1)
 * body: 0047f208-0047f264
 */

int FUN_0047f208(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  VARIANTARG *pVVar3;
  
  uVar1 = FUN_0048006c(param_1,"NOT");
  if ((char)uVar1 == '\0') {
    iVar2 = FUN_0047f274(param_1);
  }
  else {
    FUN_0047eb00(param_1);
    pVVar3 = (VARIANTARG *)PTR_DAT_00524270;
    uVar1 = FUN_0047f274(param_1);
    iVar2 = FUN_0047d790(*(int *)(param_1 + 4),'\x02',9,0,uVar1,pVVar3);
    *(undefined1 *)(iVar2 + 0x20) = 5;
  }
  FUN_0047fb8c(param_1,iVar2,*(int *)(iVar2 + 0x18),*(int *)(iVar2 + 0x1c));
  return iVar2;
}


