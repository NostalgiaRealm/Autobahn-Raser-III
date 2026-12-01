
/* ==== FUN_0056d8a0 @ 0056d8a0 ==== 
 * signature: undefined __cdecl FUN_0056d8a0(int * param_1, int param_2, int * param_3)
 * body: 0056d8a0-0056d8ff
 */

void __cdecl FUN_0056d8a0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2;
  iVar1 = FUN_0056d370(param_2,&param_2);
  if (iVar1 != 0) {
    FUN_005a8032(param_1,&DAT_00603a34);
    if (iVar2 < param_2) {
      do {
        FUN_0056d730(param_1,(uint)(byte)(&DAT_007a7b90)[iVar2]);
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
  }
  return;
}


