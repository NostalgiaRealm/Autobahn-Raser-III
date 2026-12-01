
/* ==== FUN_005abb46 @ 005abb46 ==== 
 * signature: uint * __cdecl FUN_005abb46(uint * param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 005abb46-005abc5d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * __cdecl FUN_005abb46(uint *param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  uint *puVar2;
  uint local_8c [34];
  
  if (param_1 == (uint *)0x0) {
LAB_005abbec:
    puVar2 = (uint *)0x0;
  }
  else {
    if (((char)*param_1 == 'C') && (*(char *)((int)param_1 + 1) == '\0')) {
      *(undefined1 *)((int)param_2 + 1) = 0;
      *(undefined1 *)param_2 = 0x43;
      if (param_3 != (undefined4 *)0x0) {
        *(undefined2 *)param_3 = 0;
        *(undefined2 *)((int)param_3 + 2) = 0;
        *(undefined2 *)(param_3 + 1) = 0;
      }
      if (param_4 == (undefined4 *)0x0) {
        return param_2;
      }
      *param_4 = 0;
      return param_2;
    }
    iVar1 = _strcmp(&DAT_00623058,(char *)param_1);
    if ((iVar1 != 0) && (iVar1 = _strcmp(&DAT_00622fd4,(char *)param_1), iVar1 != 0)) {
      iVar1 = FUN_005abc86((char *)local_8c,(byte *)param_1);
      if ((iVar1 != 0) ||
         (iVar1 = FUN_005b4eea((char *)local_8c,(undefined2 *)&DAT_007a8a80,(int)local_8c),
         iVar1 == 0)) goto LAB_005abbec;
      _DAT_007a8a88 = (uint)DAT_007a8a84;
      FUN_005abd52((uint *)&DAT_00623058,local_8c);
      if ((char)*param_1 == '\0') {
        param_1 = (uint *)&DAT_00623058;
      }
      FUN_005aeb30((uint *)&DAT_00622fd4,param_1);
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_005ab040(param_3,(undefined4 *)&DAT_007a8a80,6);
    }
    if (param_4 != (undefined4 *)0x0) {
      FUN_005ab040(param_4,(undefined4 *)&DAT_007a8a88,4);
    }
    FUN_005aeb30(param_2,(uint *)&DAT_00623058);
    puVar2 = (uint *)&DAT_00623058;
  }
  return puVar2;
}


