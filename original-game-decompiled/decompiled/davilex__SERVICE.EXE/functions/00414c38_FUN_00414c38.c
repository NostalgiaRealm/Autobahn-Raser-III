
/* ==== FUN_00414c38 @ 00414c38 ==== 
 * signature: undefined __register FUN_00414c38(void)
 * body: 00414c38-00414cad
 */

void FUN_00414c38(void)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 **ppuVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  undefined1 local_10;
  byte *local_c;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (byte *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppuVar2 = &local_8;
  FUN_00406310((undefined4 *)PTR_PTR_0050a784,(int *)&local_c);
  local_14 = *(undefined4 *)(in_stack_00000004 + -4);
  local_10 = 6;
  FUN_0040a2bc(local_c,&local_14,0,(int *)ppuVar2);
  piVar1 = FUN_0040c920((int *)&DAT_00410108,'\x01',local_8);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00414cb5;
  pcStack_1c = (code *)0x414cad;
  FUN_00403e54((int *)&local_c,2);
  return;
}


