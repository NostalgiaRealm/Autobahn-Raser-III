
/* ==== FUN_0047f138 @ 0047f138 ==== 
 * signature: int __register FUN_0047f138(int param_1)
 * body: 0047f138-0047f193
 */

int FUN_0047f138(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  VARIANTARG *pVVar4;
  
  iVar1 = FUN_0047f1a0(param_1);
  while( true ) {
    uVar3 = FUN_0048006c(param_1,"OR");
    if ((char)uVar3 == '\0') break;
    FUN_0047eb00(param_1);
    pVVar4 = (VARIANTARG *)PTR_DAT_00524270;
    iVar2 = FUN_0047f1a0(param_1);
    iVar1 = FUN_0047d790(*(int *)(param_1 + 4),'\x02',0xb,iVar2,iVar1,pVVar4);
    FUN_0047fb8c(param_1,iVar1,*(int *)(iVar1 + 0x18),*(int *)(iVar1 + 0x1c));
    *(undefined1 *)(iVar1 + 0x20) = 5;
  }
  return iVar1;
}


