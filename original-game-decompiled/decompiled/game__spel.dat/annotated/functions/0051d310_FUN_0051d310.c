
/* ==== FUN_0051d310 @ 0051d310 ==== 
 * signature: undefined __thiscall FUN_0051d310(void * this, int param_1)
 * body: 0051d310-0051d43a
 */

void __thiscall FUN_0051d310(void *this,int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined **appuStack_28 [3];
  undefined1 auStack_1c [16];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c4d68;
  *unaff_FS_OFFSET = &uStack_c;
  if (-1 < param_1) {
    iVar2 = (*(code *)**(undefined4 **)this)();
    if (param_1 < iVar2) {
      puVar3 = *(undefined4 **)(*(int *)(*(int *)((int)this + 4) + 4) + param_1 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      iVar2 = *(int *)((int)this + 4);
      puVar1 = *(undefined4 **)(iVar2 + 8);
      iVar6 = *(int *)(iVar2 + 4) + param_1 * 4;
      puVar3 = (undefined4 *)(iVar6 + 4);
      if (puVar3 != puVar1) {
        iVar6 = iVar6 - (int)puVar3;
        do {
          *(undefined4 *)(iVar6 + (int)puVar3) = *puVar3;
          puVar3 = puVar3 + 1;
        } while (puVar3 != puVar1);
      }
      FUN_0051dfe0();
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -4;
      *unaff_FS_OFFSET = uStack_c;
      return;
    }
  }
  puVar4 = FUN_004a07d0(local_58,(byte *)s_Illegal_object_index_to_remove___006049b4);
  uStack_4 = 0;
  puVar5 = FUN_004a07d0(auStack_48,(byte *)s_FacMan_exception_in___s___d__00604724);
  uStack_4._0_1_ = 1;
  puVar4 = FUN_0047d420(auStack_38,puVar5,(int)puVar4);
  uStack_4._0_1_ = 2;
  FUN_005a7ee6(appuStack_28);
  auStack_1c[0] = (undefined1)param_1;
  FUN_00402930(auStack_1c,'\0');
  uStack_4._0_1_ = 4;
  appuStack_28[0] = &PTR_FUN_005ca3bc;
  FUN_00409410(auStack_1c,puVar4,0,0xffffffff);
  uStack_4 = CONCAT31(uStack_4._1_3_,2);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(appuStack_28,&DAT_005d6e38);
}


