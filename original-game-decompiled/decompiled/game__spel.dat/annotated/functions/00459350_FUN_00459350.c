
/* ==== FUN_00459350 @ 00459350 ==== 
 * signature: undefined __stdcall FUN_00459350(void)
 * body: 00459350-0045947b
 */

void FUN_00459350(void)

{
  int iVar1;
  void *this;
  undefined4 *puVar2;
  longlong lVar3;
  float in_stack_00000044;
  float in_stack_0000004c;
  float fStack00000050;
  undefined4 uStack00000054;
  float fStack00000058;
  undefined4 auStack_74 [16];
  float local_34;
  undefined4 local_30;
  float local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005bbb0b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  lVar3 = __ftol();
  iVar1 = ((uint)lVar3 & DAT_00608050) * 4;
  uStack00000054 = 0x40a00000;
  local_18[1] = 5.0;
  fStack00000050 =
       (*(float *)(iVar1 + DAT_00796328) * in_stack_00000044 -
       *(float *)(iVar1 + DAT_007962e0) * in_stack_0000004c) * 11.0;
  fStack00000058 =
       (*(float *)(iVar1 + DAT_007962e0) * in_stack_00000044 +
       *(float *)(iVar1 + DAT_00796328) * in_stack_0000004c) * 11.0;
  local_18[0] = fStack00000050;
  local_18[2] = fStack00000058;
  FUN_004608a0(local_18);
  local_30 = 0x459403;
  this = operator_new(0xb0);
  local_4 = 0;
  if (this != (void *)0x0) {
    local_34 = fStack00000050;
    local_30 = uStack00000054;
    puVar2 = auStack_74;
    for (iVar1 = 0x10; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4),
        iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = *(undefined4 *)register0x00000010;
      puVar2 = puVar2 + 1;
    }
    FUN_004aa1d0(0x76d660);
    lVar3 = __ftol();
    FUN_00459480(this,(int)lVar3);
  }
  ExceptionList = local_c;
  return;
}


