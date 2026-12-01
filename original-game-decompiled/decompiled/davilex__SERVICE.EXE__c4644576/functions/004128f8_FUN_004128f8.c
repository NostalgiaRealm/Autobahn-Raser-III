
/* ==== FUN_004128f8 @ 004128f8 ==== 
 * signature: undefined __register FUN_004128f8(int param_1, int param_2)
 * body: 004128f8-00412973
 */

void FUN_004128f8(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x41290a;
  FUN_00412980(param_1);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  if (*(char *)(param_1 + 0x20) != '\x01') {
    pcStack_10 = (code *)&stack0xfffffffc;
    iVar1 = FUN_0041261c(*(int *)(param_1 + 4),param_2);
    if (iVar1 != -1) {
      if (*(char *)(param_1 + 0x20) == '\x02') {
        FUN_004124fc(**(undefined4 **)(param_1 + 4),(undefined4 *)PTR_FUN_005243a0,param_2);
      }
      goto LAB_0041295e;
    }
  }
  FUN_00412414(*(int **)(param_1 + 4),param_2);
LAB_0041295e:
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0041297b;
  pcStack_14 = (code *)0x412973;
  FUN_004129e4(param_1);
  return;
}


