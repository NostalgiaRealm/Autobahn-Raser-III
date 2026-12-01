
/* ==== TDaviGlyphButton2.set_Kind @ 004e53d0 ==== 
 * signature: undefined __register TDaviGlyphButton2.set_Kind(int * param_1, uint * param_2)
 * body: 004e53d0-004e5485
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGlyphButton2_set_Kind(int *param_1,uint *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  uint *local_c;
  int *local_8;
  
  pcStack_14 = (code *)0x4e53e4;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  bVar2 = true;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004041bc((uint *)local_8[0x82],local_c);
  if (!bVar2) {
    FUN_004041bc(local_c,(uint *)"DK_CUSTOM");
    if (bVar2) {
      FUN_00403e84(local_8 + 0x82,(undefined4 *)"DK_CUSTOM");
    }
    else {
      piVar1 = FUN_004e4e4c();
      local_10 = FUN_004e5134((int)piVar1,local_c);
      if (local_10 == -1) {
        FUN_00403e84(local_8 + 0x82,(undefined4 *)"DK_CUSTOM");
      }
      else {
        (**(code **)(*local_8 + 0xcc))(local_8,local_10);
        FUN_00403e84(local_8 + 0x82,local_c);
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004e548d;
  pcStack_18 = (code *)0x4e5485;
  FUN_00403e30((int *)&local_c);
  return;
}


