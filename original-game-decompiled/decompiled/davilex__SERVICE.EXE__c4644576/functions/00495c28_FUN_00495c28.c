
/* ==== FUN_00495c28 @ 00495c28 ==== 
 * signature: undefined FUN_00495c28(void)
 * body: 00495c28-00495d2d
 */

undefined1 FUN_00495c28(int *param_1,uint *param_2)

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
  
  iVar3 = FUN_00496388(param_1);
  uStack_14 = *param_2 + 1;
  if (SCARRY4(*param_2,1)) {
    uStack_14 = thunk_FUN_00402868(uStack_14);
  }
  do {
    iVar7 = FUN_00493914(iVar3);
    if (iVar7 <= (int)uStack_14) {
      return 0;
    }
    psVar4 = (short *)FUN_00494480(iVar3,uStack_14);
    if (*psVar4 == 1) {
      *param_2 = uStack_14;
      return 1;
    }
    bVar1 = true;
    uVar5 = (int)*psVar4 - 2;
    if (SBORROW4((int)*psVar4,2)) {
      uVar5 = thunk_FUN_00402868(uVar5);
    }
    if (-1 < (int)uVar5) {
      iStack_2c = uVar5 + 1;
      uStack_18 = 0;
      do {
        uVar5 = uStack_18;
        if (9 < uStack_18) {
          uVar5 = thunk_FUN_00402868(uStack_18);
        }
        piVar6 = (int *)FUN_00496628(param_1,(int)psVar4[uVar5 + 0xb]);
        iVar7 = FUN_0040334c(piVar6,(int)&PTR_TAppObjBase_vmt_000_0047b6b8);
        bVar2 = FUN_0047b8dc(iVar7);
        if (!bVar2) {
          if (9 < uStack_18) {
            uStack_18 = thunk_FUN_00402868(uStack_18);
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


