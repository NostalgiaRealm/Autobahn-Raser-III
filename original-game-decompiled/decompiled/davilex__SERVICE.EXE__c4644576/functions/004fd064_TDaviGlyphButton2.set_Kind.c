
/* ==== TDaviGlyphButton2.set_Kind @ 004fd064 ==== 
 * signature: undefined __register TDaviGlyphButton2.set_Kind(int * param_1, uint * param_2)
 * body: 004fd064-004fd119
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
  
  pcStack_14 = (code *)0x4fd078;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  bVar2 = true;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00404284((uint *)local_8[0x85],local_c);
  if (!bVar2) {
    FUN_00404284(local_c,(uint *)"DK_CUSTOM");
    if (bVar2) {
      FUN_00403f2c(local_8 + 0x85,(undefined4 *)"DK_CUSTOM");
    }
    else {
      piVar1 = FUN_004fca48();
      local_10 = FUN_004fcd44((int)piVar1,local_c);
      if (local_10 == -1) {
        FUN_00403f2c(local_8 + 0x85,(undefined4 *)"DK_CUSTOM");
      }
      else {
        (**(code **)(*local_8 + 200))(local_8,local_10);
        FUN_00403f2c(local_8 + 0x85,local_c);
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004fd121;
  pcStack_18 = (code *)0x4fd119;
  FUN_00403ed8((int *)&local_c);
  return;
}


