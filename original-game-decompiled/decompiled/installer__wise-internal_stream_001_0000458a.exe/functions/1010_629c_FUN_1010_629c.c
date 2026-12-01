
/* ==== FUN_1010_629c @ 1010:629c ==== 
 * signature: uint * __cdecl16far FUN_1010_629c(uint param_1, uint * param_2, uint param_3)
 * body: 1010:629c-1010:631d
 */

uint * __cdecl16far FUN_1010_629c(uint param_1,uint *param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint unaff_SS;
  uint local_106 [130];
  
  if (DAT_1018_048c == 0) {
    puVar2 = (uint *)FUN_1000_010e(local_106,unaff_SS,param_1);
    Ordinal_6(0x1000,param_2,param_3,local_106);
  }
  else {
    iVar3 = (int)param_1 >> 0xf;
    iVar1 = _WOWCALLPROC32();
    if (iVar3 == 0 && iVar1 == 0) {
      puVar2 = (uint *)0x0;
    }
    else {
      FUN_1010_69b6(param_2,param_3,1);
      puVar2 = param_2;
    }
  }
  return puVar2;
}


