
/* ==== FUN_00408ff4 @ 00408ff4 ==== 
 * signature: undefined __register FUN_00408ff4(void)
 * body: 00408ff4-00409088
 */

void FUN_00408ff4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00402e18;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  iVar1 = FUN_0040264c();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_004101f0)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_00408f0c((int *)&DAT_00405a88,'\x01',(undefined4 *)(&DAT_004101f4)[iVar3 * 2]);
  }
  else {
    local_8 = 0;
    piVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    local_c = iVar1;
    FUN_00404738((undefined4 *)PTR_PTR_00410344,(int *)&local_10);
    piVar2 = (int *)FUN_00408f48((int)&DAT_00405a88,'\x01',local_10,in_stack_ffffffd4,piVar2);
  }
  piVar2[3] = iVar1;
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00409090;
  FUN_00403358((int *)&local_10);
  return;
}


