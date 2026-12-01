
/* ==== FUN_0047e558 @ 0047e558 ==== 
 * signature: undefined4 __register FUN_0047e558(int param_1, byte param_2, byte param_3, int param_4)
 * body: 0047e558-0047e59a
 */

undefined4 FUN_0047e558(int param_1,byte param_2,byte param_3,int param_4)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;
  
  iVar3 = param_4 * 2 + 8;
  puVar2 = (uint *)FUN_0047d614(param_1,*(int *)(param_1 + 0x3c) + 10,iVar3);
  *puVar2 = (uint)param_2;
  puVar2[1] = (uint)param_3;
  uVar1 = *(undefined4 *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + iVar3;
  return uVar1;
}


