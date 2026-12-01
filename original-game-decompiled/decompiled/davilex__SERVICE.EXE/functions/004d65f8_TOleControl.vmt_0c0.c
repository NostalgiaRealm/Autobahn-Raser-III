
/* ==== TOleControl.vmt_0c0 @ 004d65f8 ==== 
 * signature: undefined TOleControl.vmt_0c0(void)
 * body: 004d65f8-004d6697;004d669f-004d66fa;004d6702-004d675f;004d6767-004d67bc;004d67c4-004d67cd;004d67e4-004d67fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TOleControl_vmt_0c0(void)

{
  short sVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  _union_2683 _Stack_14;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puStack_30 = &stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  _Stack_14._12_4_ = 0;
  _Stack_14._8_4_ = 0;
  _Stack_14.decVal.Hi32 = 0;
  _Stack_14._0_4_ = 0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_34 = thunk_FUN_0040379c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  if (in_stack_00000008 == -0x202) {
    if (*(char *)((int)in_stack_00000004 + 0x22f) == '\0') {
      *(undefined1 *)((int)in_stack_00000004 + 0x22f) = 1;
      pcStack_40 = thunk_FUN_004038d4;
      uStack_44 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_44;
      sVar1 = THTTP_get_Blocking(in_stack_00000004,0xfffffdfe);
      (**(code **)(*in_stack_00000004 + 0x60))(in_stack_00000004,sVar1 != 0);
      *in_FS_OFFSET = uStack_44;
      *(undefined1 *)((int)in_stack_00000004 + 0x22f) = 0;
      return;
    }
  }
  else if (in_stack_00000008 == -0x201) {
    if (*(char *)((int)in_stack_00000004 + 0x22e) == '\0') {
      *(undefined1 *)((int)in_stack_00000004 + 0x22e) = 1;
      pcStack_40 = thunk_FUN_004038d4;
      uStack_44 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_44;
      puStack_3c = &stack0xfffffffc;
      puStack_30 = &stack0xfffffffc;
      pcStack_24 = (code *)&stack0xfffffffc;
      iVar2 = THTTP_get_SleepTime(in_stack_00000004,0xfffffdff);
      TFont_set_Color((int *)in_stack_00000004[0x16],iVar2,extraout_ECX);
      *in_FS_OFFSET = uStack_44;
      *(undefined1 *)((int)in_stack_00000004 + 0x22e) = 0;
      return;
    }
  }
  else if (in_stack_00000008 == -0x200) {
    if (*(char *)((int)in_stack_00000004 + 0x22e) == '\0') {
      *(undefined1 *)((int)in_stack_00000004 + 0x22e) = 1;
      pcStack_40 = thunk_FUN_004038d4;
      uStack_44 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_44;
      puStack_3c = &stack0xfffffffc;
      puStack_30 = &stack0xfffffffc;
      pcStack_24 = (code *)&stack0xfffffffc;
      FUN_004d4bc4(in_stack_00000004,0xfffffe00,(VARIANTARG *)&_Stack_14.n2);
      FUN_004d3cec((short *)&_Stack_14,in_stack_00000004[0x16]);
      *in_FS_OFFSET = uStack_44;
      *(undefined1 *)((int)in_stack_00000004 + 0x22e) = 0;
      return;
    }
  }
  else if ((in_stack_00000008 == -0x1f5) && (*(char *)((int)in_stack_00000004 + 0x22d) == '\0')) {
    *(undefined1 *)((int)in_stack_00000004 + 0x22d) = 1;
    pcStack_40 = thunk_FUN_004038d4;
    uStack_44 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_44;
    puStack_3c = &stack0xfffffffc;
    puStack_30 = &stack0xfffffffc;
    pcStack_24 = (code *)&stack0xfffffffc;
    iVar2 = THTTP_get_SleepTime(in_stack_00000004,0xfffffe0b);
    TLabel_set_Color((int)in_stack_00000004,iVar2);
    *in_FS_OFFSET = uStack_44;
    *(undefined1 *)((int)in_stack_00000004 + 0x22d) = 0;
    return;
  }
  *in_FS_OFFSET = uStack_38;
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004d6803;
  pcStack_28 = (code *)0x4d67fb;
  puStack_30 = &stack0xfffffffc;
  FUN_00405624((VARIANTARG *)&_Stack_14.n2);
  return;
}


