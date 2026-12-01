
/* ==== FUN_00489900 @ 00489900 ==== 
 * signature: undefined __register FUN_00489900(int * param_1, int * param_2)
 * body: 00489900-00489a11;00489a52-00489a67
 */

void FUN_00489900(int *param_1,int *param_2)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_238;
  code *pcStack_234;
  undefined1 *puStack_230;
  undefined4 uStack_22c;
  code *pcStack_228;
  code *pcStack_224;
  byte local_214 [256];
  byte local_114 [256];
  int local_14;
  undefined1 local_10 [4];
  int *local_c;
  int *local_8;
  
  pcStack_224 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_228 = thunk_FUN_004038d4;
  uStack_22c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_22c;
  puStack_230 = (undefined1 *)0x489936;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403168(param_2[0xd],local_114);
  puStack_230 = (undefined1 *)0x489944;
  FUN_00404050(&local_14,local_114);
  puStack_230 = (undefined1 *)0x489955;
  cVar1 = (**(code **)(*(int *)local_8[1] + 0x78))((int *)local_8[1],local_14,local_10);
  if (cVar1 != '\0') {
    puStack_230 = (undefined1 *)0x489969;
    FUN_00403168(*local_8,local_114);
    puStack_230 = (undefined1 *)0x489979;
    FUN_00402d08(local_114,(byte *)"\r.AddObjDesc: ");
    puStack_230 = (undefined1 *)0x489989;
    FUN_00403168(*local_c,local_214);
    puStack_230 = (undefined1 *)0x48999a;
    FUN_00402d08(local_114,local_214);
    puStack_230 = (undefined1 *)0x4899aa;
    FUN_00402d08(local_114,(byte *)"! already exists in another model.");
    puStack_230 = (undefined1 *)0x4899b8;
    FUN_00404050(&local_14,local_114);
    puStack_230 = (undefined1 *)0x4899ca;
    FUN_00403e14(local_14);
  }
  pcStack_234 = thunk_FUN_004036cc;
  uStack_238 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_238;
  puStack_230 = &stack0xfffffffc;
  FUN_00403168(local_c[0xd],local_114);
  FUN_00404050(&local_14,local_114);
  (**(code **)(*(int *)local_8[1] + 0x38))((int *)local_8[1],local_14,local_c);
  *in_FS_OFFSET = uStack_238;
  *in_FS_OFFSET = uStack_22c;
  pcStack_224 = FUN_00489a6f;
  pcStack_228 = (code *)0x489a67;
  FUN_00403e30(&local_14);
  return;
}


