// ==== UpGradePanel.<OpenLevelUpShowPanel>d__15$$MoveNext @ 18023cb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel_<OpenLevelUpShowPanel>d__15__MoveNext
               (UpGradePanel__OpenLevelUpShowPanel_d__15_o *__this,MethodInfo *method)

{
  FUN_181cafec0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== UpGradePanel$$Start @ 180416130

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel__Start(UpGradePanel_o *__this,MethodInfo *method)

{
  (__this->fields).super.panelType = 2;
  return;
}


// ==== UpGradePanel$$OnWillShowPanel @ 181caec40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel__OnWillShowPanel(UpGradePanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).upgrade;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,0);
    pUVar1 = (__this->fields).upgrade1;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar2 = (__this->fields).closeBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x000181caecf9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826cdea0)(pUVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UpGradePanel$$HidePanel @ 181caed50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel__HidePanel(UpGradePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d55e8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555f8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e8 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x4f,(MethodInfo *)0x0);
  return;
}


// ==== UpGradePanel$$OnInit @ 181caee00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel__OnInit(UpGradePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5640 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5640 = '\x01';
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
      puVar3 = Method_UpGradePanel_<OnInit>b__9_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_UpGradePanel_<OnInit>b__9_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(UpGradePanel_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UpGradePanel$$ShowPanel @ 181caeef0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel__ShowPanel(UpGradePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  System_Collections_Generic_List_ResultAttribute__o *pSVar2;
  bool bVar3;
  System_Collections_Generic_List_ResultAttribute__o *pSVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UpGradePanel_o *local_30;
  System_Object_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d560d == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55614 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d560d = '\x01';
  }
  if (objs == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((int)objs->max_length == 0) {
    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar7,0);
  }
  pSVar2 = (System_Collections_Generic_List_ResultAttribute__o *)objs->m_Items[0];
  if (pSVar2 == (System_Collections_Generic_List_ResultAttribute__o *)0x0) {
    pSVar4 = (System_Collections_Generic_List_ResultAttribute__o *)0x0;
  }
  else {
    bVar1 = (System_Collections_Generic_List<ResultAttribute>_TypeInfo->_2).typeHierarchyDepth;
    if (((pSVar2->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pSVar2->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)System_Collections_Generic_List<ResultAttribute>_TypeInfo)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    pSVar4 = (System_Collections_Generic_List_ResultAttribute__o *)0x0;
    if (bVar3) {
      pSVar4 = pSVar2;
    }
  }
  (__this->fields).resultattributelist = pSVar4;
  if (DAT_1826d55ab == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5560c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ab = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_30 = __this;
  local_28 = objs;
  lVar5 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar5 + 0x40) == 0) ||
     (plVar6 = *(longlong **)(*(longlong *)(lVar5 + 0x40) + 0x18), plVar6 == (longlong *)0x0)) {
    plVar6 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar6 == (longlong *)0x0) goto LAB_181caf078;
  }
  (**(code **)(*plVar6 + 400))(plVar6,*(undefined8 *)(*plVar6 + 0x198));
LAB_181caf078:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar6,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar6 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar6;
  FUN_181ca2060(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UpGradePanel_<OpenLevelUpShowPanel>d__15>__
               );
  return;
}


// ==== UpGradePanel$$OpenLevelUpShowPanel @ 181caf0f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel__OpenLevelUpShowPanel
               (UpGradePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UpGradePanel_o *local_30;
  System_Object_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826d55ab == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5560c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55ab = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_30 = __this;
  local_28 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181caf1c6;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181caf1c6:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_181ca2060(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<UpGradePanel_<OpenLevelUpShowPanel>d__15>__
               );
  return;
}


