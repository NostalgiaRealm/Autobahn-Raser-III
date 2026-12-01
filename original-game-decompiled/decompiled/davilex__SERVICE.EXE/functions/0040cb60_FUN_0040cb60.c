
/* ==== FUN_0040cb60 @ 0040cb60 ==== 
 * signature: undefined __register FUN_0040cb60(void)
 * body: 0040cb60-0040cbf4
 */

void FUN_0040cb60(void)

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
  pcStack_20 = thunk_FUN_004038d4;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  iVar1 = FUN_00402a80();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_0050725c)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_0040c920((int *)&DAT_004084b0,'\x01',(undefined4 *)(&DAT_00507260)[iVar3 * 2]);
  }
  else {
    local_8 = 0;
    piVar2 = &local_c;
    in_stack_ffffffd4 = 0;
    local_c = iVar1;
    FUN_00406310((undefined4 *)PTR_PTR_0050a5ec,(int *)&local_10);
    piVar2 = (int *)FUN_0040c95c((int)&DAT_004084b0,'\x01',local_10,in_stack_ffffffd4,piVar2);
  }
  piVar2[3] = iVar1;
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040cbfc;
  FUN_00403e30((int *)&local_10);
  return;
}


