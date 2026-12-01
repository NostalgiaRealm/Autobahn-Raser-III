
/* ==== FUN_0047a850 @ 0047a850 ==== 
 * signature: undefined __register FUN_0047a850(undefined4 * param_1)
 * body: 0047a850-0047a8e8;0047a8f0-0047a8f3
 */

void FUN_0047a850(undefined4 *param_1)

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
  
  puStack_10 = (undefined1 *)0x47a860;
  bVar1 = FUN_0047aa00((int)param_1);
  if (!bVar1) {
    puStack_10 = (undefined1 *)0x47a872;
    FUN_0047aa40((int)param_1,'\x01');
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    uVar3 = FUN_0047a9ac((int)param_1);
    if ((char)uVar3 != '\0') {
      FUN_0047a850((undefined4 *)param_1[3]);
    }
    cVar2 = FUN_0047a608((int)param_1);
    if (cVar2 == '\0') {
      FUN_0047aad0(param_1,'\x01');
    }
    else {
      FUN_0047aad0(param_1,'\0');
      if (param_1[1] != 0) {
        FUN_00403398((int *)param_1[1],extraout_EDX,extraout_ECX);
      }
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x47a8f0;
    pcStack_14 = (code *)0x47a8e8;
    FUN_0047aa40((int)param_1,'\0');
    return;
  }
  return;
}


