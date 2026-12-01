
/* ==== FUN_0045dee8 @ 0045dee8 ==== 
 * signature: undefined __register FUN_0045dee8(int * param_1)
 * body: 0045dee8-0045df45;0045df65-0045df6b
 */

void FUN_0045dee8(int *param_1)

{
  bool bVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x45df0a;
  TTimer_set_Interval(param_1[0x52],100);
  if (*(char *)((int)param_1 + 0x142) == '\x02') {
    puStack_1c = (undefined1 *)0x45df1e;
    bVar1 = FUN_004327b8(param_1);
    if (bVar1) {
      pcStack_20 = thunk_FUN_00403668;
      uStack_24 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_24;
      puStack_1c = &stack0xfffffffc;
      FUN_00403398(param_1,extraout_EDX,extraout_ECX);
      *in_FS_OFFSET = uStack_24;
    }
  }
  return;
}


