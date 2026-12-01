
/* ==== FUN_00468524 @ 00468524 ==== 
 * signature: undefined __register FUN_00468524(int * param_1, undefined4 param_2)
 * body: 00468524-004685dd
 */

void FUN_00468524(int *param_1,undefined4 param_2)

{
  char cVar1;
  int *in_FS_OFFSET;
  int iVar2;
  byte *local_118;
  int local_114;
  int local_110;
  undefined1 local_10c;
  undefined4 local_108 [64];
  undefined4 local_8;
  
  local_114 = 0;
  local_118 = (byte *)0x0;
  iVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xfffffed0;
  local_8 = param_2;
  cVar1 = FUN_00465334(param_1,local_108);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*(int *)param_1[9] + 0x34))((int *)param_1[9],local_108,local_8);
    if (cVar1 == '\0') {
      iVar2 = 0;
      FUN_00465418((int)param_1,&local_114);
      local_110 = local_114;
      local_10c = 0xb;
      FUN_00406310((undefined4 *)PTR_PTR_0050a5e4,(int *)&local_118);
      FUN_00463368(local_118,&local_110,0,iVar2);
    }
  }
  *in_FS_OFFSET = iVar2;
  FUN_00403e54((int *)&local_118,2);
  return;
}


