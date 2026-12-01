
/* ==== FUN_00473610 @ 00473610 ==== 
 * signature: undefined __register FUN_00473610(int * param_1)
 * body: 00473610-004736af;004736b7-004736ba
 */

void FUN_00473610(int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x473620;
  bVar1 = FUN_0047373c((int)param_1);
  if (!bVar1) {
    puStack_10 = (undefined1 *)0x473632;
    FUN_00473784((int)param_1,'\x01');
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    cVar2 = FUN_0047337c((int)param_1);
    if (cVar2 == '\0') {
      FUN_00473828(param_1,'\x01');
      uVar3 = FUN_004736c8((int)param_1);
      if ((char)uVar3 != '\0') {
        *(undefined1 *)(param_1[3] + 0x11) = 1;
      }
    }
    else {
      FUN_00473828(param_1,'\0');
      (**(code **)(*param_1 + 0xc))();
      if (param_1[2] != 0) {
        FUN_004033fc((int *)param_1[2],extraout_EDX,extraout_ECX);
      }
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x4736b7;
    pcStack_14 = (code *)0x4736af;
    FUN_00473784((int)param_1,'\0');
    return;
  }
  return;
}


