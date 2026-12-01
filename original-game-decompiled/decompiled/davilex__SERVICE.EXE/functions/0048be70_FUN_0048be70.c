
/* ==== FUN_0048be70 @ 0048be70 ==== 
 * signature: undefined FUN_0048be70(void)
 * body: 0048be70-0048bf75
 */

undefined1 FUN_0048be70(int *param_1,uint *param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  short *psVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iStack_2c;
  uint uStack_18;
  uint uStack_14;
  
  iVar3 = FUN_0048c568(param_1);
  uStack_14 = *param_2 + 1;
  if (SCARRY4(*param_2,1)) {
    uStack_14 = thunk_FUN_00402890(uStack_14);
  }
  do {
    iVar7 = FUN_0048a000(iVar3);
    if (iVar7 <= (int)uStack_14) {
      return 0;
    }
    psVar4 = (short *)FUN_0048a85c(iVar3,uStack_14);
    if (*psVar4 == 1) {
      *param_2 = uStack_14;
      return 1;
    }
    bVar1 = true;
    uVar5 = (int)*psVar4 - 2;
    if (SBORROW4((int)*psVar4,2)) {
      uVar5 = thunk_FUN_00402890(uVar5);
    }
    if (-1 < (int)uVar5) {
      iStack_2c = uVar5 + 1;
      uStack_18 = 0;
      do {
        uVar5 = uStack_18;
        if (9 < uStack_18) {
          uVar5 = thunk_FUN_00402890(uStack_18);
        }
        piVar6 = (int *)FUN_0048c7f4(param_1,(int)psVar4[uVar5 + 0xb]);
        iVar7 = FUN_004033b0(piVar6,(int)&PTR_TAppObjBase_vmt_000_00474388);
        bVar2 = FUN_004745ac(iVar7);
        if (!bVar2) {
          if (9 < uStack_18) {
            uStack_18 = thunk_FUN_00402890(uStack_18);
          }
          uStack_14 = (uint)psVar4[uStack_18 + 0x15];
          bVar1 = false;
          break;
        }
        uStack_18 = uStack_18 + 1;
        iStack_2c = iStack_2c + -1;
      } while (iStack_2c != 0);
    }
    if (bVar1) {
      *param_2 = uStack_14;
      return 1;
    }
  } while( true );
}


