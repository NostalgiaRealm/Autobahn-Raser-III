
/* ==== FUN_0047356c @ 0047356c ==== 
 * signature: undefined __register FUN_0047356c(undefined4 * param_1)
 * body: 0047356c-00473604;0047360c-0047360f
 */

void FUN_0047356c(undefined4 *param_1)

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
  
  puStack_10 = (undefined1 *)0x47357c;
  bVar1 = FUN_0047371c((int)param_1);
  if (!bVar1) {
    puStack_10 = (undefined1 *)0x47358e;
    FUN_0047375c((int)param_1,'\x01');
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    uVar3 = FUN_004736c8((int)param_1);
    if ((char)uVar3 != '\0') {
      FUN_0047356c((undefined4 *)param_1[3]);
    }
    cVar2 = FUN_0047332c((int)param_1);
    if (cVar2 == '\0') {
      FUN_004737ec(param_1,'\x01');
    }
    else {
      FUN_004737ec(param_1,'\0');
      if (param_1[1] != 0) {
        FUN_004033fc((int *)param_1[1],extraout_EDX,extraout_ECX);
      }
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x47360c;
    pcStack_14 = (code *)0x473604;
    FUN_0047375c((int)param_1,'\0');
    return;
  }
  return;
}