// ==== UpGradePanel$$GetExpByLevel @ 181caf230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t UpGradePanel__GetExpByLevel
                  (UpGradePanel_o *__this,int32_t attribute,int32_t level,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  int32_t iVar3;
  
  if (DAT_1826d564c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x555f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d564c = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (attribute == 0xf) {
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
      iVar3 = FrameWork_DataManager__GetDifficultExpByLevel(pFVar2,level,(MethodInfo *)0x0);
      return iVar3;
    }
  }
  else if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,level,(MethodInfo *)0x0);
    return iVar3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UpGradePanel$$.ctor @ 181caf300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel___ctor(UpGradePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_ResultAttribute__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55624 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55f6 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_ResultAttribute__o *)
           FUN_18011e230(System_Collections_Generic_List<ResultAttribute>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<ResultAttribute>__ctor__);
  (__this->fields).resultattributelist = pSVar1;
  (__this->fields).buffid = -1;
  (__this->fields)._emotionType = -1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== UpGradePanel$$<OnInit>b__9_0 @ 181caf3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel__<OnInit>b__9_0(UpGradePanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  WorkStartConfig_o *pWVar5;
  RandomPhoneFriend_o *pRVar6;
  System_Object_array *objs;
  Il2CppObject *pIVar7;
  longlong lVar8;
  undefined8 uVar9;
  FrameWork_UIManager_o *pFVar10;
  int32_t panelName;
  int32_t local_res18 [2];
  
  if (DAT_1826d55e9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x55618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5561c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55e9 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar10 = (pFVar3->fields).m_UIManager, pFVar10 == (FrameWork_UIManager_o *)0x0))
  goto LAB_181caf7f4;
  FrameWork_UIManager__CloseTopUI(pFVar10,0x4f,(MethodInfo *)0x0);
  iVar2 = (__this->fields)._emotionType;
  uVar1 = iVar2 + 1;
  if ((5 < uVar1) || ((0x29U >> (uVar1 & 0x1f) & 1) == 0)) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (iVar2 == 5) {
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) {
LAB_181caf7f4:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar4->fields).GetPlayerDataSystem;
      pWVar5 = (__this->fields).config;
      if ((pWVar5 == (WorkStartConfig_o *)0x0) || (__this_00 == (PlayerDataSystem_o *)0x0))
      goto LAB_181caf7f4;
      pRVar6 = PlayerDataSystem__AddRandomPhoneFriend
                         (__this_00,(pWVar5->fields).workID,(uint8_t)(pWVar5->fields).gender,
                          (MethodInfo *)0x0);
      if (pRVar6 == (RandomPhoneFriend_o *)0x0) {
        iVar2 = (__this->fields).buffid;
        if (iVar2 == -1) {
          return;
        }
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (iVar2 == 0x1389) {
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181caf7f4;
          pFVar10 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          if (pFVar10 == (FrameWork_UIManager_o *)0x0) goto LAB_181caf7f4;
          panelName = 0x7f;
        }
        else {
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181caf7f4;
          pFVar10 = (pFVar3->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = (__this->fields).buffid;
          pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
          if (objs == (System_Object_array *)0x0) goto LAB_181caf7f4;
          if ((pIVar7 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)objs->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          objs->m_Items[0] = pIVar7;
          if (pFVar10 == (FrameWork_UIManager_o *)0x0) goto LAB_181caf7f4;
          panelName = 0x54;
        }
      }
      else {
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181caf7f4;
        pFVar10 = (pFVar3->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        pWVar5 = (__this->fields).config;
        if (objs == (System_Object_array *)0x0) goto LAB_181caf7f4;
        if ((pWVar5 != (WorkStartConfig_o *)0x0) &&
           (lVar8 = FUN_18011e180(pWVar5,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)objs->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pWVar5;
        local_res18[0] = (__this->fields).buffid;
        pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
        if ((pIVar7 != (Il2CppObject *)0x0) &&
           (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        objs->m_Items[1] = pIVar7;
        lVar8 = FUN_18011e180(pRVar6,(((objs->obj).klass)->_1).element_class);
        if (lVar8 == 0) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)objs->max_length < 3) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        objs->m_Items[2] = (Il2CppObject *)pRVar6;
        if (pFVar10 == (FrameWork_UIManager_o *)0x0) goto LAB_181caf7f4;
        panelName = 0xdf;
      }
    }
    else {
      if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181caf7f4;
      pFVar10 = (pFVar3->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res18[0] = (__this->fields)._emotionType;
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (objs == (System_Object_array *)0x0) goto LAB_181caf7f4;
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((int)objs->max_length == 0) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      objs->m_Items[0] = pIVar7;
      local_res18[0] = (__this->fields).buffid;
      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar7,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      objs->m_Items[1] = pIVar7;
      if (pFVar10 == (FrameWork_UIManager_o *)0x0) goto LAB_181caf7f4;
      panelName = 0x5b;
    }
    FrameWork_UIManager__ShowTopUI(pFVar10,panelName,true,objs,(MethodInfo *)0x0);
  }
  return;
}


// ==== UpGradePanel.<>c__DisplayClass15_0$$<OpenLevelUpShowPanel>b__0 @ 181caf8b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel_<>c__DisplayClass15_0__<OpenLevelUpShowPanel>b__0
               (UpGradePanel___c__DisplayClass15_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5619 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51cb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5619 = '\x01';
  }
  pUVar1 = (__this->fields).panel;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).panel;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (((lVar4 != 0) &&
        (lVar4 = UnityEngine_Transform__Find(lVar4,STR_attribute_Imageicon_2723528,0), lVar4 != 0))
       && (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0)
       ) {
      UnityEngine_UI_Image__set_sprite(lVar4,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== UpGradePanel.<>c__DisplayClass15_1$$<OpenLevelUpShowPanel>b__1 @ 181cafa00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void UpGradePanel_<>c__DisplayClass15_1__<OpenLevelUpShowPanel>b__1
               (UpGradePanel___c__DisplayClass15_1_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  UpGradePanel___c__DisplayClass15_0_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  ResultAttribute_o *pRVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d55d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51d1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d55d5 = '\x01';
  }
  pUVar2 = (__this->fields).CS___8__locals1;
  if ((pUVar2 != (UpGradePanel___c__DisplayClass15_0_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).texiaoeffect, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar3,0);
    pUVar2 = (__this->fields).CS___8__locals1;
    if ((pUVar2 != (UpGradePanel___c__DisplayClass15_0_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).texiaoeffect, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(pUVar3,1);
      pUVar2 = (__this->fields).CS___8__locals1;
      if ((pUVar2 != (UpGradePanel___c__DisplayClass15_0_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).panel, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(pUVar3);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_attribute_Grade_Text_26dcd28,0);
          if (lVar6 != 0) {
            plVar7 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
            pUVar2 = (__this->fields).CS___8__locals1;
            if ((pUVar2 != (UpGradePanel___c__DisplayClass15_0_o *)0x0) &&
               (pRVar4 = (pUVar2->fields).re, pRVar4 != (ResultAttribute_o *)0x0)) {
              iVar1 = (pRVar4->fields).curValue;
              uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar8 = System_Number__FormatInt32(iVar1,0,uVar8,0);
              if (plVar7 != (longlong *)0x0) {
                (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar8,*(undefined8 *)(*plVar7 + 0x5e8));
                pUVar2 = (__this->fields).CS___8__locals1;
                if ((pUVar2 != (UpGradePanel___c__DisplayClass15_0_o *)0x0) &&
                   (pUVar3 = (pUVar2->fields).panel, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cbf40 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cbf40)(pUVar3);
                  if (lVar6 != 0) {
                    lVar6 = UnityEngine_Transform__Find(lVar6,STR_attribute_Image1_2717fc8,0);
                    if (lVar6 != 0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar5 == (code *)0x0) {
                          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar8,0);
                        }
                        DAT_1826cda70 = pcVar5;
                      }
                      lVar6 = (*DAT_1826cda70)(lVar6);
                      if (lVar6 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar8 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826ccce0 = pcVar5;
                        }
                        (*DAT_1826ccce0)(lVar6,0);
                        pUVar2 = (__this->fields).CS___8__locals1;
                        if ((pUVar2 != (UpGradePanel___c__DisplayClass15_0_o *)0x0) &&
                           (pUVar3 = (pUVar2->fields).panel,
                           pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                          if (DAT_1826cbf40 == (code *)0x0) {
                            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()"
                                                          );
                            if (pcVar5 == (code *)0x0) {
                              uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar8,0);
                            }
                            DAT_1826cbf40 = pcVar5;
                          }
                          lVar6 = (*DAT_1826cbf40)(pUVar3);
                          if (lVar6 != 0) {
                            lVar6 = UnityEngine_Transform__Find
                                              (lVar6,STR_attribute_Image22_271de00,0);
                            if (lVar6 != 0) {
                              lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                                (lVar6,
                                                 Method_UnityEngine_Component_GetComponent<Image>__)
                              ;
                              if (lVar6 != 0) {
                                UnityEngine_UI_Image__set_fillAmount(lVar6,0,0);
                                pUVar2 = (__this->fields).CS___8__locals1;
                                if ((pUVar2 != (UpGradePanel___c__DisplayClass15_0_o *)0x0) &&
                                   (pUVar3 = (pUVar2->fields).panel,
                                   pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
                                  if (DAT_1826cbf40 == (code *)0x0) {
                                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                    if (pcVar5 == (code *)0x0) {
                                      uVar8 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar8,0);
                                    }
                                    DAT_1826cbf40 = pcVar5;
                                  }
                                  lVar6 = (*DAT_1826cbf40)(pUVar3);
                                  if (lVar6 != 0) {
                                    lVar6 = UnityEngine_Transform__Find
                                                      (lVar6,STR_attribute_Image22_271de00,0);
                                    if (lVar6 != 0) {
                                      uVar8 = UnityEngine_Component__GetComponent<Renderer>
                                                        (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                      lVar6 = DG_Tweening_DOTweenModuleUI__DOFillAmount
                                                        (uVar8,(__this->fields).value,DAT_182365e74,
                                                         0);
                                      if ((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) {
                                        *(undefined4 *)(lVar6 + 0xb4) = 1;
                                        *(undefined8 *)(lVar6 + 0xb8) = 0;
                                      }
                                      return;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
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


