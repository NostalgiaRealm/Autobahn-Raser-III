
/* ==== FUN_0043e230 @ 0043e230 ==== 
 * signature: undefined __register FUN_0043e230(HBITMAP param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043e230-0043e3ac;0043e3b4-0043e3ba
 */

void FUN_0043e230(HBITMAP param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  BITMAPINFO *pBVar1;
  HBITMAP pHVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *in_FS_OFFSET;
  int *piVar9;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24 [4];
  int local_14;
  undefined4 *local_10;
  BITMAPINFO *local_c;
  uint local_8;
  
  if (param_1 != (HBITMAP)0x0) {
    puStack_34 = (undefined1 *)0x43e250;
    FUN_0041dd3c(param_1,&local_14,&local_8);
    puStack_34 = (undefined1 *)0x43e25b;
    local_c = (BITMAPINFO *)FUN_00402804(local_14 + local_8);
    pcStack_38 = thunk_FUN_004038d4;
    uStack_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_3c;
    puVar8 = (undefined4 *)
             ((int)&(((tagBITMAPINFO *)(local_c->bmiColors + -10))->bmiHeader).biSize + local_14);
    puStack_34 = &stack0xfffffffc;
    FUN_0041ddf4(param_1,(HPALETTE)0x0,local_c,puVar8);
    pHVar2 = CreateDIBSection(*(HDC *)(param_4 + -8),local_c,0,&local_10,(HANDLE)0x0,0);
    FUN_00421e64(*(int **)(param_4 + -4),pHVar2);
    FUN_00402a98(puVar8,local_10,local_8);
    pBVar1 = local_c;
    iVar3 = (local_c->bmiHeader).biWidth / *(int *)(*(int *)(param_4 + -0xc) + 0x28);
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    iVar4 = FUN_0043d29c(*(int **)(param_4 + -0xc));
    if (iVar4 < iVar3) {
      iVar3 = FUN_0043d29c(*(int **)(param_4 + -0xc));
    }
    (pBVar1->bmiHeader).biWidth = *(int *)(*(int *)(param_4 + -0xc) + 0x28) * iVar3;
    iVar4 = FUN_0043d29c(*(int **)(param_4 + -0xc));
    iVar4 = iVar4 / iVar3;
    iVar5 = FUN_0043d29c(*(int **)(param_4 + -0xc));
    if (iVar4 * iVar3 < iVar5) {
      iVar4 = iVar4 + 1;
    }
    iVar4 = *(int *)(*(int *)(param_4 + -0xc) + 0x24) * iVar4;
    (pBVar1->bmiHeader).biHeight = iVar4;
    FUN_00411228(0,0,(pBVar1->bmiHeader).biWidth,local_24,iVar4);
    pHVar2 = CreateDIBSection(*(HDC *)(param_4 + -8),local_c,0,&local_10,(HANDLE)0x0,0);
    FUN_00421e64(*(int **)(param_4 + -0x10),pHVar2);
    piVar9 = local_24;
    piVar6 = (int *)FUN_00421390(*(int **)(param_4 + -4));
    piVar7 = (int *)FUN_00421390(*(int **)(param_4 + -0x10));
    FUN_0041c3cc(piVar7,local_24,piVar6,piVar9);
    (**(code **)(**(int **)(param_4 + -0x10) + 0x54))
              (*(int **)(param_4 + -0x10),*(undefined4 *)(param_4 + -0x14));
    *in_FS_OFFSET = uStack_3c;
    puStack_34 = (undefined1 *)0x43e3b4;
    pcStack_38 = (code *)0x43e3ac;
    FUN_0040281c((int)local_c);
    return;
  }
  return;
}


