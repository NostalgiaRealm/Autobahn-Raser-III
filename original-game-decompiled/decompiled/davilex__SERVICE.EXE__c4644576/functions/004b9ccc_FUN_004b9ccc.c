
/* ==== FUN_004b9ccc @ 004b9ccc ==== 
 * signature: undefined __register FUN_004b9ccc(void)
 * body: 004b9ccc-004b9d03
 */

void FUN_004b9ccc(void)

{
  if (DAT_00522b0c == '\0') {
    RegisterClipboardFormatA("Rich Text Format");
    RegisterClipboardFormatA("Rich Text Format Without Objects");
    RegisterClipboardFormatA("RichEdit Text and Objects");
    DAT_00522b0c = '\x01';
  }
  return;
}


