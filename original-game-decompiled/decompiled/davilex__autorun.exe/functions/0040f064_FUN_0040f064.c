
/* ==== FUN_0040f064 @ 0040f064 ==== 
 * signature: undefined __register FUN_0040f064(undefined * param_1)
 * body: 0040f064-0040f0bc
 */

void FUN_0040f064(undefined *param_1)

{
  LPCSTR lpWindowName;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  undefined *local_8;
  
  puStack_10 = (undefined1 *)0x40f075;
  local_8 = param_1;
  FUN_00403764((int)param_1);
  pcStack_14 = thunk_FUN_00402e18;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_20 = thunk_FUN_00402e18;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  puStack_1c = &stack0xfffffffc;
  puStack_10 = &stack0xfffffffc;
  lpWindowName = FUN_00403774(local_8);
  FindWindowA((LPCSTR)0x0,lpWindowName);
  *in_FS_OFFSET = uStack_24;
  return;
}


