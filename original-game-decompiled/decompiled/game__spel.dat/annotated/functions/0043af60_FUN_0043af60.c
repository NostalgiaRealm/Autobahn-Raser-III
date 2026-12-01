
/* ==== FUN_0043af60 @ 0043af60 ==== 
 * signature: undefined __stdcall FUN_0043af60(void)
 * body: 0043af60-0043b065
 */

void FUN_0043af60(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_0071e2dc * 0x178;
  FUN_004b8840((void *)(iVar3 + DAT_00774900),
               *(undefined4 *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00),0,0x41a00000,0);
  iVar2 = *(int *)(DAT_00770004 + 0xc + *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00) * 4);
  iVar1 = DAT_00770cb0 + 0x34 + iVar2 * 0x994;
  FUN_004b8450((void *)(DAT_00774900 + iVar3),*(undefined4 *)(DAT_00770cb0 + 0x34 + iVar2 * 0x994),
               *(float *)(iVar1 + 4) + 40.0,*(undefined4 *)(iVar1 + 8));
  FUN_004b8b50((int *)(iVar3 + DAT_00774900));
  change_active_camera(5);
  FUN_00450e30(s_FINISH_JUICHEN_005efd48,0);
  return;
}


