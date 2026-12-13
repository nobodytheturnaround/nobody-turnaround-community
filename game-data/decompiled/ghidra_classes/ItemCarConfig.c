// ==== ItemCarConfig$$Init @ 180658880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemCarConfig__Init(ItemCarConfig_o *__this,MethodInfo *method)

{
  int iVar1;
  float fVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3eae == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a7f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2a7fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3eae = '\x01';
  }
  iVar1 = (__this->fields).oilprice;
  if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar2 = Tools__FloatToN2((float)iVar1 * DAT_182365c88,(MethodInfo *)0x0);
  (__this->fields).floatOilPrice = fVar2;
  return;
}


