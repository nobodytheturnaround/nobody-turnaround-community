// ==== WorkAddFriendPanel$$OnInit @ 1802daba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkAddFriendPanel__OnInit(WorkAddFriendPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0a99 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57ee8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57eec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0a99 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).closeBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).closeBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_WorkAddFriendPanel_<OnInit>b__2_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_WorkAddFriendPanel_<OnInit>b__2_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(WorkAddFriendPanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkAddFriendPanel$$HidePanel @ 1802dac90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkAddFriendPanel__HidePanel(WorkAddFriendPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c0afe == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57ee0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0afe = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xdf,(MethodInfo *)0x0);
  return;
}


// ==== WorkAddFriendPanel$$ShowPanel @ 1802dad40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkAddFriendPanel__ShowPanel
               (WorkAddFriendPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  WorkStartConfig_o *pWVar2;
  Il2CppClass *pIVar3;
  UnityEngine_UI_Text_o *pUVar4;
  System_String_o *pSVar5;
  bool bVar6;
  WorkStartConfig_o *pWVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  Il2CppObject *pIVar14;
  
  if (DAT_1826c0b86 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57ef0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57ef4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b86 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pWVar2 = (WorkStartConfig_o *)objs->m_Items[0];
    if (pWVar2 == (WorkStartConfig_o *)0x0) {
      pWVar7 = (WorkStartConfig_o *)0x0;
    }
    else {
      bVar1 = (WorkStartConfig_TypeInfo->_2).typeHierarchyDepth;
      if (((pWVar2->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pWVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)WorkStartConfig_TypeInfo)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      pWVar7 = (WorkStartConfig_o *)0x0;
      if (bVar6) {
        pWVar7 = pWVar2;
      }
    }
    (__this->fields).config = pWVar7;
    if ((uint)objs->max_length < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pIVar12 = objs->m_Items[1];
    if (pIVar12 != (Il2CppObject *)0x0) {
      if ((pIVar12->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar12);
      }
      (__this->fields).buffid = *(int32_t *)&pIVar12[1].klass;
      if ((uint)objs->max_length < 3) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pIVar12 = objs->m_Items[2];
      pIVar14 = (Il2CppObject *)0x0;
      if (pIVar12 != (Il2CppObject *)0x0) {
        bVar1 = (RandomPhoneFriend_TypeInfo->_2).typeHierarchyDepth;
        if (((pIVar12->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pIVar12->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)RandomPhoneFriend_TypeInfo)) {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        if (bVar6) {
          pIVar14 = pIVar12;
        }
      }
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((pIVar14 != (Il2CppObject *)0x0) &&
         (pIVar3 = pIVar14[2].klass, pSVar9 != (System_Object_array *)0x0)) {
        if (pIVar3 != (Il2CppClass *)0x0) {
          lVar10 = FUN_18011e180(pIVar3,(((pSVar9->obj).klass)->_1).element_class);
          if (lVar10 == 0) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
        }
        if ((int)pSVar9->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar9->m_Items[0] = (Il2CppObject *)pIVar3;
        if (pLVar8 != (LanguageTools_o *)0x0) {
          pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
          pUVar4 = (__this->fields).content;
          pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          pWVar2 = (__this->fields).config;
          if ((pWVar2 != (WorkStartConfig_o *)0x0) &&
             (pSVar5 = (pWVar2->fields).meetingLable, pSVar9 != (System_Object_array *)0x0)) {
            if (pSVar5 != (System_String_o *)0x0) {
              lVar10 = FUN_18011e180(pSVar5,(((pSVar9->obj).klass)->_1).element_class);
              if (lVar10 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((int)pSVar9->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar9->m_Items[0] = (Il2CppObject *)pSVar5;
            pIVar12 = (Il2CppObject *)System_String__Concat(STR___270aa70,pSVar11,STR___270a6b0,0);
            if (pIVar12 != (Il2CppObject *)0x0) {
              lVar10 = FUN_18011e180(pIVar12,(((pSVar9->obj).klass)->_1).element_class);
              if (lVar10 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((uint)pSVar9->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar9->m_Items[1] = pIVar12;
            if (pLVar8 != (LanguageTools_o *)0x0) {
              pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001802db022. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                          (pUVar4,pSVar11,(pUVar4->klass->vtable)._75_set_text.method);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkAddFriendPanel$$.ctor @ 1802db0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkAddFriendPanel___ctor(WorkAddFriendPanel_o *__this,MethodInfo *method)

{
  (__this->fields).buffid = -1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== WorkAddFriendPanel$$<OnInit>b__2_0 @ 1802db0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkAddFriendPanel__<OnInit>b__2_0(WorkAddFriendPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  System_Object_array *objs;
  Il2CppObject *pIVar3;
  longlong lVar4;
  undefined8 uVar5;
  FrameWork_UIManager_o *pFVar6;
  int32_t panelName;
  int32_t local_res18 [2];
  
  if (DAT_1826c0b2a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57ef8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57efc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b2a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar6 = (pFVar2->fields).m_UIManager, pFVar6 == (FrameWork_UIManager_o *)0x0))
  goto LAB_1802db29d;
  FrameWork_UIManager__CloseTopUI(pFVar6,0xdf,(MethodInfo *)0x0);
  iVar1 = (__this->fields).buffid;
  if (iVar1 != -1) {
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar1 == 0x1389) {
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_1802db29d;
      pFVar6 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (pFVar6 == (FrameWork_UIManager_o *)0x0) goto LAB_1802db29d;
      panelName = 0x7f;
    }
    else {
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
LAB_1802db29d:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = (__this->fields).buffid;
      pIVar3 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (objs == (System_Object_array *)0x0) goto LAB_1802db29d;
      if (pIVar3 != (Il2CppObject *)0x0) {
        lVar4 = FUN_18011e180(pIVar3,(((objs->obj).klass)->_1).element_class);
        if (lVar4 == 0) {
          uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      objs->m_Items[0] = pIVar3;
      if (pFVar6 == (FrameWork_UIManager_o *)0x0) goto LAB_1802db29d;
      panelName = 0x54;
    }
    FrameWork_UIManager__ShowTopUI(pFVar6,panelName,true,objs,(MethodInfo *)0x0);
  }
  return;
}


