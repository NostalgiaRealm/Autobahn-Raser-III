
/* ==== FUN_00406e80 @ 00406e80 ==== 
 * signature: undefined __register FUN_00406e80(undefined * param_1)
 * body: 00406e80-00406ee9
 */

void FUN_00406e80(undefined *param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_1c;
  undefined1 local_18;
  int local_14;
  float10 local_e;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_14 = 0;
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pbVar1 = FUN_00403774(param_1);
  uVar2 = FUN_0040ab9b(pbVar1,&local_e,'\0');
  if ((char)uVar2 == '\0') {
    FUN_00404738((undefined4 *)PTR_PTR_00410330,&local_14);
    local_18 = 0xb;
    local_1c = param_1;
    FUN_00406384(local_14,&local_1c,0);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00406ef1;
  pcStack_28 = (code *)0x406ee9;
  FUN_00403358(&local_14);
  return;
}


