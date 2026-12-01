
/* ==== FUN_0048c8b8 @ 0048c8b8 ==== 
 * signature: undefined __register FUN_0048c8b8(int * param_1, byte * param_2)
 * body: 0048c8b8-0048c9e5
 */

void FUN_0048c8b8(int *param_1,byte *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  undefined4 *local_118;
  byte local_114 [256];
  int local_14;
  undefined4 local_10;
  byte *local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_14 = 0;
  local_118 = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  pcVar1 = (code *)&stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (*param_2 == 0) {
    FUN_00403168(*param_1,local_114);
    FUN_00402d08(local_114,(byte *)"\r.GetPropByRef");
    FUN_00402d08(local_114,&DAT_0048ca04);
    FUN_00404050(&local_14,local_114);
    FUN_00403e14(local_14);
    pcVar1 = pcStack_11c;
  }
  pcStack_11c = pcVar1;
  uVar2 = FUN_004758dc((int)local_c,local_8);
  if ((char)uVar2 == '\0') {
    FUN_00403168(*local_8,local_114);
    FUN_00402d08(local_114,(byte *)"\r.GetPropByRef");
    FUN_00402d08(local_114,(byte *)"&: PropRef has incompatible base type: ");
    FUN_00404050(&local_14,local_114);
    FUN_00475914((int)local_c,(int *)&local_118);
    FUN_004040b4(&local_14,local_118);
    FUN_00403e14(local_14);
  }
  local_10 = FUN_0047525c(local_8,local_c,'\0');
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_0048c9ed;
  pcStack_120 = (code *)0x48c9dd;
  FUN_00403e30((int *)&local_118);
  pcStack_120 = (code *)0x48c9e5;
  FUN_00403e30(&local_14);
  return;
}


