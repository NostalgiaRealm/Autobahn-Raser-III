
/* ==== FUN_00475900 @ 00475900 ==== 
 * signature: undefined FUN_00475900(void)
 * body: 00475900-00475928
 */

undefined4 FUN_00475900(undefined1 param_1,char param_2)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  if (param_2 != '\0') {
    switch(param_1) {
    case 0:
      if (param_2 == '\x01') {
        uStack_c = 0;
      }
      else if (param_2 == '\x02') {
        uStack_c = 0x100;
      }
      else if (param_2 == '\x03') {
        uStack_c = 0x200;
      }
      else {
        FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
      }
      break;
    case 1:
      if (param_2 == '\x04') {
        uStack_c = 0;
      }
      else {
        FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
      }
      break;
    case 2:
      if (param_2 == '\x04') {
        uStack_c = 0;
      }
      else if (param_2 == '\x05') {
        uStack_c = 0x100;
      }
      else {
        FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
      }
      break;
    case 3:
      if (param_2 == '\x02') {
        uStack_c = 0;
      }
      else if (param_2 == '\x05') {
        uStack_c = 0x100;
      }
      else {
        FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
      }
      break;
    case 4:
      if (param_2 == '\x06') {
        uStack_c = 0;
      }
      else if (param_2 == '\a') {
        uStack_c = 0x100;
      }
      else {
        FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
      }
      break;
    case 5:
      if (param_2 == '\x05') {
        uStack_c = 0x200;
      }
      else if (param_2 == '\x06') {
        uStack_c = 0;
      }
      else if (param_2 == '\a') {
        uStack_c = 0x100;
      }
      else {
        FUN_00403ebc("DaviDefaultBtnToWindows: Invalid default button");
      }
      break;
    default:
      FUN_00403ebc("DaviDefaultBtnToWindows:  Unhandled case-part");
    }
  }
  return uStack_c;
}


