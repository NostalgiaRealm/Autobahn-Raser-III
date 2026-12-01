
/* ==== FUN_00521110 @ 00521110 ==== 
 * signature: undefined4 __thiscall FUN_00521110(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00521110-0052126f
 */

undefined4 __thiscall
FUN_00521110(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [28];
  undefined1 auStack_4c [16];
  undefined1 auStack_3c [36];
  undefined4 uStack_18;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c5243;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = FUN_00524140(param_1);
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_005245b0(this,2,1,param_3);
    if ((char)uVar1 != '\0') {
      piVar2 = (int *)FUN_00524290((int)this);
      iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,FUN_00598bf0);
      if (iVar3 != 0) {
        puVar4 = FUN_004a07d0(&stack0xffffff74,(byte *)s_Input_exception_in___s___d__006106f4);
        local_c = (void *)0x0;
        puVar5 = (undefined4 *)
                 FUN_00479f30(auStack_7c,puVar4,s_DIError___Failed_to_set_mouse_da_006117cc);
        local_c = (void *)CONCAT31(local_c._1_3_,1);
        FUN_0051f840(auStack_4c,puVar5);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(auStack_4c,&DAT_005dc428);
      }
      piVar2 = (int *)FUN_00524290((int)this);
      iVar3 = (**(code **)(*piVar2 + 0x34))(piVar2,param_2,6);
      if (iVar3 != 0) {
        puVar4 = FUN_004a07d0(auStack_78,(byte *)s_Input_exception_in___s___d__006106f4);
        uStack_18 = 2;
        puVar5 = (undefined4 *)
                 FUN_00479f30(auStack_68,puVar4,s_DIError___Failed_to_set_mouse_co_0061179c);
        uStack_18 = CONCAT31(uStack_18._1_3_,3);
        FUN_0051f840(auStack_3c,puVar5);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(auStack_3c,&DAT_005dc428);
      }
      FUN_00521050((int)this);
      piVar2 = (int *)FUN_00524290((int)this);
      uVar1 = (**(code **)(*piVar2 + 0x1c))(piVar2);
      uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return uVar1;
}


