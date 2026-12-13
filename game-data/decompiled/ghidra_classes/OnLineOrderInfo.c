// ==== OnLineOrderInfo$$get_ReturnDescrip @ 1802a6840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o * OnLineOrderInfo__get_ReturnDescrip(OnLineOrderInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._returnDescrip;
}


// ==== OnLineOrderInfo$$set_GoodEvaluateDesc @ 1804c7d60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineOrderInfo__set_GoodEvaluateDesc
               (OnLineOrderInfo_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._goodEvaluateDesc = value;
  return;
}


// ==== OnLineOrderInfo$$set_RemainTime @ 1804dbed0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineOrderInfo__set_RemainTime(OnLineOrderInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._remainTime = value;
  return;
}


// ==== OnLineOrderInfo$$set_ReturnDescrip @ 1807e5de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineOrderInfo__set_ReturnDescrip
               (OnLineOrderInfo_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._returnDescrip = value;
  return;
}


// ==== OnLineOrderInfo$$set_MidEvaluateDesc @ 1807e5df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineOrderInfo__set_MidEvaluateDesc
               (OnLineOrderInfo_o *__this,System_String_o *value,MethodInfo *method)

{
  (__this->fields)._midEvaluateDesc = value;
  return;
}


// ==== OnLineOrderInfo$$get_itemGoodsConfig @ 180910980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ItemGoodsConfig_o *
OnLineOrderInfo__get_itemGoodsConfig(OnLineOrderInfo_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *__this_00;
  ItemGoodsConfig_o *pIVar2;
  
  if (DAT_1826c4e61 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x375a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x375a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e61 = '\x01';
  }
  if ((__this->fields)._itemGoodsConfig == (ItemGoodsConfig_o *)0x0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar2 = FrameWork_DataManager__GetItemConfig
                       (__this_00,(__this->fields).configid,(MethodInfo *)0x0);
    (__this->fields)._itemGoodsConfig = pIVar2;
  }
  return (__this->fields)._itemGoodsConfig;
}


// ==== OnLineOrderInfo$$set_OrderStatus @ 180910a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineOrderInfo__set_OrderStatus(OnLineOrderInfo_o *__this,int32_t value,MethodInfo *method)

{
  int32_t iVar1;
  
  if (value != (__this->fields)._orderStatus) {
    (__this->fields)._orderStatus = value;
    if (value != 1) {
      if (value == 2) {
        iVar1 = UnityEngine_Random__RandomRangeInt(1);
        (__this->fields)._remainTime = iVar1;
        return;
      }
      if (value != 3) {
        if (value == 4) {
          (__this->fields)._remainTime = 0;
          return;
        }
        return;
      }
    }
    (__this->fields)._remainTime = 2;
  }
  return;
}


// ==== OnLineOrderInfo$$get_AfterScore @ 180910ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t OnLineOrderInfo__get_AfterScore(OnLineOrderInfo_o *__this,MethodInfo *method)

{
  return (__this->fields)._afterscore;
}


// ==== OnLineOrderInfo$$set_AfterScore @ 180910ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineOrderInfo__set_AfterScore(OnLineOrderInfo_o *__this,int32_t value,MethodInfo *method)

{
  (__this->fields)._afterscore = value;
  return;
}


// ==== OnLineOrderInfo$$.ctor @ 180910af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnLineOrderInfo___ctor(OnLineOrderInfo_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ddc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3759c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ddc = '\x01';
  }
  (__this->fields).Durability = 100;
  (__this->fields)._deliverGooder = STR______26f9f98;
  (__this->fields)._aftersalespersonnel = string_TypeInfo->static_fields->Empty;
  return;
}


