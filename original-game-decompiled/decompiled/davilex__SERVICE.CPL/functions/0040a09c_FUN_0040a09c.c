
/* ==== FUN_0040a09c @ 0040a09c ==== 
 * signature: undefined __register FUN_0040a09c(int * param_1, int * param_2)
 * body: 0040a09c-0040a151
 */

void FUN_0040a09c(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  code *pcStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_128 = thunk_FUN_00402cf8;
  pcStack_12c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_12c;
  if (param_2 == (int *)0x0) {
    FUN_0040336c(&local_8,0x40a168);
  }
  else {
    puStack_124 = &stack0xfffffffc;
    FUN_004028f4(*param_2,local_108);
    FUN_004034f8(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_004028f4(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  uVar2 = 1;
  uVar1 = FUN_00407668((int)&DAT_00405fc0,'\x01',(undefined4 *)PTR_PTR_0040d390,1,&local_118);
  FUN_00402d30(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_12c = FUN_0040a159;
  FUN_004032d4(&local_8);
  return;
}


