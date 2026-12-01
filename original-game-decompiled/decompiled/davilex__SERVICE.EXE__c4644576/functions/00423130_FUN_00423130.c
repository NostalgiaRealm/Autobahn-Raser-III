
/* ==== FUN_00423130 @ 00423130 ==== 
 * signature: undefined4 __register FUN_00423130(uint param_1, uint param_2)
 * body: 00423130-00423165
 */

undefined4 FUN_00423130(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  if (DAT_005256ac != 0) {
    uVar1 = FUN_0041b884(param_2);
    iVar2 = FUN_0041b884(param_1);
    iVar2 = FUN_00422f04(DAT_005256ac,iVar2,uVar1);
    return *(undefined4 *)(iVar2 + 4);
  }
  return 0;
}


