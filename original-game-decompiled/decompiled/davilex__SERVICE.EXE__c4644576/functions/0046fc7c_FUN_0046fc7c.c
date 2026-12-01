
/* ==== FUN_0046fc7c @ 0046fc7c ==== 
 * signature: undefined __register FUN_0046fc7c(int param_1, undefined * param_2)
 * body: 0046fc7c-0046fceb
 */

void FUN_0046fc7c(int param_1,undefined *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined *local_10;
  undefined1 local_c;
  int local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piVar2 = (int *)0x46fca5;
  iVar1 = FUN_0046fcfc(param_1,param_2);
  if (iVar1 == 0) {
    piVar2 = FUN_0046fc28(param_1);
    FUN_004065fc((undefined4 *)PTR_PTR_00524210,&local_8);
    local_c = 0xb;
    local_10 = param_2;
    FUN_00468298(local_8,&local_10,0,(int)piVar2);
  }
  *in_FS_OFFSET = piVar2;
  pcStack_24 = FUN_0046fcf3;
  uStack_28 = 0x46fceb;
  FUN_00403ed8(&local_8);
  return;
}


