
/* ==== FUN_00475594 @ 00475594 ==== 
 * signature: undefined4 __register FUN_00475594(undefined1 param_1)
 * body: 00475594-004755b2;004755cb-00475619
 */

undefined4 FUN_00475594(undefined1 param_1)

{
  undefined4 local_c;
  
  local_c = 0;
  switch(param_1) {
  case 0:
    local_c = 0x20;
    break;
  case 1:
    local_c = 0;
    break;
  case 2:
    local_c = 0x10;
    break;
  case 3:
    local_c = 0x30;
    break;
  case 4:
    local_c = 0x40;
    break;
  case 5:
    local_c = 0x30;
    break;
  default:
    FUN_00403ebc("DaviMsgToWindows:  Unhandled case-part");
  }
  return local_c;
}


