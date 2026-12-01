
/* ==== FUN_005907a0 @ 005907a0 ==== 
 * signature: undefined4 __fastcall FUN_005907a0(int param_1)
 * body: 005907a0-0059087b
 */

undefined4 __fastcall FUN_005907a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_005aa490((byte *)s_Matrix___s_00621cb4);
  iVar3 = *(int *)(param_1 + 8);
  iVar1 = 0;
  if (0 < iVar3) {
    do {
      iVar2 = 0;
      if (0 < iVar3) {
        do {
          fVar4 = FUN_00590780(param_1,iVar2,iVar1);
          if ((float10)9.999999682655225e-21 <= ABS(fVar4)) {
            FUN_005aa490((byte *)s__2_3g_00621ca4);
          }
          else {
            FUN_005aa490((byte *)s_0_00621cac);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 8));
      }
      FUN_005aa490(&DAT_00603a34);
      iVar3 = *(int *)(param_1 + 8);
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar3);
  }
  FUN_005aa490((byte *)s_desired_00621c98);
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_005aa490((byte *)s___4f_00621c90);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  FUN_005aa490(&DAT_00603a34);
  return 0;
}


