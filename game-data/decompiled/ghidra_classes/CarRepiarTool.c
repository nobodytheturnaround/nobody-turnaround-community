// ==== CarRepiarTool$$.ctor @ 18049dea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepiarTool___ctor(CarRepiarTool_o *__this,int32_t id,int32_t num,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  System_Collections_Generic_List_CarToolConfig__o *pSVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  CarToolConfig_o *pCVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3521 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf320 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3521 = '\x01';
  }
  lVar5 = FUN_18011e230(CarRepiarTool_<>c__DisplayClass3_0_TypeInfo);
  if (lVar5 != 0) {
    *(int32_t *)(lVar5 + 0x10) = id;
    (__this->fields).toolId = id;
    (__this->fields).num = (float)num;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      pSVar3 = (pFVar2->fields).CarRepairToolList;
      lVar6 = FUN_18011e230(System_Predicate<CarToolConfig>_TypeInfo);
      puVar4 = Method_CarRepiarTool_<>c__DisplayClass3_0_<_ctor>b__0__;
      *(undefined8 *)(lVar6 + 0x10) = *Method_CarRepiarTool_<>c__DisplayClass3_0_<_ctor>b__0__;
      *(undefined8 **)(lVar6 + 0x28) = puVar4;
      *(longlong *)(lVar6 + 0x20) = lVar5;
      if (pSVar3 != (System_Collections_Generic_List_CarToolConfig__o *)0x0) {
        pCVar7 = (CarToolConfig_o *)
                 System_Collections_Generic_List<ulong>__Find
                           (pSVar3,lVar6,
                            Method_System_Collections_Generic_List<CarToolConfig>_Find__);
        (__this->fields).toolCfg = pCVar7;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


