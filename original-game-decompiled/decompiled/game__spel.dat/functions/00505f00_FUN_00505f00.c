
/* ==== FUN_00505f00 @ 00505f00 ==== 
 * signature: undefined4 __thiscall FUN_00505f00(void * this, uint param_1)
 * body: 00505f00-005061b1
 */

uint __thiscall FUN_00505f00(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint unaff_retaddr;
  undefined1 uStack_79;
  void *local_78;
  int *piStack_74;
  int *piStack_70;
  uint uStack_6c;
  undefined4 *puStack_68;
  undefined4 auStack_64 [4];
  undefined4 auStack_54 [4];
  undefined1 auStack_44 [28];
  undefined1 auStack_28 [28];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uVar9 = param_1;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c2723;
  pvStack_c = ExceptionList;
  local_78 = this;
  if ((*(int *)((int)this + 8) == 0) ||
     (ExceptionList = &pvStack_c,
     (uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= param_1)) {
    ExceptionList = &pvStack_c;
    FUN_00506ab0();
  }
  if (*(int *)(*(int *)(*(uint *)((int)this + 8) + uVar9 * 4) + 4) == 4) {
    if ((*(int *)((int)this + 8) == 0) ||
       ((uint)(*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2) <= uVar9)) {
      FUN_00506ab0();
    }
    piVar6 = *(int **)(*(int *)((int)this + 8) + uVar9 * 4);
    uVar3 = (**(code **)(*piVar6 + 0x14))();
    if (*(int *)(uVar3 + 4) == 1) {
      iVar2 = *(int *)((int)this + 8);
      uVar1 = uVar9 + 1;
      uStack_6c = uVar1;
      if ((iVar2 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar2 >> 2) <= uVar1)) {
        FUN_004919f0(auStack_64,s_invalid_vector<T>_subscript_005ff1a8,(undefined1 *)&param_1);
        uStack_4 = 0;
        FUN_005061c0(auStack_44,auStack_64);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(auStack_44,&DAT_005d2dc0);
      }
      uVar3 = *(uint *)(iVar2 + uVar1 * 4);
      if (*(int *)(uVar3 + 4) == 1) {
        iVar2 = *(int *)((int)this + 8);
        if ((iVar2 == 0) || ((uint)(*(int *)((int)this + 0xc) - iVar2 >> 2) <= uVar1)) {
          FUN_004919f0(auStack_54,s_invalid_vector<T>_subscript_005ff1a8,&uStack_79);
          uStack_4 = 1;
          FUN_005061c0(auStack_28,auStack_54);
                    /* WARNING: Subroutine does not return */
          __CxxThrowException_8(auStack_28,&DAT_005d2dc0);
        }
        piStack_74 = *(int **)(iVar2 + uVar1 * 4);
        uVar3 = (**(code **)(*piStack_74 + 0x10))();
        if (*(int *)(uVar3 + 4) == 1) {
          piStack_70 = *(int **)((int)local_78 + 0xc);
          for (piVar5 = *(int **)((int)local_78 + 8); piVar5 != piStack_70; piVar5 = piVar5 + 1) {
            uVar3 = *(uint *)(*piVar5 + 4);
            if (((uVar3 != 0) && (uVar3 != 1)) && (uVar3 != 2)) break;
            if (*(uint *)(*piVar5 + 8) == uVar1) goto LAB_00506061;
          }
          FUN_004fb3c0();
          puVar4 = operator_new(0x1c);
          uStack_4 = 2;
          puStack_68 = puVar4;
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            piVar5 = (int *)(**(code **)(*piVar6 + 0x10))();
            iVar2 = piStack_74[2];
            piStack_70 = (int *)piStack_74[3];
            piStack_74 = (int *)(**(code **)(*piVar5 + 0x10))();
            FUN_00506330(puVar4,2,iVar2);
            puVar4[3] = piStack_70;
            puVar4[4] = piStack_74;
            *puVar4 = &PTR_FUN_005cad24;
            puVar4[5] = piVar6[4];
            uStack_4 = CONCAT31(uStack_4._1_3_,3);
            piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
            uVar7 = (**(code **)(*piVar6 + 0x10))();
            puVar4[6] = uVar7;
            *puVar4 = &PTR_FUN_005cace8;
            uVar9 = unaff_retaddr;
          }
          pcStack_8 = (code *)0xffffffff;
          FUN_004fb3c0();
          piVar6 = (int *)FUN_00506a50((void *)((int)this + 4),uVar9);
          iVar2 = *piVar6;
          puVar8 = (undefined4 *)FUN_00506a50((void *)((int)this + 4),uVar9);
          *puVar8 = puVar4;
          FUN_0050daf0(iVar2);
          FUN_004fb3c0();
          if (DAT_007a665c != (int *)0x0) {
            FUN_00505110(local_78,DAT_007a665c);
          }
          uVar7 = FUN_00505510(local_78,uStack_6c);
          uVar3 = CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
        else {
LAB_00506061:
          uVar3 = uVar3 & 0xffffff00;
        }
      }
      else {
        uVar3 = uVar3 & 0xffffff00;
      }
    }
    else {
      uVar3 = uVar3 & 0xffffff00;
    }
  }
  else {
    uVar3 = *(uint *)((int)this + 8) & 0xffffff00;
  }
  ExceptionList = pvStack_c;
  return uVar3;
}


