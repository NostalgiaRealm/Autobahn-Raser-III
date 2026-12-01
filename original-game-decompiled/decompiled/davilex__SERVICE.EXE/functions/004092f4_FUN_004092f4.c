
/* ==== FUN_004092f4 @ 004092f4 ==== 
 * signature: undefined __register FUN_004092f4(byte * param_1)
 * body: 004092f4-0040935b
 */

void FUN_004092f4(byte *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  byte *local_14;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  FUN_00402f44(param_1,&local_8);
  if (local_8 != 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a6bc,&local_c);
    local_10 = 0xb;
    local_14 = param_1;
    FUN_00408dc4(local_c,&local_14,0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00409363;
  pcStack_24 = (code *)0x40935b;
  FUN_00403e30(&local_c);
  return;
}


