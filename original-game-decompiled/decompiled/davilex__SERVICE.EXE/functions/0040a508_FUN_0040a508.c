
/* ==== FUN_0040a508 @ 0040a508 ==== 
 * signature: undefined __register FUN_0040a508(undefined * param_1, int * param_2)
 * body: 0040a508-0040a595
 */

void FUN_0040a508(undefined *param_1,int *param_2)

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
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  iVar1 = FUN_004040ac((int)param_1);
  if (0xe0 < iVar1) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a724,(int *)&local_108);
    FUN_00408dac(local_108);
  }
  FUN_00404270(param_1);
  uVar2 = FUN_0040e573((undefined1 *)local_104,(uint *)&stack0x00000004,'\x01');
  FUN_00403f14(param_2,local_104,uVar2);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0040a59d;
  pcStack_118 = (code *)0x40a595;
  FUN_00403e30((int *)&local_108);
  return;
}


