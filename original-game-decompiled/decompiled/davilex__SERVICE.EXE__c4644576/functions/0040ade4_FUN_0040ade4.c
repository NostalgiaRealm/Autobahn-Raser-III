
/* ==== FUN_0040ade4 @ 0040ade4 ==== 
 * signature: undefined __register FUN_0040ade4(uint param_1, ushort param_2, ushort param_3)
 * body: 0040ade4-0040ae43
 */

void FUN_0040ade4(uint param_1,ushort param_2,ushort param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  double local_c;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  cVar1 = FUN_0040ad1c(param_1,param_2,param_3,&local_c);
  if (cVar1 == '\0') {
    FUN_004065fc((undefined4 *)PTR_PTR_0052454c,(int *)&local_10);
    FUN_00409130(local_10);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0040ae4b;
  pcStack_24 = (code *)0x40ae43;
  FUN_00403ed8((int *)&local_10);
  return;
}


