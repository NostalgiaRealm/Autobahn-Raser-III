
/* ==== FUN_004546a0 @ 004546a0 ==== 
 * signature: undefined __cdecl FUN_004546a0(void * param_1)
 * body: 004546a0-00454775
 */

void __cdecl FUN_004546a0(void *param_1)

{
  int iVar1;
  
  FUN_004d9360((byte *)s_Adding_Unmovable_physics_to_obje_005f8e58);
  iVar1 = *(int *)((int)param_1 * 0xf0 + 0x24 + DAT_00770c00);
  *(float *)(DAT_00795e80 + iVar1 + 0x54 + iVar1 * 0xa8) =
       *(float *)(DAT_00795e80 + iVar1 + 0x54 + iVar1 * 0xa8) - 1.0;
  FUN_004ab770(param_1);
  FUN_004aae40(param_1);
  return;
}


