
/* ==== FUN_00425910 @ 00425910 ==== 
 * signature: undefined __stdcall FUN_00425910(int param_1)
 * body: 00425910-0042595c
 */

void FUN_00425910(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_005a7c65();
  uVar1 = uVar1 & 0x80000003;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffffc) + 1;
  }
  iVar2 = FUN_00450de0((&PTR_s_DAMAGE_GLASS_005eba68)[uVar1]);
  iVar3 = FUN_004a1630(&DAT_0075690c,iVar2);
  uVar1 = FUN_004a1110(iVar3);
  if (uVar1 == 0) {
    FUN_00451170(param_1,iVar2,0);
  }
  return;
}


