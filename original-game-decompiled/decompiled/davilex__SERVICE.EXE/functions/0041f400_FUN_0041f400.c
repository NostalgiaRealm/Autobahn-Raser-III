
/* ==== FUN_0041f400 @ 0041f400 ==== 
 * signature: undefined __register FUN_0041f400(int param_1, int * param_2)
 * body: 0041f400-0041f464
 */

void FUN_0041f400(int param_1,int *param_2)

{
  int iVar1;
  UINT cchBuffer;
  LPSTR lpDescription;
  char *pcVar2;
  uint uVar3;
  
  FUN_00403e30(param_2);
  iVar1 = *(int *)(param_1 + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    cchBuffer = GetEnhMetaFileDescriptionA(*(HENHMETAFILE *)(iVar1 + 8),0,(LPSTR)0x0);
    if (0 < (int)cchBuffer) {
      FUN_004043dc(param_2,cchBuffer);
      lpDescription = FUN_00404270((undefined *)*param_2);
      GetEnhMetaFileDescriptionA
                (*(HENHMETAFILE *)(*(int *)(param_1 + 0x18) + 8),cchBuffer,lpDescription);
      pcVar2 = FUN_00404270((undefined *)*param_2);
      uVar3 = FUN_00409b04(pcVar2);
      FUN_004043dc(param_2,uVar3);
    }
  }
  return;
}


