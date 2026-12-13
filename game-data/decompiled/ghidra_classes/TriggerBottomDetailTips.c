// ==== TriggerBottomDetailTips$$OnPointerEnter @ 180428f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerBottomDetailTips__OnPointerEnter
               (TriggerBottomDetailTips_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  MainBottomTips_o *pMVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  code *pcVar7;
  undefined8 local_res8;
  UnityEngine_Color_Fields local_28;
  undefined8 local_18;
  
  if (DAT_1826c30c5 == '\0') {
    local_28.r = 0.0;
    local_28.g = 0.0;
    local_28.b = 0.0;
    local_28.a = 0.0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c5 = '\x01';
  }
  pSVar1 = (__this->fields).triggerTips;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
      pMVar3 = (__this->fields).tips;
      if (pMVar3 != (MainBottomTips_o *)0x0) {
        lVar4 = UnityEngine_Component__GetComponent<Renderer>
                          (pMVar3,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (__this,Method_UnityEngine_Component_GetComponent<RectTransform>__);
        if ((lVar5 != 0) &&
           (uVar6 = UnityEngine_RectTransform__get_anchoredPosition(lVar5,0), lVar4 != 0)) {
          local_res8 = uVar6;
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar7 == (code *)0x0) {
              uVar6 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ced28 = pcVar7;
          }
          (*DAT_1826ced28)(lVar4,&local_res8);
          pMVar3 = (__this->fields).tips;
          if (pMVar3 != (MainBottomTips_o *)0x0) {
            local_28.r = (__this->fields).col.fields.r;
            local_28.g = (__this->fields).col.fields.g;
            local_28.b = (__this->fields).col.fields.b;
            local_28.a = (__this->fields).col.fields.a;
            MainBottomTips__ShowTips
                      (pMVar3,(__this->fields).triggerTips,(__this->fields).workname,
                       (UnityEngine_Color_o *)&local_28,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerBottomDetailTips$$OnPointerExit @ 1804290c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerBottomDetailTips__OnPointerExit
               (TriggerBottomDetailTips_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  Examination_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30bd = '\x01';
  }
  pSVar1 = (__this->fields).triggerTips;
  if (pSVar1 != (System_Collections_Generic_List_string__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      return;
    }
    __this_00 = (Examination_o *)(__this->fields).tips;
    if (__this_00 != (Examination_o *)0x0) {
      Examination__HidePanel(__this_00,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TriggerBottomDetailTips$$.ctor @ 180429160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TriggerBottomDetailTips___ctor(TriggerBottomDetailTips_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3066 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4d3bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3066 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).triggerTips = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


