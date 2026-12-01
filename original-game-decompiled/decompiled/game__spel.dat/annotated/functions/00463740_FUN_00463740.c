
/* ==== FUN_00463740 @ 00463740 ==== 
 * signature: undefined __cdecl FUN_00463740(int param_1, int param_2)
 * body: 00463740-00463801
 */

void __cdecl FUN_00463740(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this;
  float local_c [3];
  
  iVar2 = DAT_0071e2e0 * 0x178;
  FUN_004b8810((int)(iVar2 + (int)DAT_00774900));
  FUN_004b8910((int)((int)DAT_00774900 + iVar2));
  *(undefined4 *)(iVar2 + 0x80 + (int)DAT_00774900) = 0;
  change_active_camera(6);
  puVar1 = (undefined4 *)
           FUN_00464a70(local_c,param_1,*(int *)(param_2 + 4),0,*(float *)(param_2 + 0xc),
                        *(int *)(param_2 + 0x20));
  FUN_004b8450((void *)((int)DAT_00774900 + iVar2),*puVar1,puVar1[1],puVar1[2]);
  this = (void *)(iVar2 + (int)DAT_00774900);
  puVar1 = (undefined4 *)FUN_004b8870(DAT_00774900,local_c);
  FUN_004b8840(this,*(undefined4 *)(param_2 + 0x10),*puVar1,puVar1[1],puVar1[2]);
  return;
}


