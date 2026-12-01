
/* ==== FUN_0041ebd0 @ 0041ebd0 ==== 
 * signature: undefined __register FUN_0041ebd0(int * param_1, undefined * param_2, undefined4 * param_3, undefined4 param_4, undefined4 param_5)
 * body: 0041ebd0-0041ec52
 */

void FUN_0041ebd0(int *param_1,undefined *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_3;
  local_8 = param_2;
  puVar1 = FUN_00404c14(0x10,"\x0e\vTFileFormat\x10");
  FUN_004093a0(local_8,(int *)&local_10);
  FUN_00403f2c(puVar1 + 1,local_10);
  *puVar1 = param_4;
  FUN_00403f2c(puVar1 + 2,local_c);
  puVar1[3] = param_5;
  FUN_00412414(param_1,(int)puVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0041ec5a;
  pcStack_24 = (code *)0x41ec52;
  FUN_00403ed8((int *)&local_10);
  return;
}


