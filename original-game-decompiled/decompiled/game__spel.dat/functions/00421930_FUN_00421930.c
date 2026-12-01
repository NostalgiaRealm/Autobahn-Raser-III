
/* ==== FUN_00421930 @ 00421930 ==== 
 * signature: undefined __cdecl FUN_00421930(int param_1)
 * body: 00421930-004219a3
 */

void __cdecl FUN_00421930(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = *(int *)(&DAT_0062986c + param_1 * 0x294);
  puVar1 = FUN_0040ec30();
  if (-1 < iVar3) {
    iVar2 = (*(code *)**(undefined4 **)(puVar1 + 0x24))();
    if (iVar3 < iVar2) {
      iVar3 = 1;
      goto LAB_0042196c;
    }
  }
  iVar3 = 0;
LAB_0042196c:
  FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_object_index____005e5c24);
  iVar3 = FUN_00427070(&DAT_0062e210,(&DAT_00629798)[param_1 * 0xa5]);
  uVar4 = FUN_00425410(iVar3);
  *(undefined4 *)(&DAT_006297fc + param_1 * 0x294) = uVar4;
  return;
}


