
/* ==== FUN_00442a8d @ 00442a8d ==== 
 * signature: undefined __fastcall FUN_00442a8d(void * param_1)
 * body: 00442a8d-00442b2f;00442b33-00442b9c;00442ba0-00442be2
 */

void __fastcall FUN_00442a8d(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (*(int *)((int)param_1 + 0xe4) != 0) {
    iVar2 = *(int *)((int)param_1 + 4);
    iVar4 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)(iVar4 + 0x60) = iVar2;
    uVar1 = *(undefined4 *)(DAT_00795f60 + iVar2 * 0x48);
    *(undefined4 *)(iVar4 + 0x58) = 1;
    *(undefined4 *)(iVar4 + 0x48) = uVar1;
    if (*(int *)(iVar4 + 0x5c) == 1) {
      *(undefined4 *)(iVar4 + 0x58) = 0;
      (**(code **)(**(int **)(iVar4 + 0x54) + 0xc))(*(int **)(iVar4 + 0x54),iVar4);
    }
    iVar2 = *(int *)((int)param_1 + 4);
    if (DAT_0079629c != iVar2) {
      DAT_0079629c = iVar2;
      iVar2 = (**(code **)(*DAT_00796264 + 0x5c))
                        (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + iVar2 * 0x48));
      if (iVar2 != 0) {
        FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,1);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x13,6);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x14,5);
    }
    iVar2 = (**(code **)(*DAT_00796264 + 0x74))(DAT_00796264,6,3,(int)param_1 + 8,4,1);
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d__DramPrimitive_error_005f2e14);
    }
    FUN_00442a40(param_1);
    iVar4 = 0;
    iVar2 = (*(code *)**(undefined4 **)((int)param_1 + 200))();
    if (0 < iVar2) {
      do {
        FUN_00442e10(*(int *)(*(int *)((int)param_1 + 0xcc) + 4) + iVar3);
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x8c;
        iVar2 = (*(code *)**(undefined4 **)((int)param_1 + 200))();
      } while (iVar4 < iVar2);
    }
  }
  return;
}


