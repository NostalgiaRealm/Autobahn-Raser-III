
/* ==== FUN_0047a8f4 @ 0047a8f4 ==== 
 * signature: undefined __register FUN_0047a8f4(int * param_1)
 * body: 0047a8f4-0047a993;0047a99b-0047a99e
 */

void FUN_0047a8f4(int *param_1)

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
  
  puStack_10 = (undefined1 *)0x47a904;
  bVar1 = FUN_0047aa20((int)param_1);
  if (!bVar1) {
    puStack_10 = (undefined1 *)0x47a916;
    FUN_0047aa68((int)param_1,'\x01');
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    cVar2 = FUN_0047a658((int)param_1);
    if (cVar2 == '\0') {
      FUN_0047ab0c(param_1,'\x01');
      uVar3 = FUN_0047a9ac((int)param_1);
      if ((char)uVar3 != '\0') {
        *(undefined1 *)(param_1[3] + 0x11) = 1;
      }
    }
    else {
      FUN_0047ab0c(param_1,'\0');
      (**(code **)(*param_1 + 0xc))();
      if (param_1[2] != 0) {
        FUN_00403398((int *)param_1[2],extraout_EDX,extraout_ECX);
      }
    }
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x47a99b;
    pcStack_14 = (code *)0x47a993;
    FUN_0047aa68((int)param_1,'\0');
    return;
  }
  return;
}


