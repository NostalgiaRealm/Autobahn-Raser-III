
/* ==== FUN_0051c123 @ 0051c123 ==== 
 * signature: float10 __thiscall FUN_0051c123(int param_1, undefined4 * param_2, float * param_3)
 * body: 0051c123-0051c12f
 */

float10 __thiscall FUN_0051c123(int param_1,undefined4 *param_2,float *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float10 fVar8;
  int iStack_28;
  int iStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 auStack_10 [16];
  
  iVar7 = 0;
  iStack_24 = 0;
  iStack_28 = 0;
  iVar3 = (**(code **)*param_2)();
  fStack_1c = 0.0;
  fStack_20 = 0.0;
  iVar4 = (*(code *)**(undefined4 **)(param_1 + 4))();
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(param_2[1] + 4) + iVar7 * 4);
      iVar2 = *piVar1;
      if ((iVar2 < 0) || (iVar4 <= iVar2)) {
        FUN_004a07d0(auStack_10,(byte *)s_Illegal_device_index___d_Current_006108dc);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(auStack_10,&DAT_005dc7b0);
      }
      iVar5 = FUN_0051dc70((int)piVar1);
      uVar6 = FUN_0051fab0(iVar5);
      fVar8 = (float10)(**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 8) + 4) + iVar2 * 4) +
                                   0x10))(uVar6);
      fStack_1c = (float)(fVar8 + (float10)fStack_1c);
      if ((float10)0.0 < fVar8) {
        iStack_24 = iStack_24 + 1;
      }
      if (param_3 != (float *)0x0) {
        fVar8 = (float10)(**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 8) + 4) + iVar2 * 4) +
                                     0x14))(uVar6);
        fStack_20 = (float)(fVar8 + (float10)fStack_20);
        if ((float10)0.0 < fVar8) {
          iStack_28 = iStack_28 + 1;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar3);
  }
  if (param_3 != (float *)0x0) {
    if (iStack_28 == iVar3) {
      *param_3 = fStack_20 / (float)iStack_28;
    }
    else {
      *param_3 = 0.0;
    }
  }
  if (iStack_24 != iVar3) {
    return (float10)0.0;
  }
  return (float10)fStack_1c / (float10)iStack_24;
}


