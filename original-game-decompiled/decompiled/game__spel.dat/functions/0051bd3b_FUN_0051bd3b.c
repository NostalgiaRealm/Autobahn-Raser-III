
/* ==== FUN_0051bd3b @ 0051bd3b ==== 
 * signature: undefined __thiscall FUN_0051bd3b(void * this, int param_1, undefined4 param_2, int param_3)
 * body: 0051bd3b-0051bd3f
 */

void __thiscall FUN_0051bd3b(void *this,int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [28];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c4a58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_0051b7a0(this,param_1);
  if (iVar1 == -1) {
    puVar2 = FUN_004a07d0(auStack_58,(byte *)s_Action__s_does_not_exist__006108a4);
    uStack_4 = 0;
    puVar3 = FUN_004a07d0(auStack_48,(byte *)s_Input_exception_in___s___d__006106f4);
    uStack_4._0_1_ = 1;
    puVar4 = (undefined4 *)FUN_0047d420(auStack_38,puVar3,(int)puVar2);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    FUN_0051f840(auStack_28,puVar4);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(auStack_28,&DAT_005dc428);
  }
  FUN_0051fec0((void *)(*(int *)(*(int *)((int)this + 0x54) + 4) + iVar1 * 0x3c),param_2,param_3);
  ExceptionList = pvStack_c;
  return;
}


