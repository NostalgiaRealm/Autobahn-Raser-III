
/* ==== FUN_00442e15 @ 00442e15 ==== 
 * signature: undefined __fastcall FUN_00442e15(int param_1)
 * body: 00442e15-00442f21;00442f25-00442f70;00442f74-00442f74
 */

void __fastcall FUN_00442e15(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  
  if (in_EAX == 0) {
    iVar3 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    *(undefined4 *)(iVar3 + 0x48) = *DAT_00795f60;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
    }
    if (DAT_0079629c == 0) goto LAB_00442f25;
    DAT_0079629c = 0;
    iVar3 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,1,*DAT_00795f60);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x88);
    iVar1 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)(iVar1 + 0x60) = iVar3;
    uVar2 = DAT_00795f60[iVar3 * 0x12];
    *(undefined4 *)(iVar1 + 0x58) = 1;
    *(undefined4 *)(iVar1 + 0x48) = uVar2;
    if (*(int *)(iVar1 + 0x5c) == 1) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
      (**(code **)(**(int **)(iVar1 + 0x54) + 0xc))(*(int **)(iVar1 + 0x54),iVar1);
    }
    iVar3 = *(int *)(param_1 + 0x88);
    if (DAT_0079629c == iVar3) goto LAB_00442f25;
    DAT_0079629c = iVar3;
    iVar3 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,1,DAT_00795f60[iVar3 * 0x12]);
  }
  if (iVar3 != 0) {
    FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
  }
LAB_00442f25:
  if ((DAT_00756680 != 0) && (DAT_007566f0 != 0)) {
    (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,0);
  }
  iVar3 = (**(code **)(*DAT_00796264 + 0x74))(DAT_00796264,6,3,param_1,4,1);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d__DramPrimitive_error_005f2ec8);
  }
  return;
}


