
/* ==== FUN_0040d0f8 @ 0040d0f8 ==== 
 * signature: undefined __register FUN_0040d0f8(void)
 * body: 0040d0f8-0040d155
 */

void FUN_0040d0f8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  undefined1 local_c;
  
  iVar1 = FUN_00402a58();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_00520264)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_0040cdec((int *)&DAT_004087d4,'\x01',(undefined4 *)(&DAT_00520268)[iVar3 * 2]);
  }
  else {
    local_c = 0;
    local_10 = iVar1;
    piVar2 = (int *)FUN_0040cff0((int)&DAT_004087d4,'\x01',(undefined4 *)PTR_PTR_00524288,0,
                                 &local_10);
  }
  piVar2[3] = iVar1;
  return;
}


