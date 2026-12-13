// ==== SmallFoodInfo$$get_config @ 18048a660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemToolConfig_o * SmallFoodInfo__get_config(SmallFoodInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ItemToolConfig_o *pIVar2;
  
  if (DAT_1826c34ac == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44500 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44504 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ac = '\x01';
  }
  if ((__this->fields)._config == (ItemToolConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar2 = FrameWork_DataManager__GetToolConfig
                       (__this_00,(__this->fields).foodId,(MethodInfo *)0x0);
    (__this->fields)._config = pIVar2;
  }
  return (__this->fields)._config;
}


