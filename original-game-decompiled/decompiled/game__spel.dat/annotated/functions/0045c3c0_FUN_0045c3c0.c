
/* ==== FUN_0045c3c0 @ 0045c3c0 ==== 
 * signature: undefined __stdcall FUN_0045c3c0(void)
 * body: 0045c3c0-0045c50e
 */

void FUN_0045c3c0(void)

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
  float in_stack_ffffff8c;
  float local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbc2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lVar3 = __ftol();
  iVar1 = ((uint)lVar3 & DAT_00608050) * 4;
  uStack00000054 = 0;
  uStack00000048 = 0;
  local_18[1] = 0.0;
  fStack00000058 =
       *(float *)(iVar1 + DAT_007962e0) * in_stack_00000044 +
       *(float *)(iVar1 + DAT_00796328) * in_stack_0000004c;
  fStack00000050 =
       (*(float *)(iVar1 + DAT_00796328) * in_stack_00000044 -
       *(float *)(iVar1 + DAT_007962e0) * in_stack_0000004c) * 11.0;
  fStack00000058 = fStack00000058 * 10.0 + fStack00000058;
  local_18[0] = fStack00000050;
  local_18[2] = fStack00000058;
  FUN_004608a0(local_18);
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
    FUN_0045c510(this,(int)lVar3,in_stack_ffffff8c);
  }
  ExceptionList = local_c;
  return;
}


