
/* ==== FUN_0045f2f0 @ 0045f2f0 ==== 
 * signature: undefined __stdcall FUN_0045f2f0(void)
 * body: 0045f2f0-0045f42d
 */

void FUN_0045f2f0(void)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  longlong lVar3;
  float in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  float fStack00000050;
  undefined4 uStack00000054;
  float fStack00000058;
  void *in_stack_ffffff8c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbd3b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lVar3 = __ftol();
  iVar1 = ((uint)lVar3 & DAT_00608050) * 4;
  uStack00000054 = 0;
  uStack00000048 = 0;
  fStack00000058 =
       *(float *)(iVar1 + DAT_007962e0) * in_stack_00000044 +
       *(float *)(iVar1 + DAT_00796328) * in_stack_0000004c;
  fStack00000050 =
       (*(float *)(iVar1 + DAT_00796328) * in_stack_00000044 -
       *(float *)(iVar1 + DAT_007962e0) * in_stack_0000004c) * 11.0;
  fStack00000058 = fStack00000058 * 10.0 + fStack00000058;
  this = operator_new(0xb0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar2 = (undefined4 *)&stack0xffffff8c;
    for (iVar1 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
        iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)register0x00000010;
      puVar2 = puVar2 + 1;
    }
    FUN_004aa1d0(0x76d660);
    lVar3 = __ftol();
    FUN_0045f430(this,(int)lVar3,in_stack_ffffff8c);
  }
  ExceptionList = local_c;
  return;
}


