
/* ==== FUN_005b619d @ 005b619d ==== 
 * signature: undefined * __stdcall FUN_005b619d(void)
 * body: 005b619d-005b6200
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005b619d(void)

{
  undefined4 in_stack_ffffffd8;
  undefined2 uVar1;
  uint local_10;
  uint uStack_c;
  undefined2 uStack_8;
  
  uVar1 = (undefined2)((uint)in_stack_ffffffd8 >> 0x10);
  FUN_005b6201(&local_10,(uint *)&stack0x00000004);
  _DAT_007a8db8 = FUN_005b8cb4(local_10,uStack_c,CONCAT22(uVar1,uStack_8),0x11,0,&DAT_007a8d90);
  _DAT_007a8db0 = (int)DAT_007a8d92;
  _DAT_007a8db4 = (int)DAT_007a8d90;
  _DAT_007a8dbc = &DAT_007a8d94;
  return &DAT_007a8db0;
}


