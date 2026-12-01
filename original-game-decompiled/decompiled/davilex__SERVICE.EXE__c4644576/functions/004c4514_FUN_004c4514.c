
/* ==== FUN_004c4514 @ 004c4514 ==== 
 * signature: undefined __register FUN_004c4514(int param_1)
 * body: 004c4514-004c4588
 */

void FUN_004c4514(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_10;
  byte *local_c;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_c = (byte *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_8 = param_1;
  FUN_004c0ea8(*(int **)(param_1 + 8),(byte *)"Content-Type",(int *)&local_c);
  FUN_004bdf14((byte *)"Boundary",local_c,(int *)&local_10);
  FUN_00403f2c((int *)(local_8 + 0x14),local_10);
  *(undefined1 *)(local_8 + 0x24) = 1;
  FUN_004c392c(local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004c4590;
  pcStack_18 = (code *)0x4c4588;
  FUN_00403efc((int *)&local_10,2);
  return;
}


