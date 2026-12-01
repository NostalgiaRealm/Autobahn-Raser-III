
/* ==== FUN_00407728 @ 00407728 ==== 
 * signature: undefined __register FUN_00407728(void)
 * body: 00407728-00407785
 */

void FUN_00407728(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_10;
  undefined1 local_c;
  
  iVar1 = FUN_00402684();
  for (iVar3 = 0; (iVar3 < 7 && (iVar1 != (&DAT_0040d1c8)[iVar3 * 2])); iVar3 = iVar3 + 1) {
  }
  if (iVar3 < 7) {
    piVar2 = FUN_00407570((int *)&DAT_00405adc,'\x01',(undefined4 *)(&DAT_0040d1cc)[iVar3 * 2]);
  }
  else {
    local_c = 0;
    local_10 = iVar1;
    piVar2 = (int *)FUN_00407668((int)&DAT_00405adc,'\x01',(undefined4 *)PTR_PTR_0040d31c,0,
                                 &local_10);
  }
  piVar2[3] = iVar1;
  return;
}


