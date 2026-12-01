
/* ==== FUN_00475720 @ 00475720 ==== 
 * signature: undefined __cdecl FUN_00475720(undefined4 * param_1, int * param_2, void * param_3)
 * body: 00475720-00475935
 */

void __cdecl FUN_00475720(undefined4 *param_1,int *param_2,void *param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_0047a300(param_3,&local_18,0);
  FUN_004f19f0(&local_18);
  FUN_0047a300(param_3,&local_18,1);
  FUN_004f19f0(&local_18);
  FUN_0047a300(param_3,&local_18,2);
  FUN_004f19f0(&local_18);
  FUN_0047a300(param_3,&local_18,3);
  FUN_004f19f0(&local_18);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_004ab770((void *)*param_2);
  FUN_004aae40(*param_2);
  iVar3 = 1;
  iVar1 = *(int *)(DAT_00795f18 +
                  *(int *)(DAT_00795e80 + *(int *)(*param_2 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 4
                          ) * 9);
  if (1 < iVar1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    do {
      pvVar2 = (void *)FUN_004552c0(*param_2);
      FUN_004ab770(pvVar2);
      FUN_004aae40(pvVar2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  *param_1 = &PTR_FUN_005c9b50;
  param_1[2] = 0;
  return;
}


