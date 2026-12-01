
/* ==== FUN_0040eadc @ 0040eadc ==== 
 * signature: undefined __register FUN_0040eadc(undefined4 param_1)
 * body: 0040eadc-0040eb3b
 */

void FUN_0040eadc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 *puVar3;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  byte *local_10;
  undefined4 local_c;
  undefined1 local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = (byte *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  local_8 = 0xb;
  puVar3 = &local_c;
  uVar2 = 0;
  local_c = param_1;
  FUN_00404738((undefined4 *)PTR_PTR_00410398,(int *)&local_10);
  uVar1 = FUN_00408f48((int)&DAT_0040ea60,'\x01',local_10,uVar2,puVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_20 = FUN_0040eb43;
  FUN_00403358((int *)&local_10);
  return;
}


