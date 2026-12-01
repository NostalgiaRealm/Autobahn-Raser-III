
/* ==== FUN_0047cc68 @ 0047cc68 ==== 
 * signature: char __register FUN_0047cc68(int param_1, int param_2)
 * body: 0047cc68-0047ccd3
 */

char FUN_0047cc68(int param_1,int param_2)

{
  undefined **ppuVar1;
  int iVar2;
  char local_d;
  
  if ((*(int *)(param_1 + 0x18) == 0) || ((*(int *)(param_1 + 0x18) == param_2 && (param_2 != 0))))
  {
    local_d = '\x01';
  }
  else {
    local_d = '\0';
  }
  if ((local_d == '\0') && (param_2 != 0)) {
    ppuVar1 = (undefined **)FUN_00403144(param_2);
    if (ppuVar1 != &PTR_TAppObj_vmt_000_004916b8) {
      iVar2 = FUN_00403144(param_2);
      local_d = FUN_0047cc68(param_1,iVar2);
    }
  }
  return local_d;
}


