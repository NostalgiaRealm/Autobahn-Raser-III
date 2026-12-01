
/* ==== FUN_005044e8 @ 005044e8 ==== 
 * signature: undefined __register FUN_005044e8(int * param_1)
 * body: 005044e8-0050453a
 */

void FUN_005044e8(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  ppuVar1 = &local_10;
  FUN_00504254((char *)*param_1,&local_8,(int *)&local_c,(int *)ppuVar1);
  FUN_004041c0(param_1,local_c,local_10);
  *in_FS_OFFSET = ppuVar1;
  pcStack_1c = FUN_00504542;
  uStack_20 = 0x50453a;
  FUN_00403efc((int *)&local_10,3);
  return;
}


