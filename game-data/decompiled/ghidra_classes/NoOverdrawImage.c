// ==== NoOverdrawImage$$.ctor @ 18090b7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NoOverdrawImage___ctor(NoOverdrawImage_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e41 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34e5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e41 = '\x01';
  }
  if ((((UnityEngine_UI_Graphic_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_Graphic_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_Graphic___ctor(__this,0);
  return;
}


