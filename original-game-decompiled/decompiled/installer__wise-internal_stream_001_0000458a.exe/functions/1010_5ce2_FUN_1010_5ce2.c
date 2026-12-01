
/* ==== FUN_1010_5ce2 @ 1010:5ce2 ==== 
 * signature: undefined __cdecl16far FUN_1010_5ce2(int param_1, undefined2 param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1010:5ce2-1010:5df9
 */

void __cdecl16far
FUN_1010_5ce2(int param_1,undefined2 param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0xe) == 8) {
    if (*(int *)(param_1 + 0x22) == 0 && *(int *)(param_1 + 0x20) == 0) {
      iVar6 = 0x100;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x20);
    }
    if (iVar6 != 0) {
      uVar8 = 0x42;
      uVar1 = GLOBALALLOC(unaff_CS,(iVar6 + 2) * 4,0);
      puVar7 = (undefined2 *)GLOBALLOCK(0x1098,uVar1,uVar8);
      uVar8 = (undefined2)((ulong)puVar7 >> 0x10);
      puVar2 = (undefined2 *)puVar7;
      puVar2[1] = iVar6;
      *puVar7 = 0x300;
      for (iVar3 = 0; iVar3 < iVar6; iVar3 = iVar3 + 1) {
        iVar4 = iVar3 * 4;
        puVar5 = (undefined1 *)(iVar4 + param_1 + 0x28);
        local_14 = (undefined1 *)CONCAT22(param_2,puVar5);
        *(undefined1 *)(puVar2 + iVar3 * 2 + 2) = puVar5[2];
        *(undefined1 *)((int)puVar2 + iVar4 + 5) = puVar5[1];
        *(undefined1 *)(puVar2 + iVar3 * 2 + 3) = *local_14;
        *(undefined1 *)((int)puVar2 + iVar4 + 7) = 0;
      }
      iVar6 = *param_4;
      iVar3 = CREATEPALETTE(0x1098,puVar2);
      *param_4 = iVar3;
      FUN_1010_8bb2(uVar1);
      uVar1 = param_3;
      SELECTPALETTE(0x1010,0,*param_4);
      if (iVar6 != 0) {
        DELETEOBJECT(0x1098,iVar6,uVar1,uVar8);
      }
      REALIZEPALETTE(0x1098,param_3);
    }
  }
  return;
}


