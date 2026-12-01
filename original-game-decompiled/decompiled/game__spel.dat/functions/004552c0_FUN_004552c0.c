
/* ==== FUN_004552c0 @ 004552c0 ==== 
 * signature: int __cdecl FUN_004552c0(int param_1)
 * body: 004552c0-0045539f
 */

int __cdecl FUN_004552c0(int param_1)

{
  void *this;
  int iVar1;
  void *pvVar2;
  int iVar3;
  
  iVar1 = FUN_004ab640();
  iVar3 = iVar1 * 0xf0;
  this = (void *)(iVar3 + DAT_00770c00);
  pvVar2 = (void *)FUN_004ab9b0(param_1 * 0xf0 + DAT_00770c00);
  FUN_004ab9c0(this,pvVar2);
  *(undefined4 *)(iVar3 + 0x34 + DAT_00770c00) =
       *(undefined4 *)(param_1 * 0xf0 + 0x34 + DAT_00770c00);
  *(undefined4 *)(iVar3 + 0x5c + DAT_00770c00) = 1;
  return iVar1;
}


