
/* ==== FUN_0043655a @ 0043655a ==== 
 * signature: undefined __stdcall FUN_0043655a(int param_1, int param_2)
 * body: 0043655a-0043655f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043655a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  if (param_1 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_car_type___d__005ef0bc);
  }
  iVar3 = param_2 * 0xf0;
  iVar2 = *(int *)(iVar3 + 0x24 + DAT_00770c00) * 0xa9;
  if (3 < *(int *)(DAT_00795f18 + *(int *)(iVar2 + 4 + DAT_00795e80) * 9)) {
    if (4 < *(int *)(DAT_00795f18 + *(int *)(iVar2 + 4 + DAT_00795e80) * 9)) {
      FUN_00435a10();
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),3,-fStack_54,uStack_50,
                   uStack_4c,0,_DAT_0060804c * 0.5,0);
      if (DAT_007566f0 != 0) {
        iVar1 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),
                             *(int *)(iVar3 + 0xac + DAT_00770c00) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar1 * 0xa9 + 0xa5) = 2;
      }
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),3,fStack_54,uStack_50,uStack_4c
                   ,0,_DAT_0060804c * 0.5,0);
      if (DAT_007566f0 != 0) {
        iVar1 = FUN_004ac4f0((void *)(DAT_00770c00 + iVar3),
                             *(int *)(DAT_00770c00 + iVar3 + 0xac) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar1 * 0xa9 + 0xa5) = 2;
      }
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),4,-fStack_48,uStack_44,
                   uStack_40,0,0,0);
      if (DAT_007566f0 != 0) {
        iVar1 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),
                             *(int *)(iVar3 + 0xac + DAT_00770c00) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar1 * 0xa9 + 0xa5) = 2;
      }
      FUN_004ae7b0(param_2,*(undefined4 *)(iVar2 + 4 + DAT_00795e80),4,fStack_48,uStack_44,uStack_40
                   ,0,0,0);
      if (DAT_007566f0 != 0) {
        iVar2 = FUN_004ac4f0((void *)(iVar3 + DAT_00770c00),
                             *(int *)(iVar3 + 0xac + DAT_00770c00) + -1);
        *(undefined4 *)(DAT_00795e80 + iVar2 * 0xa9 + 0xa5) = 2;
      }
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____car_type___d__doesn_t_h_005ef154);
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____car_type___d__doesn_t_h_005ef100);
}


