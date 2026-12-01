
/* ==== FUN_00422f50 @ 00422f50 ==== 
 * signature: undefined4 __register FUN_00422f50(uint param_1, uint param_2)
 * body: 00422f50-00422f85
 */

undefined4 FUN_00422f50(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_0050b690 != 0) {
    uVar1 = FUN_0041b218(param_2);
    iVar2 = FUN_0041b218(param_1);
    iVar2 = FUN_00422d24(DAT_0050b690,iVar2,uVar1);
    return *(undefined4 *)(iVar2 + 4);
  }
  return 0;
}


