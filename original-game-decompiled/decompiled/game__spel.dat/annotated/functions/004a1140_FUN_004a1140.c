
/* ==== FUN_004a1140 @ 004a1140 ==== 
 * signature: int __fastcall FUN_004a1140(int param_1)
 * body: 004a1140-004a11c6
 */

int __fastcall FUN_004a1140(int param_1)

{
  int iVar1;
  
  FUN_004a2c60((uint)(*(int *)(param_1 + 0x58) != 0),
               (byte *)s__s___d__Sound_engine_not_yet_att_00603c14);
  iVar1 = (((((*(int *)(param_1 + 0x48) * *(int *)(param_1 + 0x10)) / 100) *
            *(int *)(param_1 + 0x54)) / 100) * *(int *)(*(int *)(param_1 + 0x58) + 0x270)) / 100;
  FUN_004a2c10(iVar1,0,100);
  return iVar1;
}


