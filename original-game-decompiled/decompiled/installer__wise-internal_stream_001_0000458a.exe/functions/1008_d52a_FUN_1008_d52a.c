
/* ==== FUN_1008_d52a @ 1008:d52a ==== 
 * signature: undefined __cdecl16far FUN_1008_d52a(uint * param_1, undefined2 param_2, int param_3)
 * body: 1008:d52a-1008:d577
 */

void __cdecl16far FUN_1008_d52a(uint *param_1,undefined2 param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_1018_05e0 * param_3;
  for (iVar4 = 0; iVar4 < iVar3; iVar4 = iVar4 + 1) {
    while (**(char **)param_1 != '\0') {
      puVar1 = param_1;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 1;
      param_1[1] = param_1[1] + (-(uint)(0xfffe < uVar2) & 0x8c);
    }
    puVar1 = param_1;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    param_1[1] = param_1[1] + (-(uint)(0xfffe < uVar2) & 0x8c);
  }
  return;
}


