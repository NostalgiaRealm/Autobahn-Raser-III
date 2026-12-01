
/* ==== FUN_00421510 @ 00421510 ==== 
 * signature: bool __cdecl FUN_00421510(int param_1)
 * body: 00421510-00421582
 */

bool __cdecl FUN_00421510(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(&DAT_0062986c + param_1 * 0x294);
  puVar1 = FUN_0040ec30();
  if (-1 < iVar3) {
    iVar2 = (*(code *)**(undefined4 **)(puVar1 + 0x24))();
    if (iVar3 < iVar2) {
      iVar3 = 1;
      goto LAB_0042154c;
    }
  }
  iVar3 = 0;
LAB_0042154c:
  FUN_004aa350(iVar3,(byte *)s__s__d____Invalid_object_index____005e5c24);
  uVar4 = (int)*(uint *)(&DAT_006299bc + param_1 * 0x294) >> 0x1f;
  return 10 < (int)((*(uint *)(&DAT_006299bc + param_1 * 0x294) ^ uVar4) - uVar4);
}


