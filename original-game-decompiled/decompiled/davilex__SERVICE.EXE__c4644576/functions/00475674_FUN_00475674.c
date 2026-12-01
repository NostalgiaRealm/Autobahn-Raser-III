
/* ==== FUN_00475674 @ 00475674 ==== 
 * signature: undefined FUN_00475674(void)
 * body: 00475674-00475692;004756df-004756f9
 */

undefined4 FUN_00475674(undefined1 param_1)

{
  undefined4 uStack_c;
  
  uStack_c = 0;
  switch(param_1) {
  case 0:
    uStack_c = 2;
    break;
  case 1:
    uStack_c = 0;
    break;
  case 2:
    uStack_c = 1;
    break;
  case 3:
    uStack_c = 5;
    break;
  case 4:
    uStack_c = 4;
    break;
  case 5:
    uStack_c = 3;
    break;
  default:
    FUN_00403ebc("DaviMsgBtnToWindows:  Unhandled case-part");
  }
  return uStack_c;
}


