
/* ==== FUN_0045e574 @ 0045e574 ==== 
 * signature: undefined __register FUN_0045e574(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 0045e574-0045e645
 */

void FUN_0045e574(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  undefined1 *local_18;
  
  puStack_2c = &stack0xfffffffc;
  pcStack_30 = thunk_FUN_004036cc;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_38 = (code *)0x45e5a7;
  piVar2 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',param_3);
  pcStack_38 = (code *)0x45e5b7;
  FUN_0045c00c((int)piVar2,(HKEY)&DAT_80000002);
  pcStack_3c = thunk_FUN_004038d4;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  cVar1 = FUN_0045c164((int)piVar2,0x45e698,'\0');
  if (cVar1 != '\0') {
    local_18 = FUN_0045c5d0((int)piVar2,&DAT_0045e6d0);
    if ((int)local_18 < 1) {
      local_18 = FUN_0045c5d0((int)piVar2,&DAT_0045e6e0);
    }
    if ((int)local_18 < 1) {
      FUN_0045c5d0((int)piVar2,&DAT_0045e6f0);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_0045e64d;
  pcStack_3c = (code *)0x45e645;
  FUN_00403220(piVar2);
  return;
}


