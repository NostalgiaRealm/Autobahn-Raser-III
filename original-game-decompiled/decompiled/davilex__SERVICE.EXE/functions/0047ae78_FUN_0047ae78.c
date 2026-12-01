
/* ==== FUN_0047ae78 @ 0047ae78 ==== 
 * signature: undefined4 __register FUN_0047ae78(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0047ae78-0047aeb7
 */

undefined4 FUN_0047ae78(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_4 * 2 + 8;
  puVar2 = (undefined4 *)FUN_00479f4c(param_1,*(int *)(param_1 + 0x18) + 10,iVar3);
  *puVar2 = param_2;
  puVar2[1] = param_3;
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + iVar3;
  return uVar1;
}


