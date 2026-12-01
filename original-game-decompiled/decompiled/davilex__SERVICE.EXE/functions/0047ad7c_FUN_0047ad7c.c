
/* ==== FUN_0047ad7c @ 0047ad7c ==== 
 * signature: undefined __register FUN_0047ad7c(int param_1, int * param_2, int param_3)
 * body: 0047ad7c-0047ae65
 */

void FUN_0047ad7c(int param_1,int *param_2,int param_3)

{
  undefined2 uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  undefined1 *puStack_118;
  undefined *local_10c;
  char local_108 [256];
  int *local_8;
  
  puStack_118 = &stack0xfffffffc;
  local_10c = (undefined *)0x0;
  pcStack_11c = thunk_FUN_004038d4;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  local_8 = param_2;
  if ((*(byte *)(param_1 + 9) & 0x10) == 0) {
    FUN_004050d4((int *)&local_10c,(VARIANTARG *)(param_3 + 0xc));
    puVar2 = FUN_00404270(local_10c);
    (**(code **)(**(int **)(param_1 + 4) + 0x1ec))(*(int **)(param_1 + 4),puVar2,local_108);
  }
  else {
    puStack_118 = &stack0xfffffffc;
    puVar2 = FUN_00404270((undefined *)param_2[10]);
    (**(code **)(**(int **)(param_1 + 4) + 0x1ec))(*(int **)(param_1 + 4),puVar2,local_108);
  }
  iVar3 = FUN_0047ae78(param_1,4,0xd,2);
  uVar1 = (**(code **)(*local_8 + 0x6c))();
  FUN_0047aeb8(param_1,iVar3,0,uVar1);
  iVar4 = FUN_00409b04(local_108);
  uVar5 = FUN_0047a584(param_1,(undefined4 *)local_108,iVar4 + 1);
  FUN_0047aeb8(param_1,iVar3,1,(short)uVar5);
  *in_FS_OFFSET = 1;
  pcStack_11c = FUN_0047ae6d;
  uStack_120 = 0x47ae65;
  FUN_00403e30((int *)&local_10c);
  return;
}


