
/* ==== FUN_0047a31c @ 0047a31c ==== 
 * signature: undefined __register FUN_0047a31c(int param_1, int param_2, VARIANTARG * param_3)
 * body: 0047a31c-0047a3f2
 */

void FUN_0047a31c(int param_1,int param_2,VARIANTARG *param_3)

{
  undefined2 uVar1;
  undefined2 extraout_var;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_c;
  uint local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  uVar1 = FUN_00405650((undefined2 *)param_3);
  if (CONCAT22(extraout_var,uVar1) == 0x100) {
    local_8 = FUN_004092f4(*(byte **)((int)&param_3->n1 + 8));
  }
  else {
    local_8 = FUN_00404f7c(param_3);
  }
  uVar2 = 2;
  if (param_2 == 5) {
    if (((int)local_8 < -0x8000) || (0x7fff < (int)local_8)) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a77c,(int *)&local_c);
      FUN_004632bc(local_c,0);
    }
  }
  else if (param_2 == 0xc) {
    if (((int)local_8 < 0) || (0xffff < (int)local_8)) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a77c,(int *)&local_c);
      FUN_004632bc(local_c,0);
    }
  }
  else {
    uVar2 = 4;
  }
  FUN_0047a404(param_1,(short)param_2,&local_8,uVar2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0047a3fa;
  pcStack_20 = (code *)0x47a3f2;
  FUN_00403e30((int *)&local_c);
  return;
}


