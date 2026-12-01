
/* ==== FUN_00469540 @ 00469540 ==== 
 * signature: undefined __register FUN_00469540(int * param_1, undefined4 param_2, char param_3)
 * body: 00469540-004695d6
 */

void FUN_00469540(int *param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 local_14;
  undefined1 local_10;
  int local_c;
  char local_5;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_5 = param_3;
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    FUN_00469668(param_1);
  }
  iVar2 = (**(code **)(*param_1 + 0x50))(param_1,param_2);
  if (iVar2 < 0) {
    if (local_5 != '\0') {
      iVar2 = param_1[0xc];
      FUN_004065fc((undefined4 *)PTR_PTR_005245f0,&local_c);
      local_10 = 0xb;
      local_14 = param_2;
      FUN_00468298(local_c,&local_14,0,iVar2);
    }
  }
  else {
    (**(code **)(*param_1 + 0x18))(param_1,iVar2);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004695de;
  pcStack_24 = (code *)0x4695d6;
  FUN_00403ed8(&local_c);
  return;
}


