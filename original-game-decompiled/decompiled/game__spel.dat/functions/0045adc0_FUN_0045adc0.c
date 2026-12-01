
/* ==== FUN_0045adc0 @ 0045adc0 ==== 
 * signature: undefined4 * __stdcall FUN_0045adc0(void)
 * body: 0045adc0-0045af11
 */

undefined4 * FUN_0045adc0(void)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  float in_stack_00000044;
  undefined4 uStack00000048;
  float in_stack_0000004c;
  float fStack00000050;
  undefined4 uStack00000054;
  float fStack00000058;
  undefined4 auStack_74 [16];
  float local_34;
  undefined4 local_30;
  float local_2c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbbeb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lVar4 = __ftol();
  iVar1 = ((uint)lVar4 & DAT_00608050) * 4;
  uStack00000054 = 0;
  uStack00000048 = 0;
  fStack00000058 =
       *(float *)(iVar1 + DAT_007962e0) * in_stack_00000044 +
       *(float *)(iVar1 + DAT_00796328) * in_stack_0000004c;
  fStack00000050 =
       (*(float *)(iVar1 + DAT_00796328) * in_stack_00000044 -
       *(float *)(iVar1 + DAT_007962e0) * in_stack_0000004c) * 11.0;
  fStack00000058 = fStack00000058 * 10.0 + fStack00000058;
  FUN_004aa1d0(0x76d660);
  lVar4 = __ftol();
  iVar1 = (int)lVar4;
  if (iVar1 < 1) {
    iVar1 = 1;
  }
  local_2c = 6.399298e-39;
  this = operator_new(0xb0);
  local_4 = 0;
  if (this != (void *)0x0) {
    local_34 = fStack00000050;
    local_30 = 0;
    local_2c = fStack00000058;
    puVar2 = auStack_74;
    for (iVar3 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
        iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = *(undefined4 *)register0x00000010;
      puVar2 = puVar2 + 1;
    }
    puVar2 = FUN_0045af20(this,iVar1);
    ExceptionList = local_c;
    return puVar2;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}


