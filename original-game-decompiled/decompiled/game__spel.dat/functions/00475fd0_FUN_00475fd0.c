
/* ==== FUN_00475fd0 @ 00475fd0 ==== 
 * signature: undefined __cdecl FUN_00475fd0(undefined4 * param_1, int * param_2, void * param_3)
 * body: 00475fd0-00476036
 */

void __cdecl FUN_00475fd0(undefined4 *param_1,int *param_2,void *param_3)

{
  uint uVar1;
  void *pvVar2;
  undefined4 local_18 [6];
  
  pvVar2 = FUN_0047a300(param_3,local_18,0);
  uVar1 = *(uint *)((int)pvVar2 + 0x10);
  FUN_004f19f0(local_18);
  if (0 < *(int *)(*param_2 * 0xf0 + 0x30 + DAT_00770c00)) {
    FUN_00451010(*param_2,uVar1);
  }
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  return;
}


