// ==== CarInfo$$get_config @ 18052b950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemCarConfig_o * CarInfo__get_config(CarInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ItemCarConfig_o *pIVar2;
  
  if (DAT_1826c3782 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf0d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3782 = '\x01';
  }
  if ((__this->fields)._config == (ItemCarConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar2 = FrameWork_DataManager__GetCarConfig(__this_00,(__this->fields).CarId,(MethodInfo *)0x0)
    ;
    (__this->fields)._config = pIVar2;
  }
  return (__this->fields)._config;
}


