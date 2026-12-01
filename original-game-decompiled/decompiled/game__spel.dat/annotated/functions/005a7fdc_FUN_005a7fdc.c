
/* ==== FUN_005a7fdc @ 005a7fdc ==== 
 * signature: undefined4 __cdecl FUN_005a7fdc(FILE * param_1)
 * body: 005a7fdc-005a8031
 */

undefined4 __cdecl FUN_005a7fdc(FILE *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0xffffffff;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      uVar2 = FUN_005a9f16((int *)param_1);
      __freebuf(param_1);
      iVar1 = FUN_005aec20(param_1->_file);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        FUN_005a95cc(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  param_1->_flag = 0;
  return uVar2;
}


