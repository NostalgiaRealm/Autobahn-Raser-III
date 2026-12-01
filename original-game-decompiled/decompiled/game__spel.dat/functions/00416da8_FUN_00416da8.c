
/* ==== FUN_00416da8 @ 00416da8 ==== 
 * signature: int __thiscall FUN_00416da8(void * this, int param_1, int param_2, int param_3)
 * body: 00416da8-00416df0;00416df4-00416e18;00416e1c-00416e34;00416e38-00416e8a
 */

int __thiscall FUN_00416da8(void *this,int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_18 [12];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bae93;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar1 = FUN_00417270(this,param_1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Invalid_source_state____005e8d94);
  }
  iVar2 = FUN_00417270(this,param_2);
  if (iVar2 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Invalid_target_state____005e8dd8);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Utility_function_is_NUL_005e8e1c);
  }
  puVar3 = (undefined4 *)FUN_0041e4f0(auStack_18,iVar1,iVar2,param_3);
  uStack_4 = 0;
  FUN_00417680(*(void **)((int)this + 0x24),*(undefined4 **)((int)*(void **)((int)this + 0x24) + 8),
               1,puVar3);
  uStack_4 = 0xffffffff;
  FUN_0041e510();
  iVar1 = (*(code *)**(undefined4 **)((int)this + 0x20))();
  ExceptionList = pvStack_c;
  return iVar1 + -1;
}


