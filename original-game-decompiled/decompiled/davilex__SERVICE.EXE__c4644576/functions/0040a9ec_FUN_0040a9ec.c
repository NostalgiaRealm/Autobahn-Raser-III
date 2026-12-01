
/* ==== FUN_0040a9ec @ 0040a9ec ==== 
 * signature: undefined __register FUN_0040a9ec(undefined * param_1, int * param_2)
 * body: 0040a9ec-0040aa79
 */

void FUN_0040a9ec(undefined *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  undefined4 *local_108;
  undefined4 local_104 [64];
  
  pcStack_114 = (code *)&stack0xfffffffc;
  local_108 = (undefined4 *)0x0;
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  iVar1 = FUN_00404174((int)param_1);
  if (0xe0 < iVar1) {
    FUN_004065fc((undefined4 *)PTR_PTR_005243bc,(int *)&local_108);
    FUN_00409130(local_108);
  }
  FUN_00404338(param_1);
  uVar2 = FUN_0040ebbe((undefined1 *)local_104,(uint *)&stack0x00000004,'\x01');
  FUN_00403fc0(param_2,local_104,uVar2);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0040aa81;
  pcStack_118 = (code *)0x40aa79;
  FUN_00403ed8((int *)&local_108);
  return;
}


