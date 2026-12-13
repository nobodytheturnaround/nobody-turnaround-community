// ==== OrderInfo$$get_config @ 180632030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemStallConfig_o * OrderInfo__get_config(OrderInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ItemStallConfig_o *pIVar2;
  
  if (DAT_1826c3e22 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37cc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ccc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e22 = '\x01';
  }
  if ((__this->fields)._config == (ItemStallConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar2 = FrameWork_DataManager__GetItemStallConfig
                       (__this_00,(__this->fields).itemid,(MethodInfo *)0x0);
    (__this->fields)._config = pIVar2;
  }
  return (__this->fields)._config;
}


// ==== OrderInfo$$.ctor @ 1806320e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OrderInfo___ctor(OrderInfo_o *__this,MethodInfo *method)

{
  (__this->fields).orderid = 1;
  (__this->fields).totalday = 3;
  return;
}


