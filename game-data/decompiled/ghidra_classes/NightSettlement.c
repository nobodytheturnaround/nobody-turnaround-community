// ==== NightSettlement.<ShowPanel>d__8$$MoveNext @ 18001e0c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement_<ShowPanel>d__8__MoveNext
               (NightSettlement__ShowPanel_d__8_o *__this,MethodInfo *method)

{
  FUN_18090ac50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== NightSettlement$$OnWillShowPanel @ 1807253d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__OnWillShowPanel(NightSettlement_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  UnityEngine_UI_Button_o *pUVar2;
  code *pcVar3;
  UnityEngine_GameObject_o *obj;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).cg;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826d3d58 = pcVar3;
    }
    (*DAT_1826d3d58)(pUVar1,0);
    pUVar2 = (__this->fields).closeBtn;
    if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      obj = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(pUVar2);
      Extension__SetVisable(obj,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$OnInit @ 180725490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__OnInit(NightSettlement_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42d5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42d5 = '\x01';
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
      puVar3 = Method_NightSettlement_<OnInit>b__6_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_NightSettlement_<OnInit>b__6_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(NightSettlement_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$HidePanel @ 180725580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__HidePanel(NightSettlement_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined1 local_res18 [16];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c42de == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d44 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42de = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar5 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar5 != (Il2CppObject *)0x0) {
        lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
        if (lVar6 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pParam->m_Items[0] = pIVar5;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        pSVar4 = (__this->fields)._______;
        if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
          iVar2 = (pSVar4->fields)._size;
          if (0 < iVar2) {
            uVar8 = iVar2 - 1;
            if (-1 < (int)uVar8) {
              lVar6 = (longlong)(int)uVar8 * 8 + 0x20;
              do {
                pSVar4 = (__this->fields)._______;
                if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0)
                goto LAB_18072577e;
                if ((uint)(pSVar4->fields)._size <= uVar8) {
                    /* WARNING: Subroutine does not return */
                  System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                }
                uVar7 = *(undefined8 *)
                         ((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                UnityEngine_Object__Destroy(uVar7,0);
                lVar6 = lVar6 + -8;
                uVar8 = uVar8 - 1;
              } while (-1 < (int)uVar8);
            }
            pSVar4 = (__this->fields)._______;
            if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_18072577e;
            iVar2 = (pSVar4->fields)._size;
            if (0 < iVar2) {
              System_Array__Clear((pSVar4->fields)._items,0,iVar2,0);
              (pSVar4->fields)._size = 0;
            }
            piVar1 = &(pSVar4->fields)._version;
            *piVar1 = *piVar1 + 1;
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (__this_01 = (pFVar3->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0))
          {
            FrameWork_UIManager__UnloadPanel(__this_01,0x43,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_18072577e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$ShowPanel @ 1807257b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ShowPanel
               (NightSettlement_o *__this,System_Object_array *objs,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  NightSettlement_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c42dd == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d94 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42dd = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18072587a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18072587a:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_181c9c520(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<NightSettlement_<ShowPanel>d__8>__
               );
  return;
}


// ==== NightSettlement$$Layout @ 1807258e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
NightSettlement__Layout(NightSettlement_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42f0 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(NightSettlement_<Layout>d__9_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== NightSettlement$$ProcessInfo @ 180725970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ProcessInfo
               (NightSettlement_o *__this,System_Object_array *objs,MethodInfo *method)

{
  uint uVar1;
  byte bVar2;
  Il2CppObject *pIVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  FrameWork_RankLabelManager_o *pFVar8;
  FrameWork_EvaluationNode_o *pFVar9;
  System_Collections_Generic_List_GameObject__o *pSVar10;
  FrameWork_DataManager_o *pFVar11;
  System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *pSVar12;
  PlayerConf_o *pPVar13;
  PlayerDataSystem_o *pPVar14;
  PlayerDataModel_o *pPVar15;
  FrameWork_UIManager_o *__this_00;
  NightEventSystem_o *__this_01;
  BuffSystem_o *__this_02;
  bool bVar16;
  char cVar17;
  int iVar18;
  int32_t iVar19;
  longlong lVar20;
  longlong lVar21;
  LanguageTools_o *pLVar22;
  System_Object_array *pSVar23;
  longlong lVar24;
  System_String_o *pSVar25;
  longlong *plVar26;
  System_String_o *pSVar27;
  longlong lVar28;
  code *pcVar29;
  PlayerDeBuffInfo_o *pPVar30;
  undefined8 uVar31;
  longlong lVar32;
  undefined8 uVar33;
  Il2CppObject *pIVar34;
  uint uVar35;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  if (DAT_1826c42f7 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d74 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42f7 = '\x01';
  }
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar31,0);
    }
    pIVar3 = objs->m_Items[0];
    if (pIVar3 == (Il2CppObject *)0x0) {
      uVar31 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(uVar31);
    }
    else {
      bVar2 = (System_Collections_Generic_List<NightEventConfig>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar3->klass->_2).typeHierarchyDepth < bVar2) ||
         ((pIVar3->klass->_2).typeHierarchy[(ulonglong)bVar2 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<NightEventConfig>_TypeInfo)) {
        bVar16 = false;
      }
      else {
        bVar16 = true;
      }
      pIVar34 = (Il2CppObject *)0x0;
      if (bVar16) {
        pIVar34 = pIVar3;
      }
      lVar20 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar20);
      uVar35 = 0;
      if (pIVar34 != (Il2CppObject *)0x0) {
        lVar32 = 0x20;
        while( true ) {
          uVar31 = 0;
          if ((int)*(uint *)&pIVar34[1].monitor <= (int)uVar35) break;
          if (*(uint *)&pIVar34[1].monitor <= uVar35) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar28 = *(longlong *)
                    ((longlong)&(((Il2CppClass *)((pIVar34[1].klass)->vtable + -0x13))->_1).image +
                    lVar32);
          if ((lVar28 == 0) || (lVar20 == 0)) goto LAB_1807268ad;
          cVar17 = FUN_180002540(lVar20,*(undefined4 *)(lVar28 + 0x10));
          if (cVar17 == '\0') {
            FUN_180003cf0(lVar20,*(undefined4 *)(lVar28 + 0x10));
            if ((*(longlong *)(lVar28 + 0x28) != 0) &&
               (*(int *)(*(longlong *)(lVar28 + 0x28) + 0x10) != 0)) {
              pUVar4 = (__this->fields).child;
              pUVar5 = (__this->fields).parent;
              if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              lVar21 = UnityEngine_Object__Instantiate<object>(pUVar4,pUVar5);
              if (uVar35 == 0) {
                uVar33 = 0x1e;
              }
              else {
                uVar33 = 0x3c;
                if (uVar35 == 1) {
                  uVar31 = 0x1e;
                }
              }
              UnityEngine_Random__RandomRangeInt(uVar31,uVar33);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              pIVar3 = *(Il2CppObject **)(lVar28 + 0x28);
              if (pSVar23 == (System_Object_array *)0x0) goto LAB_1807268ad;
              if ((pIVar3 != (Il2CppObject *)0x0) &&
                 (lVar24 = FUN_18011e180(pIVar3,(((pSVar23->obj).klass)->_1).element_class),
                 lVar24 == 0)) {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              if ((int)pSVar23->max_length == 0) {
                uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              pSVar23->m_Items[0] = pIVar3;
              if ((((pLVar22 == (LanguageTools_o *)0x0) ||
                   (pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0),
                   lVar21 == 0)) ||
                  (lVar24 = UnityEngine_GameObject__get_transform(lVar21,0), lVar24 == 0)) ||
                 (lVar24 = UnityEngine_Transform__Find(lVar24,STR_time_2704790), lVar24 == 0))
              goto LAB_1807268ad;
              plVar26 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
              pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar23 == (System_Object_array *)0x0) goto LAB_1807268ad;
              if ((STR____270bb38 != (Il2CppObject *)0x0) &&
                 (lVar24 = FUN_18011e180(STR____270bb38,(((pSVar23->obj).klass)->_1).element_class),
                 lVar24 == 0)) {
                uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              if ((int)pSVar23->max_length == 0) {
                uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar31,0);
              }
              pSVar23->m_Items[0] = STR____270bb38;
              if ((pLVar22 == (LanguageTools_o *)0x0) ||
                 (pSVar27 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0),
                 plVar26 == (longlong *)0x0)) goto LAB_1807268ad;
              (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar27,*(undefined8 *)(*plVar26 + 0x5e8));
              uVar1 = *(int *)(lVar28 + 0x10) - 0xbb9;
              if (((uVar1 < 0x1b) && ((0x6739ce7U >> (uVar1 & 0x1f) & 1) != 0)) ||
                 (*(int *)(lVar28 + 0x10) == 0xbd4)) {
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                     (pFVar7 = (pFVar6->fields).m_PlayerManager,
                     pFVar7 == (FrameWork_PlayerManager_o *)0x0)) ||
                    (pFVar8 = (pFVar7->fields).GetRankLabelSystem,
                    pFVar8 == (FrameWork_RankLabelManager_o *)0x0)) ||
                   (pFVar9 = (pFVar8->fields)._CurEvaluationNode,
                   pFVar9 == (FrameWork_EvaluationNode_o *)0x0)) goto LAB_1807268ad;
                if (0xc9 < (pFVar9->fields)._Rid) {
                  if (pSVar25 == (System_String_o *)0x0) goto LAB_1807268ad;
                  iVar18 = (pSVar25->fields).m_stringLength;
                  iVar18 = System_String__LastIndexOf(pSVar25,0xff09,iVar18 + -1,iVar18,0);
                  if ((0 < iVar18) && (iVar18 < (pSVar25->fields).m_stringLength)) {
                    pSVar25 = (System_String_o *)System_String__Remove(pSVar25,iVar18);
                  }
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar23 == (System_Object_array *)0x0) goto LAB_1807268ad;
                  if ((STR____2705998 != (Il2CppObject *)0x0) &&
                     (lVar28 = FUN_18011e180(STR____2705998,
                                             (((pSVar23->obj).klass)->_1).element_class),
                     lVar28 == 0)) {
                    uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  if ((int)pSVar23->max_length == 0) {
                    uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar31,0);
                  }
                  pSVar23->m_Items[0] = STR____2705998;
                  if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_1807268ad;
                  pSVar27 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
                  pSVar25 = (System_String_o *)
                            System_String__Concat
                                      (pSVar25,STR__color_red___27341d8,pSVar27,
                                       STR__30__color___2734228,0);
                }
              }
              lVar28 = UnityEngine_GameObject__get_transform(lVar21,0);
              if (((lVar28 == 0) ||
                  (lVar28 = UnityEngine_Transform__Find(lVar28,STR_Text_2712788,0), lVar28 == 0)) ||
                 (plVar26 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar28,Method_UnityEngine_Component_GetComponent<Text>__),
                 plVar26 == (longlong *)0x0)) goto LAB_1807268ad;
              (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar25,*(undefined8 *)(*plVar26 + 0x5e8));
              UnityEngine_GameObject__SetActive(lVar21,1,0);
              lVar28 = UnityEngine_GameObject__get_transform(lVar21,0);
              if (((lVar28 == 0) ||
                  (lVar28 = UnityEngine_Transform__Find(lVar28,STR_Text_2712788,0), lVar28 == 0)) ||
                 (plVar26 = (longlong *)
                            UnityEngine_Component__GetComponent<Renderer>
                                      (lVar28,
                                       Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                      ), plVar26 == (longlong *)0x0)) goto LAB_1807268ad;
              (**(code **)(*plVar26 + 0x270))(plVar26,*(undefined8 *)(*plVar26 + 0x278));
              plVar26 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar21,
                                   Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
              if (plVar26 == (longlong *)0x0) goto LAB_1807268ad;
              (**(code **)(*plVar26 + 0x270))(plVar26,*(undefined8 *)(*plVar26 + 0x278));
              pSVar10 = (__this->fields)._______;
              if (pSVar10 == (System_Collections_Generic_List_GameObject__o *)0x0)
              goto LAB_1807268ad;
              System_Collections_Generic_List<lossItemInfo>__Add
                        (pSVar10,lVar21,Method_System_Collections_Generic_List<GameObject>_Add__);
            }
          }
          uVar35 = uVar35 + 1;
          lVar32 = lVar32 + 8;
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar11 = (pFVar6->fields).m_DataManager, pFVar11 != (FrameWork_DataManager_o *)0x0)) {
          pSVar12 = (pFVar11->fields).newsConfigDic;
          pFVar7 = (pFVar6->fields).m_PlayerManager;
          if ((pFVar7 != (FrameWork_PlayerManager_o *)0x0) &&
             ((pPVar13 = (pFVar7->fields).PlayerConf, pPVar13 != (PlayerConf_o *)0x0 &&
              (PlayerConf__get_Days(pPVar13,(MethodInfo *)0x0),
              pSVar12 != (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *)0x0))
             )) {
            iVar18 = (*(code *)**(undefined8 **)
                                 (*(longlong *)
                                   (*(longlong *)
                                     (
                                     Method_System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>_ContainsKey__
                                     + 0x18) + 0xc0) + 0x88))(pSVar12);
            if (-1 < iVar18) {
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1807268ad;
              if ((pFVar6->fields).StroyID == 1) {
                pFVar11 = (pFVar6->fields).m_DataManager;
                if (pFVar11 == (FrameWork_DataManager_o *)0x0) goto LAB_1807268ad;
                pSVar12 = (pFVar11->fields).newsConfigDic;
                pFVar7 = (pFVar6->fields).m_PlayerManager;
                if (((pFVar7 == (FrameWork_PlayerManager_o *)0x0) ||
                    (pPVar13 = (pFVar7->fields).PlayerConf, pPVar13 == (PlayerConf_o *)0x0)) ||
                   (iVar19 = PlayerConf__get_Days(pPVar13,(MethodInfo *)0x0),
                   pSVar12 ==
                   (System_Collections_Generic_Dictionary_int__OneChapterNewsConfig__o *)0x0))
                goto LAB_1807268ad;
                lVar20 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar12,iVar19,
                                    Method_System_Collections_Generic_Dictionary<int,_OneChapterNewsConfig>_get_Item__
                                   );
                pUVar4 = (__this->fields).child;
                pUVar5 = (__this->fields).parent;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                lVar32 = UnityEngine_Object__Instantiate<object>(pUVar4,pUVar5);
                if (((lVar32 == 0) ||
                    (lVar28 = UnityEngine_GameObject__get_transform(lVar32,0), lVar28 == 0)) ||
                   (lVar28 = UnityEngine_Transform__Find(lVar28,STR_time_2704790), lVar28 == 0))
                goto LAB_1807268ad;
                plVar26 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar28,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar23 == (System_Object_array *)0x0) goto LAB_1807268ad;
                if ((STR______2734350 != (Il2CppObject *)0x0) &&
                   (lVar28 = FUN_18011e180(STR______2734350,
                                           (((pSVar23->obj).klass)->_1).element_class), lVar28 == 0)
                   ) {
                  uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                if ((int)pSVar23->max_length == 0) {
                  uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                pSVar23->m_Items[0] = STR______2734350;
                if ((pLVar22 == (LanguageTools_o *)0x0) ||
                   (pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0),
                   plVar26 == (longlong *)0x0)) goto LAB_1807268ad;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar25);
                lVar28 = UnityEngine_GameObject__get_transform(lVar32,0);
                if ((lVar28 == 0) ||
                   (lVar28 = UnityEngine_Transform__Find(lVar28,STR_Text_2712788), lVar28 == 0))
                goto LAB_1807268ad;
                plVar26 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar28,Method_UnityEngine_Component_GetComponent<Text>__);
                pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if ((lVar20 == 0) ||
                   (pIVar3 = *(Il2CppObject **)(lVar20 + 0x18),
                   pSVar23 == (System_Object_array *)0x0)) goto LAB_1807268ad;
                if ((pIVar3 != (Il2CppObject *)0x0) &&
                   (lVar20 = FUN_18011e180(pIVar3,(((pSVar23->obj).klass)->_1).element_class),
                   lVar20 == 0)) {
                  uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                if ((int)pSVar23->max_length == 0) {
                  uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                pSVar23->m_Items[0] = pIVar3;
                if ((pLVar22 == (LanguageTools_o *)0x0) ||
                   (pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0),
                   plVar26 == (longlong *)0x0)) goto LAB_1807268ad;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar25,*(undefined8 *)(*plVar26 + 0x5e8));
                UnityEngine_GameObject__SetActive(lVar32,1,0);
                lVar20 = UnityEngine_GameObject__get_transform(lVar32,0);
                if ((lVar20 == 0) ||
                   ((lVar20 = UnityEngine_Transform__Find(lVar20,STR_Text_2712788,0), lVar20 == 0 ||
                    (plVar26 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar20,
                                          Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                         ), plVar26 == (longlong *)0x0)))) goto LAB_1807268ad;
                (**(code **)(*plVar26 + 0x270))(plVar26,*(undefined8 *)(*plVar26 + 0x278));
                plVar26 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar32,
                                     Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__
                                    );
                if ((plVar26 == (longlong *)0x0) ||
                   ((**(code **)(*plVar26 + 0x270))(plVar26,*(undefined8 *)(*plVar26 + 0x278)),
                   (__this->fields)._______ == (System_Collections_Generic_List_GameObject__o *)0x0)
                   ) goto LAB_1807268ad;
                System_Collections_Generic_List<lossItemInfo>__Add();
              }
            }
            NightSettlement__ProcessPersonalMark(__this,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar7 = (pFVar6->fields).m_PlayerManager,
                 pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                (pPVar14 = (pFVar7->fields).GetPlayerDataSystem,
                pPVar14 != (PlayerDataSystem_o *)0x0)) &&
               (pPVar15 = (pPVar14->fields).model, pPVar15 != (PlayerDataModel_o *)0x0)) {
              if ((pPVar15->fields).isDisnectFriend != false) {
                pUVar4 = (__this->fields).child;
                pUVar5 = (__this->fields).parent;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                lVar20 = UnityEngine_Object__Instantiate<object>(pUVar4,pUVar5);
                if (lVar20 == 0) goto LAB_1807268ad;
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar29 == (code *)0x0) {
                    uVar31 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar31,0);
                  }
                  DAT_1826cbf40 = pcVar29;
                }
                lVar32 = (*DAT_1826cbf40)(lVar20);
                if ((lVar32 == 0) ||
                   (lVar32 = UnityEngine_Transform__Find(lVar32,STR_time_2704790), lVar32 == 0))
                goto LAB_1807268ad;
                plVar26 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar23 == (System_Object_array *)0x0) goto LAB_1807268ad;
                if ((STR______27340d0 != (Il2CppObject *)0x0) &&
                   (lVar32 = FUN_18011e180(STR______27340d0,
                                           (((pSVar23->obj).klass)->_1).element_class), lVar32 == 0)
                   ) {
                  uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                if ((int)pSVar23->max_length == 0) {
                  uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                pSVar23->m_Items[0] = STR______27340d0;
                if ((pLVar22 == (LanguageTools_o *)0x0) ||
                   (pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0),
                   plVar26 == (longlong *)0x0)) goto LAB_1807268ad;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,pSVar25);
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar29 == (code *)0x0) {
                    uVar31 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar31,0);
                  }
                  DAT_1826cbf40 = pcVar29;
                }
                lVar32 = (*DAT_1826cbf40)(lVar20);
                if ((lVar32 == 0) ||
                   (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788), lVar32 == 0))
                goto LAB_1807268ad;
                plVar26 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar32,Method_UnityEngine_Component_GetComponent<Text>__);
                pLVar22 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar23 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar23 == (System_Object_array *)0x0) goto LAB_1807268ad;
                if ((STR__________________________________2734308 != (Il2CppObject *)0x0) &&
                   (lVar32 = FUN_18011e180(STR__________________________________2734308,
                                           (((pSVar23->obj).klass)->_1).element_class), lVar32 == 0)
                   ) {
                  uVar31 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                if ((int)pSVar23->max_length == 0) {
                  uVar31 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar31,0);
                }
                pSVar23->m_Items[0] = STR__________________________________2734308;
                if (pLVar22 == (LanguageTools_o *)0x0) goto LAB_1807268ad;
                pSVar25 = LanguageTools__GetLanguage(pLVar22,pSVar23,(MethodInfo *)0x0);
                uVar31 = System_String__Concat
                                   (STR__color_red__2733ba0,pSVar25,STR___color__26dafe0,0);
                if (plVar26 == (longlong *)0x0) goto LAB_1807268ad;
                (**(code **)(*plVar26 + 0x5e0))(plVar26,uVar31,*(undefined8 *)(*plVar26 + 0x5e8));
                UnityEngine_GameObject__SetActive(lVar20,1,0);
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar29 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar29 == (code *)0x0) {
                    uVar31 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar31,0);
                  }
                  DAT_1826cbf40 = pcVar29;
                }
                lVar32 = (*DAT_1826cbf40)(lVar20);
                if (((lVar32 == 0) ||
                    (lVar32 = UnityEngine_Transform__Find(lVar32,STR_Text_2712788,0), lVar32 == 0))
                   || (plVar26 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar32,
                                            Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                           ), plVar26 == (longlong *)0x0)) goto LAB_1807268ad;
                (**(code **)(*plVar26 + 0x270))(plVar26,*(undefined8 *)(*plVar26 + 0x278));
                plVar26 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar20,
                                     Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__
                                    );
                if (plVar26 == (longlong *)0x0) goto LAB_1807268ad;
                (**(code **)(*plVar26 + 0x270))(plVar26,*(undefined8 *)(*plVar26 + 0x278));
                pSVar10 = (__this->fields)._______;
                if (pSVar10 == (System_Collections_Generic_List_GameObject__o *)0x0)
                goto LAB_1807268ad;
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar10,lVar20,Method_System_Collections_Generic_List<GameObject>_Add__);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_1807268ad;
                __this_00 = (pFVar6->fields).m_UIManager;
                pSVar23 = (System_Object_array *)
                          Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                    (Method_System_Array_Empty<object>__);
                if (__this_00 == (FrameWork_UIManager_o *)0x0) goto LAB_1807268ad;
                FrameWork_UIManager__ShowPanel(__this_00,0xbb,true,pSVar23,(MethodInfo *)0x0);
              }
              NightSettlement__ProcessPhoneInfo(__this,(MethodInfo *)0x0);
              NightSettlement__ProcessOnLineInfo(__this,(MethodInfo *)0x0);
              NightSettlement__ProcessHomeInfo(__this,(MethodInfo *)0x0);
              NightSettlement__ProcessCarInfo(__this,(MethodInfo *)0x0);
              NightSettlement__ProcessHouseInfo(__this,(MethodInfo *)0x0);
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                  (pFVar7 = (pFVar6->fields).m_PlayerManager,
                  pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                 (__this_01 = (pFVar7->fields).nightSystem, __this_01 != (NightEventSystem_o *)0x0))
              {
                NightEventSystem__CheckCurLabel(__this_01,false,(MethodInfo *)0x0);
                if (DAT_1826c42f0 == '\0') {
                  local_50 = 0;
                  local_48 = 0;
                  local_40 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d48 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d4c +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c42f0 = '\x01';
                }
                lVar20 = FUN_18011e230(NightSettlement_<Layout>d__9_TypeInfo);
                *(undefined4 *)(lVar20 + 0x10) = 0;
                *(NightSettlement_o **)(lVar20 + 0x20) = __this;
                UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar20);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                    (pFVar7 = (pFVar6->fields).m_PlayerManager,
                    pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                   (__this_02 = (pFVar7->fields).PlayerBuffSystem, __this_02 != (BuffSystem_o *)0x0)
                   ) {
                  pPVar30 = BuffSystem__isHoldDebuff(__this_02,0x25,(MethodInfo *)0x0);
                  if (pPVar30 != (PlayerDeBuffInfo_o *)0x0) {
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar7 = (pFVar6->fields).m_PlayerManager,
                       pFVar7 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_1807268ad;
                    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar7,0xe,10,(MethodInfo *)0x0);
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
LAB_1807268ad:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$ProcessPersonalMark @ 1807269d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ProcessPersonalMark(NightSettlement_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  FrameWork_UIManager_o *pFVar5;
  EmotionSystem_o *__this_00;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  System_Collections_Generic_List_GameObject__o *pSVar10;
  char cVar11;
  int iVar12;
  LanguageTools_o *pLVar13;
  System_Object_array *pSVar14;
  longlong lVar15;
  Il2CppObject *pIVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  TransitionPanel_o *pTVar19;
  longlong *plVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  undefined8 uVar23;
  FrameWork_PlayerManager_o *pFVar24;
  float changeValue;
  undefined4 local_res18 [2];
  
  if (DAT_1826c42c1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42c1 = '\x01';
  }
  pSVar18 = string_TypeInfo->static_fields->Empty;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar24 = (pFVar2->fields).m_PlayerManager, pFVar24 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
     (pSVar4 = (pPVar3->fields).unlabellist, pSVar4 == (System_Collections_Generic_List_int__o *)0x0
     )) goto LAB_180728ac7;
  cVar11 = FUN_180002540(pSVar4,0x3ef);
  if (cVar11 != '\0') {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
    if ((STR_______color_green____0_______color__27344a0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_______color_green____0_______color__27344a0,
                               (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar14->m_Items[0] = STR_______color_green____0_______color__27344a0;
    local_res18[0] = 10;
    pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((uint)pSVar14->max_length < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar14->m_Items[1] = pIVar16;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
    pSVar17 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    pSVar18 = (System_String_o *)System_String__Concat(pSVar18,pSVar17,0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar24 = (pFVar2->fields).m_PlayerManager, pFVar24 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_180728ac7;
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar24,0xe,10,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar2->fields).m_UIManager, pFVar5 == (FrameWork_UIManager_o *)0x0))
    goto LAB_180728ac7;
    pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
    if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____2703ce0,(((pSVar14->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar14->m_Items[0] = STR____2703ce0;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
    pSVar17 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    lVar15 = System_String__Concat(pSVar17,STR___10_26f21a0,0);
    if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
    if ((lVar15 != 0) &&
       (lVar21 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)plVar20[3] == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar20[4] = lVar15;
    local_res18[0] = 1;
    lVar15 = FUN_18011de60(int_TypeInfo,local_res18);
    if ((lVar15 != 0) &&
       (lVar21 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if (*(uint *)(plVar20 + 3) < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar20[5] = lVar15;
    if (pTVar19 == (TransitionPanel_o *)0x0) goto LAB_180728ac7;
    (*(pTVar19->klass->vtable)._10_ShowPanel.methodPtr)(pTVar19,plVar20);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar24 = (pFVar2->fields).m_PlayerManager, pFVar24 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
     (pSVar4 = (pPVar3->fields).unlabellist, pSVar4 == (System_Collections_Generic_List_int__o *)0x0
     )) goto LAB_180728ac7;
  cVar11 = FUN_180002540(pSVar4,0x7d2);
  pSVar17 = STR___270a5d0;
  if (cVar11 != '\0') {
    if ((pSVar18 != (System_String_o *)0x0) && ((pSVar18->fields).m_stringLength != 0)) {
      if (DAT_1826c7a10 == '\0') {
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      iVar12 = (pSVar18->fields).m_stringLength;
      if (iVar12 == 0) {
        if ((pSVar17 == (System_String_o *)0x0) || ((pSVar17->fields).m_stringLength == 0)) {
          pSVar18 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar18 = pSVar17;
        }
      }
      else if ((pSVar17 != (System_String_o *)0x0) &&
              (iVar1 = (pSVar17->fields).m_stringLength, iVar1 != 0)) {
        pSVar22 = (System_String_o *)FUN_180125890(iVar1 + iVar12);
        System_String__FillStringChecked(pSVar22,0,pSVar18,0);
        System_String__FillStringChecked(pSVar22,iVar12,pSVar17,0);
        pSVar18 = pSVar22;
      }
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
    if ((STR_______color_red____0______color__2733e70 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR_______color_red____0______color__2733e70,
                               (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar14->m_Items[0] = STR_______color_red____0______color__2733e70;
    local_res18[0] = 10;
    pIVar16 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar16 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(pIVar16,(((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((uint)pSVar14->max_length < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar14->m_Items[1] = pIVar16;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
    pSVar17 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    pSVar18 = (System_String_o *)System_String__Concat(pSVar18,pSVar17);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar24 = (pFVar2->fields).m_PlayerManager, pFVar24 == (FrameWork_PlayerManager_o *)0x0))
       || (__this_00 = (pFVar24->fields).emotionSystem, __this_00 == (EmotionSystem_o *)0x0))
    goto LAB_180728ac7;
    EmotionSystem__ChangeEmotion(__this_00,DAT_182366a18,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar2->fields).m_UIManager, pFVar5 == (FrameWork_UIManager_o *)0x0))
    goto LAB_180728ac7;
    pTVar19 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar5,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
    if ((STR____2705998 != (Il2CppObject *)0x0) &&
       (lVar15 = FUN_18011e180(STR____2705998,(((pSVar14->obj).klass)->_1).element_class),
       lVar15 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)pSVar14->max_length == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    pSVar14->m_Items[0] = STR____2705998;
    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
    pSVar17 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
    lVar15 = System_String__Concat(pSVar17,STR___10_26f1710,0);
    if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
    if ((lVar15 != 0) &&
       (lVar21 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if ((int)plVar20[3] == 0) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar20[4] = lVar15;
    local_res18[0] = 2;
    lVar15 = FUN_18011de60(int_TypeInfo,local_res18);
    if ((lVar15 != 0) &&
       (lVar21 = FUN_18011e180(lVar15,*(undefined8 *)(*plVar20 + 0x40)), lVar21 == 0)) {
      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    if (*(uint *)(plVar20 + 3) < 2) {
      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar23,0);
    }
    plVar20[5] = lVar15;
    if (pTVar19 == (TransitionPanel_o *)0x0) goto LAB_180728ac7;
    (*(pTVar19->klass->vtable)._10_ShowPanel.methodPtr)(pTVar19,plVar20);
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar24 = (pFVar2->fields).m_PlayerManager, pFVar24 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    pPVar6 = (pFVar24->fields).GetPlayerDataSystem;
    if ((pPVar6 != (PlayerDataSystem_o *)0x0) &&
       (pPVar7 = (pPVar6->fields).model, pPVar7 != (PlayerDataModel_o *)0x0)) {
      if ((pPVar3->fields)._money - (pPVar7->fields).lastdaymoney < DAT_18236675c) {
        pSVar4 = (pPVar3->fields).unlabellist;
        if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180728ac7;
        cVar11 = FUN_180002540(pSVar4,0x7d1);
        if (cVar11 != '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar24 = (pFVar2->fields).m_PlayerManager,
             pFVar24 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180728ac7;
          FrameWork_PlayerManager__ModifyPlayerAttribute
                    (pFVar24,0xe,DAT_182366a1c,true,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (((pFVar24 = (pFVar2->fields).m_PlayerManager,
               pFVar24 == (FrameWork_PlayerManager_o *)0x0 ||
               (pPVar6 = (pFVar24->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)
               ) || (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))))
          goto LAB_180728ac7;
          (pPVar7->fields).isnotenoughmoney = true;
          pSVar17 = STR___270a5d0;
          if ((pSVar18 != (System_String_o *)0x0) && ((pSVar18->fields).m_stringLength != 0)) {
            if (DAT_1826c7a10 == '\0') {
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7a10 = '\x01';
            }
            iVar12 = (pSVar18->fields).m_stringLength;
            if (iVar12 == 0) {
              if ((pSVar17 == (System_String_o *)0x0) || ((pSVar17->fields).m_stringLength == 0)) {
                pSVar18 = string_TypeInfo->static_fields->Empty;
              }
              else {
                pSVar18 = pSVar17;
              }
            }
            else if ((pSVar17 != (System_String_o *)0x0) &&
                    (iVar1 = (pSVar17->fields).m_stringLength, iVar1 != 0)) {
              pSVar22 = (System_String_o *)FUN_180125890(iVar1 + iVar12);
              System_String__FillStringChecked(pSVar22,0,pSVar18,0);
              System_String__FillStringChecked(pSVar22,iVar12,pSVar17,0);
              pSVar18 = pSVar22;
            }
          }
          plVar20 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
          if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
          if ((pSVar18 != (System_String_o *)0x0) &&
             (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)plVar20[3] == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar20[4] = (longlong)pSVar18;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
          if ((STR______2733e20 != (Il2CppObject *)0x0) &&
             (lVar15 = FUN_18011e180(STR______2733e20,(((pSVar14->obj).klass)->_1).element_class),
             lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar14->m_Items[0] = STR______2733e20;
          if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
          pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
          if ((pSVar18 != (System_String_o *)0x0) &&
             (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (*(uint *)(plVar20 + 3) < 2) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar20[5] = (longlong)pSVar18;
          if ((STR___color_red__2734218 != 0) &&
             (lVar15 = FUN_18011e180(STR___color_red__2734218,*(undefined8 *)(*plVar20 + 0x40)),
             lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (*(uint *)(plVar20 + 3) < 3) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar20[6] = STR___color_red__2734218;
          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
          if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
             (lVar15 = FUN_18011e180(STR____2703ce0,(((pSVar14->obj).klass)->_1).element_class),
             lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if ((int)pSVar14->max_length == 0) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pSVar14->m_Items[0] = STR____2703ce0;
          if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
          pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
          if ((pSVar18 != (System_String_o *)0x0) &&
             (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (*(uint *)(plVar20 + 3) < 4) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar20[7] = (longlong)pSVar18;
          if ((STR__15__color__27342b8 != 0) &&
             (lVar15 = FUN_18011e180(STR__15__color__27342b8,*(undefined8 *)(*plVar20 + 0x40)),
             lVar15 == 0)) {
            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          if (*(uint *)(plVar20 + 3) < 5) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          plVar20[8] = STR__15__color__27342b8;
          pSVar18 = (System_String_o *)System_String__Concat(plVar20,0);
        }
      }
      else {
        (pPVar7->fields).isnotenoughmoney = false;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar24 = (pFVar2->fields).m_PlayerManager, pFVar24 != (FrameWork_PlayerManager_o *)0x0))
         && (pPVar6 = (pFVar24->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)) {
        pPVar7 = (pPVar6->fields).model;
        pPVar3 = (pFVar24->fields).PlayerConf;
        if ((pPVar3 != (PlayerConf_o *)0x0) && (pPVar7 != (PlayerDataModel_o *)0x0)) {
          (pPVar7->fields).lastdaymoney = (pPVar3->fields)._money;
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
              ((pFVar24 = (pFVar2->fields).m_PlayerManager,
               pFVar24 != (FrameWork_PlayerManager_o *)0x0 &&
               (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)))) &&
             (pSVar4 = (pPVar3->fields).unlabellist,
             pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
            cVar11 = FUN_180002540(pSVar4,0xbbc);
            pSVar17 = STR___270a5d0;
            if (cVar11 != '\0') {
              if ((pSVar18 != (System_String_o *)0x0) && ((pSVar18->fields).m_stringLength != 0)) {
                if (DAT_1826c7a10 == '\0') {
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c7a10 = '\x01';
                }
                iVar12 = (pSVar18->fields).m_stringLength;
                if (iVar12 == 0) {
                  if ((pSVar17 == (System_String_o *)0x0) || ((pSVar17->fields).m_stringLength == 0)
                     ) {
                    pSVar18 = string_TypeInfo->static_fields->Empty;
                  }
                  else {
                    pSVar18 = pSVar17;
                  }
                }
                else if ((pSVar17 != (System_String_o *)0x0) &&
                        (iVar1 = (pSVar17->fields).m_stringLength, iVar1 != 0)) {
                  pSVar22 = (System_String_o *)FUN_180125890(iVar12 + iVar1);
                  System_String__FillStringChecked(pSVar22,0,pSVar18,0);
                  System_String__FillStringChecked(pSVar22,iVar12,pSVar17,0);
                  pSVar18 = pSVar22;
                }
              }
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar24 = (pFVar2->fields).m_PlayerManager,
                   pFVar24 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) ||
                 ((pPVar6 = (pFVar24->fields).GetPlayerDataSystem,
                  pPVar6 == (PlayerDataSystem_o *)0x0 ||
                  (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))))
              goto LAB_180728ac7;
              if ((pPVar3->fields)._money <= (pPVar7->fields).LastHoldMoney) {
                plVar20 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
                if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0))
                {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)plVar20[3] == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[4] = (longlong)pSVar18;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                if ((STR_____2733e40 != (Il2CppObject *)0x0) &&
                   (lVar15 = FUN_18011e180(STR_____2733e40,
                                           (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)
                   ) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar14->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar14->m_Items[0] = STR_____2733e40;
                if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0))
                {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 2) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[5] = (longlong)pSVar18;
                if ((STR___color_red__2734218 != 0) &&
                   (lVar15 = FUN_18011e180(STR___color_red__2734218,*(undefined8 *)(*plVar20 + 0x40)
                                          ), lVar15 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 3) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[6] = STR___color_red__2734218;
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
                   (lVar15 = FUN_18011e180(STR____2703ce0,(((pSVar14->obj).klass)->_1).element_class
                                          ), lVar15 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar14->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar14->m_Items[0] = STR____2703ce0;
                if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0))
                {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 4) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[7] = (longlong)pSVar18;
                if ((STR__10__color__2734198 != 0) &&
                   (lVar15 = FUN_18011e180(STR__10__color__2734198,*(undefined8 *)(*plVar20 + 0x40))
                   , lVar15 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 5) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[8] = STR__10__color__2734198;
                pSVar18 = (System_String_o *)System_String__Concat(plVar20,0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar24 = (pFVar2->fields).m_PlayerManager,
                   pFVar24 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180728ac7;
                changeValue = DAT_182366a18;
              }
              else {
                plVar20 = (longlong *)FUN_18010dcc0(string___TypeInfo);
                if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0))
                {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)plVar20[3] == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[4] = (longlong)pSVar18;
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                if ((STR_____2733e40 != (Il2CppObject *)0x0) &&
                   (lVar15 = FUN_18011e180(STR_____2733e40,
                                           (((pSVar14->obj).klass)->_1).element_class), lVar15 == 0)
                   ) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar14->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar14->m_Items[0] = STR_____2733e40;
                if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0))
                {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 2) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[5] = (longlong)pSVar18;
                if ((STR___color_green__27340e0 != 0) &&
                   (lVar15 = FUN_18011e180(STR___color_green__27340e0,
                                           *(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 3) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[6] = STR___color_green__27340e0;
                pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
                   (lVar15 = FUN_18011e180(STR____2703ce0,(((pSVar14->obj).klass)->_1).element_class
                                          ), lVar15 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if ((int)pSVar14->max_length == 0) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                pSVar14->m_Items[0] = STR____2703ce0;
                if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                if ((pSVar18 != (System_String_o *)0x0) &&
                   (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0))
                {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 4) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[7] = (longlong)pSVar18;
                if ((STR__20__color__2733e10 != 0) &&
                   (lVar15 = FUN_18011e180(STR__20__color__2733e10,*(undefined8 *)(*plVar20 + 0x40))
                   , lVar15 == 0)) {
                  uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                if (*(uint *)(plVar20 + 3) < 5) {
                  uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar23,0);
                }
                plVar20[8] = STR__20__color__2733e10;
                pSVar18 = (System_String_o *)System_String__Concat(plVar20,0);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar24 = (pFVar2->fields).m_PlayerManager,
                   pFVar24 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180728ac7;
                changeValue = DAT_1823665fc;
              }
              FrameWork_PlayerManager__ModifyPlayerAttribute
                        (pFVar24,0xe,changeValue,true,(MethodInfo *)0x0);
            }
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar24 = (pFVar2->fields).m_PlayerManager,
                pFVar24 != (FrameWork_PlayerManager_o *)0x0)) &&
               (pPVar6 = (pFVar24->fields).GetPlayerDataSystem, pPVar6 != (PlayerDataSystem_o *)0x0)
               ) {
              pPVar7 = (pPVar6->fields).model;
              pPVar3 = (pFVar24->fields).PlayerConf;
              if ((pPVar3 != (PlayerConf_o *)0x0) && (pPVar7 != (PlayerDataModel_o *)0x0)) {
                (pPVar7->fields).LastHoldMoney = (pPVar3->fields)._money;
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                    ((pFVar24 = (pFVar2->fields).m_PlayerManager,
                     pFVar24 != (FrameWork_PlayerManager_o *)0x0 &&
                     (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)))) &&
                   (pSVar4 = (pPVar3->fields).unlabellist,
                   pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
                  cVar11 = FUN_180002540(pSVar4,0x3f5);
                  if (cVar11 != '\0') {
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       ((pSVar18->fields).m_stringLength != 0)) {
                      pSVar18 = (System_String_o *)System_String__Concat(pSVar18,STR___270a5d0);
                    }
                    plVar20 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
                    if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)plVar20[3] == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    plVar20[4] = (longlong)pSVar18;
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                    if ((STR______27342f8 != (Il2CppObject *)0x0) &&
                       (lVar15 = FUN_18011e180(STR______27342f8,
                                               (((pSVar14->obj).klass)->_1).element_class),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)pSVar14->max_length == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar14->m_Items[0] = STR______27342f8;
                    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                    pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if (*(uint *)(plVar20 + 3) < 2) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    plVar20[5] = (longlong)pSVar18;
                    if ((STR___color_green__27340e0 != 0) &&
                       (lVar15 = FUN_18011e180(STR___color_green__27340e0,
                                               *(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if (*(uint *)(plVar20 + 3) < 3) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    plVar20[6] = STR___color_green__27340e0;
                    pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                    if ((STR____26db100 != (Il2CppObject *)0x0) &&
                       (lVar15 = FUN_18011e180(STR____26db100,
                                               (((pSVar14->obj).klass)->_1).element_class),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if ((int)pSVar14->max_length == 0) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    pSVar14->m_Items[0] = STR____26db100;
                    if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                    pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                    if ((pSVar18 != (System_String_o *)0x0) &&
                       (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                       lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if (*(uint *)(plVar20 + 3) < 4) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    plVar20[7] = (longlong)pSVar18;
                    if ((STR__20__color__2733e10 != 0) &&
                       (lVar15 = FUN_18011e180(STR__20__color__2733e10,
                                               *(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
                      uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    if (*(uint *)(plVar20 + 3) < 5) {
                      uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar23,0);
                    }
                    plVar20[8] = STR__20__color__2733e10;
                    pSVar18 = (System_String_o *)System_String__Concat(plVar20,0);
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar24 = (pFVar2->fields).m_PlayerManager,
                        pFVar24 == (FrameWork_PlayerManager_o *)0x0)) ||
                       (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0))
                    goto LAB_180728ac7;
                    PlayerConf__set_money
                              (pPVar3,(pPVar3->fields)._money + DAT_1823665fc,(MethodInfo *)0x0);
                  }
                  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                      (pFVar24 = (pFVar2->fields).m_PlayerManager,
                      pFVar24 != (FrameWork_PlayerManager_o *)0x0)) &&
                     ((pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0 &&
                      (pSVar4 = (pPVar3->fields).unlabellist,
                      pSVar4 != (System_Collections_Generic_List_int__o *)0x0)))) {
                    cVar11 = FUN_180002540(pSVar4,0x7d7);
                    if ((cVar11 != '\0') &&
                       (iVar12 = UnityEngine_Random__RandomRangeInt(0,100), iVar12 < 0x14)) {
                      if ((pSVar18 != (System_String_o *)0x0) &&
                         ((pSVar18->fields).m_stringLength != 0)) {
                        pSVar18 = (System_String_o *)System_String__Concat(pSVar18,STR___270a5d0);
                      }
                      plVar20 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
                      if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
                      if ((pSVar18 != (System_String_o *)0x0) &&
                         (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)plVar20[3] == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      plVar20[4] = (longlong)pSVar18;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                      if ((STR______2734398 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(STR______2734398,
                                                 (((pSVar14->obj).klass)->_1).element_class),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)pSVar14->max_length == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar14->m_Items[0] = STR______2734398;
                      if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                      pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                      if ((pSVar18 != (System_String_o *)0x0) &&
                         (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if (*(uint *)(plVar20 + 3) < 2) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      plVar20[5] = (longlong)pSVar18;
                      if ((STR___color_red__2734218 != 0) &&
                         (lVar15 = FUN_18011e180(STR___color_red__2734218,
                                                 *(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if (*(uint *)(plVar20 + 3) < 3) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      plVar20[6] = STR___color_red__2734218;
                      pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                      if ((STR____26db100 != (Il2CppObject *)0x0) &&
                         (lVar15 = FUN_18011e180(STR____26db100,
                                                 (((pSVar14->obj).klass)->_1).element_class),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if ((int)pSVar14->max_length == 0) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      pSVar14->m_Items[0] = STR____26db100;
                      if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                      pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                      if ((pSVar18 != (System_String_o *)0x0) &&
                         (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                         lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if (*(uint *)(plVar20 + 3) < 4) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      plVar20[7] = (longlong)pSVar18;
                      if ((STR__50__color__2734370 != 0) &&
                         (lVar15 = FUN_18011e180(STR__50__color__2734370,
                                                 *(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)) {
                        uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      if (*(uint *)(plVar20 + 3) < 5) {
                        uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar23,0);
                      }
                      plVar20[8] = STR__50__color__2734370;
                      pSVar18 = (System_String_o *)System_String__Concat(plVar20,0);
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                          (pFVar24 = (pFVar2->fields).m_PlayerManager,
                          pFVar24 == (FrameWork_PlayerManager_o *)0x0)) ||
                         (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0))
                      goto LAB_180728ac7;
                      PlayerConf__set_money
                                (pPVar3,(pPVar3->fields)._money - DAT_182366690,(MethodInfo *)0x0);
                    }
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar24 = (pFVar2->fields).m_PlayerManager,
                        pFVar24 != (FrameWork_PlayerManager_o *)0x0)) &&
                       ((pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0 &&
                        (pSVar4 = (pPVar3->fields).unlabellist,
                        pSVar4 != (System_Collections_Generic_List_int__o *)0x0)))) {
                      cVar11 = FUN_180002540(pSVar4,0x7d9);
                      if (cVar11 != '\0') {
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                            (pFVar24 = (pFVar2->fields).m_PlayerManager,
                            pFVar24 == (FrameWork_PlayerManager_o *)0x0)) ||
                           ((pPVar6 = (pFVar24->fields).GetPlayerDataSystem,
                            pPVar6 == (PlayerDataSystem_o *)0x0 ||
                            (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))))
                        goto LAB_180728ac7;
                        if ((pPVar7->fields).isToCompleteWork == false) {
                          if ((pSVar18 != (System_String_o *)0x0) &&
                             ((pSVar18->fields).m_stringLength != 0)) {
                            pSVar18 = (System_String_o *)
                                      System_String__Concat(pSVar18,STR___270a5d0);
                          }
                          plVar20 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
                          if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
                          if ((pSVar18 != (System_String_o *)0x0) &&
                             (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                             lVar15 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if ((int)plVar20[3] == 0) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          plVar20[4] = (longlong)pSVar18;
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                          if ((STR____27343c8 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(STR____27343c8,
                                                     (((pSVar14->obj).klass)->_1).element_class),
                             lVar15 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if ((int)pSVar14->max_length == 0) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          pSVar14->m_Items[0] = STR____27343c8;
                          if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                          pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                          if ((pSVar18 != (System_String_o *)0x0) &&
                             (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                             lVar15 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if (*(uint *)(plVar20 + 3) < 2) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          plVar20[5] = (longlong)pSVar18;
                          if ((STR___color_red__2734218 != 0) &&
                             (lVar15 = FUN_18011e180(STR___color_red__2734218,
                                                     *(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)
                             ) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if (*(uint *)(plVar20 + 3) < 3) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          plVar20[6] = STR___color_red__2734218;
                          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                          if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
                             (lVar15 = FUN_18011e180(STR____2703ce0,
                                                     (((pSVar14->obj).klass)->_1).element_class),
                             lVar15 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if ((int)pSVar14->max_length == 0) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          pSVar14->m_Items[0] = STR____2703ce0;
                          if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                          pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                          if ((pSVar18 != (System_String_o *)0x0) &&
                             (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                             lVar15 == 0)) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if (*(uint *)(plVar20 + 3) < 4) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          plVar20[7] = (longlong)pSVar18;
                          if ((STR__10__color__2734198 != 0) &&
                             (lVar15 = FUN_18011e180(STR__10__color__2734198,
                                                     *(undefined8 *)(*plVar20 + 0x40)), lVar15 == 0)
                             ) {
                            uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          if (*(uint *)(plVar20 + 3) < 5) {
                            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar23,0);
                          }
                          plVar20[8] = STR__10__color__2734198;
                          pSVar18 = (System_String_o *)System_String__Concat(plVar20,0);
                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                             (pFVar24 = (pFVar2->fields).m_PlayerManager,
                             pFVar24 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_180728ac7;
                          FrameWork_PlayerManager__ModifyPlayerAttribute
                                    (pFVar24,0xe,DAT_182366a18,true,(MethodInfo *)0x0);
                        }
                      }
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar24 = (pFVar2->fields).m_PlayerManager,
                           pFVar24 != (FrameWork_PlayerManager_o *)0x0)) &&
                          (pPVar3 = (pFVar24->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) &&
                         (pSVar4 = (pPVar3->fields).unlabellist,
                         pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
                        cVar11 = FUN_180002540(pSVar4,0x7da);
                        if (cVar11 != '\0') {
                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
                              (pFVar24 = (pFVar2->fields).m_PlayerManager,
                              pFVar24 == (FrameWork_PlayerManager_o *)0x0)) ||
                             ((pPVar6 = (pFVar24->fields).GetPlayerDataSystem,
                              pPVar6 == (PlayerDataSystem_o *)0x0 ||
                              (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0))
                             )) goto LAB_180728ac7;
                          if ((pPVar7->fields).shuimianbuzu != false) {
                            (pPVar7->fields).shuimianbuzu = false;
                            if ((pSVar18 != (System_String_o *)0x0) &&
                               ((pSVar18->fields).m_stringLength != 0)) {
                              pSVar18 = (System_String_o *)
                                        System_String__Concat(pSVar18,STR___270a5d0);
                            }
                            plVar20 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
                            if (plVar20 == (longlong *)0x0) goto LAB_180728ac7;
                            if ((pSVar18 != (System_String_o *)0x0) &&
                               (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                               lVar15 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if ((int)plVar20[3] == 0) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            plVar20[4] = (longlong)pSVar18;
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                            if ((STR______2733d48 != (Il2CppObject *)0x0) &&
                               (lVar15 = FUN_18011e180(STR______2733d48,
                                                       (((pSVar14->obj).klass)->_1).element_class),
                               lVar15 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if ((int)pSVar14->max_length == 0) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            pSVar14->m_Items[0] = STR______2733d48;
                            if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                            pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                            if ((pSVar18 != (System_String_o *)0x0) &&
                               (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                               lVar15 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if (*(uint *)(plVar20 + 3) < 2) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            plVar20[5] = (longlong)pSVar18;
                            if ((STR___color_red__2734218 != 0) &&
                               (lVar15 = FUN_18011e180(STR___color_red__2734218,
                                                       *(undefined8 *)(*plVar20 + 0x40)),
                               lVar15 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if (*(uint *)(plVar20 + 3) < 3) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            plVar20[6] = STR___color_red__2734218;
                            pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                            if (pSVar14 == (System_Object_array *)0x0) goto LAB_180728ac7;
                            if ((STR_______________27341c0 != (Il2CppObject *)0x0) &&
                               (lVar15 = FUN_18011e180(STR_______________27341c0,
                                                       (((pSVar14->obj).klass)->_1).element_class),
                               lVar15 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if ((int)pSVar14->max_length == 0) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            pSVar14->m_Items[0] = STR_______________27341c0;
                            if (pLVar13 == (LanguageTools_o *)0x0) goto LAB_180728ac7;
                            pSVar18 = LanguageTools__GetLanguage(pLVar13,pSVar14,(MethodInfo *)0x0);
                            if ((pSVar18 != (System_String_o *)0x0) &&
                               (lVar15 = FUN_18011e180(pSVar18,*(undefined8 *)(*plVar20 + 0x40)),
                               lVar15 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if (*(uint *)(plVar20 + 3) < 4) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            plVar20[7] = (longlong)pSVar18;
                            if ((STR___color__26dafe0 != 0) &&
                               (lVar15 = FUN_18011e180(STR___color__26dafe0,
                                                       *(undefined8 *)(*plVar20 + 0x40)),
                               lVar15 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if (*(uint *)(plVar20 + 3) < 5) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            plVar20[8] = STR___color__26dafe0;
                            pSVar18 = (System_String_o *)System_String__Concat(plVar20,0);
                          }
                        }
                        if ((pSVar18 == (System_String_o *)0x0) ||
                           ((pSVar18->fields).m_stringLength == 0)) {
                          return;
                        }
                        pUVar8 = (__this->fields).child;
                        pUVar9 = (__this->fields).parent;
                        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        lVar15 = UnityEngine_Object__Instantiate<object>(pUVar8,pUVar9);
                        if (((lVar15 != 0) &&
                            (lVar21 = UnityEngine_GameObject__get_transform(lVar15,0), lVar21 != 0))
                           && (lVar21 = UnityEngine_Transform__Find(lVar21,STR_time_2704790),
                              lVar21 != 0)) {
                          plVar20 = (longlong *)
                                    UnityEngine_Component__GetComponent<Renderer>
                                              (lVar21,
                                               Method_UnityEngine_Component_GetComponent<Text>__);
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar13 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar14 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          if (pSVar14 != (System_Object_array *)0x0) {
                            if ((STR______2734388 != (Il2CppObject *)0x0) &&
                               (lVar21 = FUN_18011e180(STR______2734388,
                                                       (((pSVar14->obj).klass)->_1).element_class),
                               lVar21 == 0)) {
                              uVar23 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            if ((int)pSVar14->max_length == 0) {
                              uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar23,0);
                            }
                            pSVar14->m_Items[0] = STR______2734388;
                            if ((pLVar13 != (LanguageTools_o *)0x0) &&
                               (pSVar17 = LanguageTools__GetLanguage
                                                    (pLVar13,pSVar14,(MethodInfo *)0x0),
                               plVar20 != (longlong *)0x0)) {
                              (**(code **)(*plVar20 + 0x5e0))
                                        (plVar20,pSVar17,*(undefined8 *)(*plVar20 + 0x5e8));
                              lVar21 = UnityEngine_GameObject__get_transform(lVar15,0);
                              if ((lVar21 != 0) &&
                                 ((lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788,0),
                                  lVar21 != 0 &&
                                  (plVar20 = (longlong *)
                                             UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                  , plVar20 != (longlong *)0x0)))) {
                                (**(code **)(*plVar20 + 0x5e0))
                                          (plVar20,pSVar18,*(undefined8 *)(*plVar20 + 0x5e8));
                                UnityEngine_GameObject__SetActive(lVar15,1,0);
                                lVar21 = UnityEngine_GameObject__get_transform(lVar15,0);
                                if ((lVar21 != 0) &&
                                   ((lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788,0)
                                    , lVar21 != 0 &&
                                    (plVar20 = (longlong *)
                                               UnityEngine_Component__GetComponent<Renderer>
                                                         (lVar21,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar20 != (longlong *)0x0)))) {
                                  (**(code **)(*plVar20 + 0x270))
                                            (plVar20,*(undefined8 *)(*plVar20 + 0x278));
                                  plVar20 = (longlong *)
                                            UnityEngine_GameObject__GetComponent<Renderer>
                                                      (lVar15,
                                                  Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__
                                                  );
                                  if (plVar20 != (longlong *)0x0) {
                                    (**(code **)(*plVar20 + 0x270))
                                              (plVar20,*(undefined8 *)(*plVar20 + 0x278));
                                    pSVar10 = (__this->fields)._______;
                                    if (pSVar10 !=
                                        (System_Collections_Generic_List_GameObject__o *)0x0) {
                                      System_Collections_Generic_List<lossItemInfo>__Add
                                                (pSVar10,lVar15,
                                                 Method_System_Collections_Generic_List<GameObject>_Add__
                                                );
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
LAB_180728ac7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$ProcessPhoneInfo @ 180729240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ProcessPhoneInfo(NightSettlement_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  FrameWork_DataManager_o *pFVar7;
  BuffSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  System_Collections_Generic_List_GameObject__o *pSVar10;
  bool bVar11;
  ItemToolConfig_o *pIVar12;
  BasicLableConfig_o *pBVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  undefined8 uVar19;
  PlayerDeBuffInfo_o *pPVar20;
  System_String_o *pSVar21;
  longlong *plVar22;
  code *pcVar23;
  longlong lVar24;
  EmotionSystem_o *pEVar25;
  float _emotionValue;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c42d1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42d1 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18072a1b0;
  pSVar17 = string_TypeInfo->static_fields->Empty;
  pPVar5 = (pFVar4->fields).GetPlayerDataSystem;
  if ((pPVar5 == (PlayerDataSystem_o *)0x0) ||
     (pPVar6 = (pPVar5->fields).model, pPVar6 == (PlayerDataModel_o *)0x0)) goto LAB_18072a1b0;
  iVar1 = (pPVar6->fields)._phoneid;
  if (iVar1 != -1) {
    pFVar7 = (pFVar3->fields).m_DataManager;
    if ((pFVar7 == (FrameWork_DataManager_o *)0x0) ||
       (pIVar12 = FrameWork_DataManager__GetToolConfig(pFVar7,iVar1,(MethodInfo *)0x0),
       pIVar12 == (ItemToolConfig_o *)0x0)) goto LAB_18072a1b0;
    iVar1 = (pIVar12->fields).itemSkill;
    if (iVar1 != 0x1771) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
          (pFVar7 = (pFVar3->fields).m_DataManager, pFVar7 == (FrameWork_DataManager_o *)0x0)) ||
         (pBVar13 = FrameWork_DataManager__GetBasicLabelConfig(pFVar7,iVar1,(MethodInfo *)0x0),
         pBVar13 == (BasicLableConfig_o *)0x0)) goto LAB_18072a1b0;
      iVar1 = (pBVar13->fields).LableId;
      if (iVar1 == 0x1772) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
        if ((STR______2734428 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR______2734428,(((pSVar15->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar15->m_Items[0] = STR______2734428;
        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
        pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
        if ((STR____2734438 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR____2734438,(((pSVar15->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar15->m_Items[0] = STR____2734438;
        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
        pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pSVar17 = (System_String_o *)
                  System_String__Concat
                            (pSVar17,STR___color_green__27340e0,pSVar18,STR__5__color__2734158,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pEVar25 = (pFVar4->fields).emotionSystem, pEVar25 == (EmotionSystem_o *)0x0))
        goto LAB_18072a1b0;
        _emotionValue = DAT_1823663b4;
      }
      else if (iVar1 == 0x1773) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
        if ((STR______2734428 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR______2734428,(((pSVar15->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar15->m_Items[0] = STR______2734428;
        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
        pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
        if ((STR____2734438 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR____2734438,(((pSVar15->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar15->m_Items[0] = STR____2734438;
        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
        pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pSVar17 = (System_String_o *)
                  System_String__Concat
                            (pSVar17,STR___color_green__27340e0,pSVar18,STR__10__color__2734170,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pEVar25 = (pFVar4->fields).emotionSystem, pEVar25 == (EmotionSystem_o *)0x0))
        goto LAB_18072a1b0;
        _emotionValue = DAT_182366598;
      }
      else {
        if (iVar1 != 0x1774) {
          if (iVar1 != 0x1775) goto LAB_180729b5e;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
          if ((STR______2734428 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(STR______2734428,(((pSVar15->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar15->m_Items[0] = STR______2734428;
          if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
          pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
          if ((STR____2734438 != (Il2CppObject *)0x0) &&
             (lVar16 = FUN_18011e180(STR____2734438,(((pSVar15->obj).klass)->_1).element_class),
             lVar16 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar15->m_Items[0] = STR____2734438;
          if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
          pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
          uVar19 = System_String__Concat
                             (pSVar17,STR___color_green__27340e0,pSVar18,STR__15_27342a8,0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                    pPVar5 == (PlayerDataSystem_o *)0x0)) goto LAB_18072a1b0;
          bVar11 = PlayerDataSystem__isHoldId(pPVar5,0x13,(MethodInfo *)0x0);
          if (bVar11) {
LAB_180729676:
            pSVar17 = (System_String_o *)System_String__Concat(uVar19,STR___color__26dafe0);
          }
          else {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
            goto LAB_18072a1b0;
            bVar11 = PlayerDataSystem__isHoldId(pPVar5,0x14,(MethodInfo *)0x0);
            if (bVar11) goto LAB_180729676;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar4 = (pFVar3->fields).m_PlayerManager,
                pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar5 = (pFVar4->fields).GetPlayerDataSystem, pPVar5 == (PlayerDataSystem_o *)0x0))
            goto LAB_18072a1b0;
            bVar11 = PlayerDataSystem__isHoldId(pPVar5,0x15,(MethodInfo *)0x0);
            if (bVar11) goto LAB_180729676;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
            if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
               (lVar16 = FUN_18011e180(STR____2703ce0,(((pSVar15->obj).klass)->_1).element_class),
               lVar16 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)pSVar15->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar15->m_Items[0] = STR____2703ce0;
            if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
            pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
            pSVar17 = (System_String_o *)
                      System_String__Concat(uVar19,STR___2734410,pSVar17,STR__10__color__2734170,0);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (pEVar25 = (pFVar4->fields).emotionSystem, pEVar25 == (EmotionSystem_o *)0x0))
          goto LAB_18072a1b0;
          EmotionSystem__ChangeEmotion(pEVar25,DAT_1823665e0,(MethodInfo *)0x0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_18072a1b0;
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xe,10,(MethodInfo *)0x0);
          goto LAB_180729b5e;
        }
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
        if ((STR______2734428 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR______2734428,(((pSVar15->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar15->m_Items[0] = STR______2734428;
        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
        pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
        if ((STR____2734438 != (Il2CppObject *)0x0) &&
           (lVar16 = FUN_18011e180(STR____2734438,(((pSVar15->obj).klass)->_1).element_class),
           lVar16 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar15->m_Items[0] = STR____2734438;
        if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
        pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
        pSVar17 = (System_String_o *)
                  System_String__Concat
                            (pSVar17,STR___color_green__27340e0,pSVar18,STR__15__color__2734418,0);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pEVar25 = (pFVar4->fields).emotionSystem, pEVar25 == (EmotionSystem_o *)0x0))
        goto LAB_18072a1b0;
        _emotionValue = DAT_1823665e0;
      }
      EmotionSystem__ChangeEmotion(pEVar25,_emotionValue,(MethodInfo *)0x0);
    }
  }
LAB_180729b5e:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar4->fields).PlayerBuffSystem, __this_00 == (BuffSystem_o *)0x0))
  goto LAB_18072a1b0;
  pPVar20 = BuffSystem__isHoldDebuff(__this_00,0x25,(MethodInfo *)0x0);
  pSVar18 = STR___270a5d0;
  if (pPVar20 != (PlayerDeBuffInfo_o *)0x0) {
    if ((pSVar17 != (System_String_o *)0x0) && ((pSVar17->fields).m_stringLength != 0)) {
      if (DAT_1826c7a10 == '\0') {
        local_38 = 0;
        local_30 = 0;
        local_28 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c7a10 = '\x01';
      }
      iVar1 = (pSVar17->fields).m_stringLength;
      if (iVar1 == 0) {
        if ((pSVar18 == (System_String_o *)0x0) || ((pSVar18->fields).m_stringLength == 0)) {
          pSVar17 = string_TypeInfo->static_fields->Empty;
        }
        else {
          pSVar17 = pSVar18;
        }
      }
      else if ((pSVar18 != (System_String_o *)0x0) &&
              (iVar2 = (pSVar18->fields).m_stringLength, iVar2 != 0)) {
        pSVar21 = (System_String_o *)FUN_180125890(iVar1 + iVar2);
        System_String__FillStringChecked(pSVar21,0,pSVar17,0);
        System_String__FillStringChecked(pSVar21,iVar1,pSVar18,0);
        pSVar17 = pSVar21;
      }
    }
    plVar22 = (longlong *)FUN_18010dcc0(string___TypeInfo,5);
    if (plVar22 == (longlong *)0x0) goto LAB_18072a1b0;
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar16 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)plVar22[3] == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar22[4] = (longlong)pSVar17;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
    if ((STR______2734328 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR______2734328,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar15->m_Items[0] = STR______2734328;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar16 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar22 + 3) < 2) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar22[5] = (longlong)pSVar17;
    if ((STR___color_green__27340e0 != 0) &&
       (lVar16 = FUN_18011e180(STR___color_green__27340e0,*(undefined8 *)(*plVar22 + 0x40)),
       lVar16 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar22 + 3) < 3) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar22[6] = STR___color_green__27340e0;
    pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar15 == (System_Object_array *)0x0) goto LAB_18072a1b0;
    if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR____2703ce0,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    pSVar15->m_Items[0] = STR____2703ce0;
    if (pLVar14 == (LanguageTools_o *)0x0) goto LAB_18072a1b0;
    pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
    if ((pSVar17 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar22 + 0x40)), lVar16 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar22 + 3) < 4) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar22[7] = (longlong)pSVar17;
    if ((STR__10__color__2734170 != 0) &&
       (lVar16 = FUN_18011e180(STR__10__color__2734170,*(undefined8 *)(*plVar22 + 0x40)),
       lVar16 == 0)) {
      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    if (*(uint *)(plVar22 + 3) < 5) {
      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar19,0);
    }
    plVar22[8] = STR__10__color__2734170;
    pSVar17 = (System_String_o *)System_String__Concat(plVar22,0);
  }
  if ((pSVar17 == (System_String_o *)0x0) || ((pSVar17->fields).m_stringLength == 0)) {
    return;
  }
  pUVar8 = (__this->fields).child;
  pUVar9 = (__this->fields).parent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar16 = UnityEngine_Object__Instantiate<object>(pUVar8,pUVar9);
  if (lVar16 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar23 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cbf40 = pcVar23;
    }
    lVar24 = (*DAT_1826cbf40)(lVar16);
    if ((lVar24 != 0) &&
       (lVar24 = UnityEngine_Transform__Find(lVar24,STR_time_2704790), lVar24 != 0)) {
      plVar22 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar24,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar15 != (System_Object_array *)0x0) {
        if ((STR______2733e08 != (Il2CppObject *)0x0) &&
           (lVar24 = FUN_18011e180(STR______2733e08,(((pSVar15->obj).klass)->_1).element_class),
           lVar24 == 0)) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)pSVar15->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        pSVar15->m_Items[0] = STR______2733e08;
        if ((pLVar14 != (LanguageTools_o *)0x0) &&
           (pSVar18 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
           plVar22 != (longlong *)0x0)) {
          (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar18,*(undefined8 *)(*plVar22 + 0x5e8));
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar23 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cbf40 = pcVar23;
          }
          lVar24 = (*DAT_1826cbf40)(lVar16);
          if (((lVar24 != 0) &&
              (lVar24 = UnityEngine_Transform__Find(lVar24,STR_Text_2712788,0), lVar24 != 0)) &&
             (plVar22 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar24,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar22 != (longlong *)0x0)) {
            (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar17,*(undefined8 *)(*plVar22 + 0x5e8));
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar23 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826ccce0 = pcVar23;
            }
            (*DAT_1826ccce0)(lVar16,1);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar23 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar23 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cbf40 = pcVar23;
            }
            lVar24 = (*DAT_1826cbf40)(lVar16);
            if (((lVar24 != 0) &&
                (lVar24 = UnityEngine_Transform__Find(lVar24,STR_Text_2712788,0), lVar24 != 0)) &&
               (plVar22 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar24,
                                     Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__)
               , plVar22 != (longlong *)0x0)) {
              (**(code **)(*plVar22 + 0x270))(plVar22,*(undefined8 *)(*plVar22 + 0x278));
              plVar22 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar16,
                                   Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
              if (plVar22 != (longlong *)0x0) {
                (**(code **)(*plVar22 + 0x270))(plVar22,*(undefined8 *)(*plVar22 + 0x278));
                pSVar10 = (__this->fields)._______;
                if (pSVar10 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar10,lVar16,Method_System_Collections_Generic_List<GameObject>_Add__
                            );
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18072a1b0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$ProcessOnLineInfo @ 18072a420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ProcessOnLineInfo(NightSettlement_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  WarehouseSystem_o *pWVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  System_Collections_Generic_List_GameObject__o *pSVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  Il2CppObject *pIVar16;
  int local_res18 [2];
  
  if (DAT_1826c42ec == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ec = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18072aa18;
  pSVar10 = string_TypeInfo->static_fields->Empty;
  pWVar3 = (pFVar2->fields).GetWarehouseSystem;
  if (pWVar3 == (WarehouseSystem_o *)0x0) goto LAB_18072aa18;
  if ((pWVar3->fields)._isHave != false) {
    if ((pWVar3->fields)._isLock == false) {
      if ((pWVar3->fields).maintenanceCost != 0) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar8 == (System_Object_array *)0x0) goto LAB_18072aa18;
        if ((STR__________2734488 != (Il2CppObject *)0x0) &&
           (lVar9 = FUN_18011e180(STR__________2734488,(((pSVar8->obj).klass)->_1).element_class),
           lVar9 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar8->m_Items[0] = STR__________2734488;
        if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18072aa18;
        pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
           || (pWVar3 = (pFVar2->fields).GetWarehouseSystem, pWVar3 == (WarehouseSystem_o *)0x0))
        goto LAB_18072aa18;
        local_res18[0] = -(pWVar3->fields).maintenanceCost;
        uVar15 = FUN_18011de60(int_TypeInfo,local_res18);
        uVar15 = System_String__Format(STR___color_red__0___color__2734280,uVar15,0);
        pSVar10 = (System_String_o *)System_String__Concat(pSVar10,uVar15,0);
        goto LAB_18072a700;
      }
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_18072aa18;
      if ((STR_____________________________27340c8 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____________________________27340c8,
                                (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pIVar16 = STR_____________________________27340c8;
      if ((int)pSVar8->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
    }
    else {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 == (System_Object_array *)0x0) goto LAB_18072aa18;
      if ((STR_____________________________2733d68 != (Il2CppObject *)0x0) &&
         (lVar9 = FUN_18011e180(STR_____________________________2733d68,
                                (((pSVar8->obj).klass)->_1).element_class), lVar9 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pIVar16 = STR_____________________________2733d68;
      if ((int)pSVar8->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
    }
    pSVar8->m_Items[0] = pIVar16;
    if (pLVar7 == (LanguageTools_o *)0x0) goto LAB_18072aa18;
    pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
  }
LAB_18072a700:
  if ((pSVar10 == (System_String_o *)0x0) || ((pSVar10->fields).m_stringLength == 0)) {
    return;
  }
  pUVar4 = (__this->fields).child;
  pUVar5 = (__this->fields).parent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar9 = UnityEngine_Object__Instantiate<object>(pUVar4,pUVar5);
  if (lVar9 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar11 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cbf40 = pcVar11;
    }
    lVar12 = (*DAT_1826cbf40)(lVar9);
    if ((lVar12 != 0) &&
       (lVar12 = UnityEngine_Transform__Find(lVar12,STR_time_2704790), lVar12 != 0)) {
      plVar13 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar8 != (System_Object_array *)0x0) {
        if ((STR______2734108 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(STR______2734108,(((pSVar8->obj).klass)->_1).element_class),
           lVar12 == 0)) {
          uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar15,0);
        }
        pSVar8->m_Items[0] = STR______2734108;
        if ((pLVar7 != (LanguageTools_o *)0x0) &&
           (pSVar14 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0),
           plVar13 != (longlong *)0x0)) {
          (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar14,*(undefined8 *)(*plVar13 + 0x5e8));
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar12 = (*DAT_1826cbf40)(lVar9);
          if (((lVar12 != 0) &&
              (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0), lVar12 != 0)) &&
             (plVar13 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_Component_GetComponent<Text>__),
             plVar13 != (longlong *)0x0)) {
            (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar10,*(undefined8 *)(*plVar13 + 0x5e8));
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar11 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826ccce0 = pcVar11;
            }
            (*DAT_1826ccce0)(lVar9,1);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar11 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cbf40 = pcVar11;
            }
            lVar12 = (*DAT_1826cbf40)(lVar9);
            if (((lVar12 != 0) &&
                (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0), lVar12 != 0)) &&
               (plVar13 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar12,
                                     Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__)
               , plVar13 != (longlong *)0x0)) {
              (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
              plVar13 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar9,
                                   Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
              if (plVar13 != (longlong *)0x0) {
                (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
                pSVar6 = (__this->fields)._______;
                if (pSVar6 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar6,lVar9,Method_System_Collections_Generic_List<GameObject>_Add__);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18072aa18:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$ProcessHomeInfo @ 18072aae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ProcessHomeInfo(NightSettlement_o *__this,MethodInfo *method)

{
  HomeModel_o **ppHVar1;
  byte bVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *__this_00;
  System_Collections_Generic_List_JiaJuInfo__o *pSVar5;
  EmotionSystem_o *__this_01;
  NightEventSystem_o *pNVar6;
  NightLabel_o *pNVar7;
  NightLabelConfig_o *pNVar8;
  PlayerConf_o *pPVar9;
  FrameWork_RankLabelManager_o *pFVar10;
  FrameWork_RankLabelModel_o *pFVar11;
  UnityEngine_GameObject_o *pUVar12;
  UnityEngine_Transform_o *pUVar13;
  System_Collections_Generic_List_GameObject__o *pSVar14;
  JiaJuInfo_o *__this_02;
  bool bVar15;
  char cVar16;
  longlong *plVar17;
  HouseConfig_o *pHVar18;
  ItemJiaDianConfig_o *pIVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  longlong lVar22;
  System_String_o *pSVar23;
  undefined8 uVar24;
  Il2CppObject *pIVar25;
  longlong lVar26;
  longlong *plVar27;
  int32_t iVar28;
  int iVar29;
  int32_t iVar30;
  float fVar31;
  int32_t local_res18 [2];
  int32_t local_res20;
  longlong lStack_a0;
  System_Collections_Generic_List_JiaJuInfo__o *local_88;
  longlong lStack_80;
  JiaJuInfo_o *local_78;
  HomeSystem_o *local_68;
  longlong *local_60;
  
  if (DAT_1826c42ed == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d64 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42ed = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_18072c0ef;
  __this_00 = (pFVar4->fields).GetHomeSystem;
  local_68 = __this_00;
  plVar17 = (longlong *)FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(plVar17);
  local_60 = plVar17;
  if (__this_00 == (HomeSystem_o *)0x0) goto LAB_18072c0ef;
  bVar15 = HomeSystem__isHaveHouse(__this_00,(NightLabel_o *)0x0,(MethodInfo *)0x0);
  if (bVar15) {
    iVar29 = 0;
    ppHVar1 = &(__this_00->fields).model;
    if (*ppHVar1 == (HomeModel_o *)0x0) goto LAB_18072c0ef;
    if (0 < ((*ppHVar1)->fields).ElectFeets) {
      pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
      if (pHVar18 == (HouseConfig_o *)0x0) goto LAB_18072c0ef;
      iVar28 = (pHVar18->fields).attValue;
      pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
      if (pHVar18 == (HouseConfig_o *)0x0) goto LAB_18072c0ef;
      iVar30 = (pHVar18->fields).emoValue;
      pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
      if (pHVar18 == (HouseConfig_o *)0x0) goto LAB_18072c0ef;
      local_res20 = (pHVar18->fields).HygineValue;
      pHVar18 = HomeSystem__get_CurHouseConfigInfo(__this_00,(MethodInfo *)0x0);
      if (pHVar18 == (HouseConfig_o *)0x0) goto LAB_18072c0ef;
      local_res18[0] = (pHVar18->fields).CleanChange;
      if ((*ppHVar1 == (HomeModel_o *)0x0) ||
         (pSVar5 = ((*ppHVar1)->fields).JiaJuInfoList,
         pSVar5 == (System_Collections_Generic_List_JiaJuInfo__o *)0x0)) goto LAB_18072c0ef;
      lStack_a0 = (ulonglong)(uint)(pSVar5->fields)._version << 0x20;
      lStack_80 = lStack_a0;
      local_78 = (JiaJuInfo_o *)0x0;
      local_88 = pSVar5;
      while (cVar16 = FUN_180c27ae0(&local_88), __this_02 = local_78, cVar16 != '\0') {
        if (local_78 == (JiaJuInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((local_78->fields).isShow != false) {
          pIVar19 = JiaJuInfo__get_config(local_78,(MethodInfo *)0x0);
          if (pIVar19 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pIVar19->fields).itemType != 1) {
            pIVar19 = JiaJuInfo__get_config(__this_02,(MethodInfo *)0x0);
            if (pIVar19 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar28 = iVar28 + (pIVar19->fields).attValue;
          }
          pIVar19 = JiaJuInfo__get_config(__this_02,(MethodInfo *)0x0);
          if (pIVar19 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar30 = iVar30 + (pIVar19->fields).emoValue;
          pIVar19 = JiaJuInfo__get_config(__this_02,(MethodInfo *)0x0);
          if (pIVar19 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pIVar19->fields).itemType != 2) {
            pIVar19 = JiaJuInfo__get_config(__this_02,(MethodInfo *)0x0);
            if (pIVar19 == (ItemJiaDianConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            iVar29 = iVar29 + (pIVar19->fields).foodValue;
          }
        }
      }
      if ((((iVar28 != 0) || (iVar30 != 0)) || (iVar29 != 0)) ||
         ((local_res20 != 0 || (local_res18[0] != 0)))) {
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
        if ((STR______2734490 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR______2734490,(((pSVar21->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        pSVar21->m_Items[0] = STR______2734490;
        if ((pLVar20 == (LanguageTools_o *)0x0) ||
           (pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
           plVar17 == (longlong *)0x0)) goto LAB_18072c0ef;
        System_Text_StringBuilder__Append(plVar17,pSVar23);
        System_Text_StringBuilder__Append(plVar17,STR___2710b88);
        if (iVar28 != 0) {
          System_Text_StringBuilder__Append(plVar17,STR__color_green__2733d38);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
          if ((STR____2703ce0 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR____2703ce0,(((pSVar21->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          if ((int)pSVar21->max_length == 0) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          pSVar21->m_Items[0] = STR____2703ce0;
          if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
          pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
          System_Text_StringBuilder__Append(plVar17,pSVar23,0);
          System_Text_StringBuilder__Append(plVar17,STR___2710a28,0);
          System_Text_StringBuilder__Append(plVar17,iVar28,0);
          System_Text_StringBuilder__Append(plVar17,STR___color__26dafe0,0);
          System_Text_StringBuilder__Append(plVar17,STR___2734410,0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_18072c0ef;
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xe,iVar28,(MethodInfo *)0x0);
        }
        if (iVar30 != 0) {
          System_Text_StringBuilder__Append(plVar17,STR__color_green__2733d38);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
          if ((STR____2705998 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR____2705998,(((pSVar21->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          if ((int)pSVar21->max_length == 0) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          pSVar21->m_Items[0] = STR____2705998;
          if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
          pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
          System_Text_StringBuilder__Append(plVar17,pSVar23);
          System_Text_StringBuilder__Append(plVar17,STR___2710a28);
          System_Text_StringBuilder__Append(plVar17,iVar30);
          System_Text_StringBuilder__Append(plVar17,STR___color__26dafe0);
          System_Text_StringBuilder__Append(plVar17,STR___2734410);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0
              )) || (__this_01 = (pFVar4->fields).emotionSystem, __this_01 == (EmotionSystem_o *)0x0
                    )) goto LAB_18072c0ef;
          EmotionSystem__ChangeEmotion(__this_01,(float)iVar30,(MethodInfo *)0x0);
        }
        if (iVar29 != 0) {
          System_Text_StringBuilder__Append(plVar17,STR__color_green__2733d38);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
          if ((STR_______2710080 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR_______2710080,(((pSVar21->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          if ((int)pSVar21->max_length == 0) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          pSVar21->m_Items[0] = STR_______2710080;
          if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
          pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
          System_Text_StringBuilder__Append(plVar17,pSVar23,0);
          System_Text_StringBuilder__Append(plVar17,STR___2710a28,0);
          System_Text_StringBuilder__Append(plVar17,iVar29,0);
          System_Text_StringBuilder__Append(plVar17,STR___color__26dafe0,0);
          System_Text_StringBuilder__Append(plVar17,STR___2734410,0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_18072c0ef;
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xb,iVar29,(MethodInfo *)0x0);
        }
        iVar28 = local_res18[0];
        if (local_res18[0] != 0) {
          System_Text_StringBuilder__Append(plVar17,STR__color_green__2733d38);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
          if ((STR______26dc288 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR______26dc288,(((pSVar21->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          if ((int)pSVar21->max_length == 0) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          pSVar21->m_Items[0] = STR______26dc288;
          if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
          pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
          System_Text_StringBuilder__Append(plVar17,pSVar23,0);
          System_Text_StringBuilder__Append(plVar17,STR___2710a28,0);
          System_Text_StringBuilder__Append(plVar17,iVar28,0);
          System_Text_StringBuilder__Append(plVar17,STR___color__26dafe0,0);
          System_Text_StringBuilder__Append(plVar17,STR___2734410,0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_18072c0ef;
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xd,iVar28,(MethodInfo *)0x0);
        }
        iVar28 = local_res20;
        if (local_res20 != 0) {
          System_Text_StringBuilder__Append(plVar17,STR__color_green__2733d38);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
          if ((STR______2704708 != (Il2CppObject *)0x0) &&
             (lVar22 = FUN_18011e180(STR______2704708,(((pSVar21->obj).klass)->_1).element_class),
             lVar22 == 0)) {
            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          if ((int)pSVar21->max_length == 0) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          pSVar21->m_Items[0] = STR______2704708;
          if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
          pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
          System_Text_StringBuilder__Append(plVar17,pSVar23,0);
          System_Text_StringBuilder__Append(plVar17,STR___2710a28,0);
          System_Text_StringBuilder__Append(plVar17,iVar28,0);
          System_Text_StringBuilder__Append(plVar17,STR___color__26dafe0,0);
          System_Text_StringBuilder__Append(plVar17,STR___2734410,0);
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)
             ) goto LAB_18072c0ef;
          FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xc,iVar28,(MethodInfo *)0x0);
        }
      }
    }
    if (*ppHVar1 == (HomeModel_o *)0x0) goto LAB_18072c0ef;
    if (0 < ((*ppHVar1)->fields).ElectFeets) {
      if (plVar17 == (longlong *)0x0) goto LAB_18072c0ef;
      lVar22 = (**(code **)(*plVar17 + 0x160))(plVar17,*(undefined8 *)(*plVar17 + 0x168));
      if ((lVar22 != 0) && (*(int *)(lVar22 + 0x10) != 0)) {
        System_Text_StringBuilder__Append(plVar17,STR___270a5d0);
      }
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
      if ((STR___________________2734258 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR___________________2734258,
                                 (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      pSVar21->m_Items[0] = STR___________________2734258;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
      LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(plVar17);
      iVar28 = HomeSystem__GetEveryElectFeets(__this_00,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(plVar17,STR___2710b88);
      System_Text_StringBuilder__Append(plVar17,STR__color_red__2733ba0);
      System_Text_StringBuilder__Append(plVar17,iVar28);
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
      if ((STR___27223b8 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR___27223b8,(((pSVar21->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      pSVar21->m_Items[0] = STR___27223b8;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(plVar17,pSVar23);
      System_Text_StringBuilder__Append(plVar17,STR___color__26dafe0);
      HomeSystem__ChangeElectFeets(__this_00,-iVar28,(MethodInfo *)0x0);
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pNVar6 = (pFVar4->fields).nightSystem, pNVar6 == (NightEventSystem_o *)0x0))
    goto LAB_18072c0ef;
    pNVar7 = (pNVar6->fields)._curNightLabel;
    bVar15 = HomeSystem__isOwneHouse(__this_00,pNVar7,(MethodInfo *)0x0);
    if (bVar15) goto LAB_18072bc5e;
    if (pNVar7 == (NightLabel_o *)0x0) goto LAB_18072c0ef;
    if ((pNVar7->fields).continueDay < (pNVar7->fields).maxDays) goto LAB_18072bc5e;
    if (plVar17 == (longlong *)0x0) goto LAB_18072c0ef;
    lVar22 = (**(code **)(*plVar17 + 0x160))(plVar17,*(undefined8 *)(*plVar17 + 0x168));
    if ((lVar22 != 0) && (*(int *)(lVar22 + 0x10) != 0)) {
      System_Text_StringBuilder__Append(plVar17,STR___270a5d0);
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
    if ((STR______2733c60 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR______2733c60,(((pSVar21->obj).klass)->_1).element_class),
       lVar22 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR______2733c60;
    if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
    LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
    System_Text_StringBuilder__Append(plVar17);
    pNVar8 = (pNVar7->fields).config;
    if (pNVar8 == (NightLabelConfig_o *)0x0) goto LAB_18072c0ef;
    iVar29 = (pNVar8->fields).houseLevel;
    if (iVar29 == 1) {
      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050(OptionValue_TypeInfo);
      }
      iVar28 = OptionValue_TypeInfo->static_fields->rendHouse1Price;
LAB_18072b8a0:
      fVar31 = (float)iVar28;
      if (0.0 < fVar31) {
        System_Text_StringBuilder__Append(plVar17,STR___2734410);
        System_Text_StringBuilder__Append(plVar17,STR__color_green__2733d38);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
        if ((STR________27343f0 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(STR________27343f0,(((pSVar21->obj).klass)->_1).element_class),
           lVar22 == 0)) {
          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar24,0);
        }
        pSVar21->m_Items[0] = STR________27343f0;
        if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
        pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        System_Text_StringBuilder__Append(plVar17,pSVar23);
        System_Text_StringBuilder__Append(plVar17,STR___2710a28);
        if (DAT_1826c9ee3 == '\0') {
          local_88 = (System_Collections_Generic_List_JiaJuInfo__o *)0x0;
          lStack_80 = 0;
          local_78 = (JiaJuInfo_o *)0x0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47e60 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47e64 + DAT_1826bf490),
                        &local_88);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c9ee3 = '\x01';
        }
        if ((((System_Globalization_CultureInfo_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((System_Globalization_CultureInfo_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar22 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar22 == 0) goto LAB_18072c0ef;
        uVar24 = System_Threading_Thread__GetCurrentCultureNoAppX(lVar22,0);
        uVar24 = System_Globalization_NumberFormatInfo__GetInstance(uVar24,0);
        uVar24 = System_Number__FormatSingle(fVar31,0,uVar24,0);
        System_Text_StringBuilder__Append(plVar17,uVar24);
        System_Text_StringBuilder__Append(plVar17);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
           || (pPVar9 = (pFVar4->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0))
        goto LAB_18072c0ef;
        PlayerConf__set_money(pPVar9,fVar31 + (pPVar9->fields)._money,(MethodInfo *)0x0);
      }
    }
    else {
      if (iVar29 == 2) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar28 = OptionValue_TypeInfo->static_fields->rendHouse2Price;
        goto LAB_18072b8a0;
      }
      if (iVar29 == 3) {
        if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050(OptionValue_TypeInfo);
        }
        iVar28 = OptionValue_TypeInfo->static_fields->rendHouse3Price;
        goto LAB_18072b8a0;
      }
    }
    if (*ppHVar1 == (HomeModel_o *)0x0) goto LAB_18072c0ef;
    if (0 < ((*ppHVar1)->fields).ElectFeets) {
      System_Text_StringBuilder__Append(plVar17,STR___2734410);
      System_Text_StringBuilder__Append(plVar17,STR__color_green__2733d38);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
      if ((STR_______2734470 != (Il2CppObject *)0x0) &&
         (lVar22 = FUN_18011e180(STR_______2734470,(((pSVar21->obj).klass)->_1).element_class),
         lVar22 == 0)) {
        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      pSVar21->m_Items[0] = STR_______2734470;
      if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      System_Text_StringBuilder__Append(plVar17,pSVar23);
      System_Text_StringBuilder__Append(plVar17,STR___2710a28);
      if (*ppHVar1 == (HomeModel_o *)0x0) goto LAB_18072c0ef;
      System_Text_StringBuilder__Append(plVar17,((*ppHVar1)->fields).ElectFeets);
      System_Text_StringBuilder__Append(plVar17);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
          || (pPVar9 = (pFVar4->fields).PlayerConf, pPVar9 == (PlayerConf_o *)0x0)) ||
         (*ppHVar1 == (HomeModel_o *)0x0)) goto LAB_18072c0ef;
      PlayerConf__set_money
                (pPVar9,(float)((*ppHVar1)->fields).ElectFeets + (pPVar9->fields)._money,
                 (MethodInfo *)0x0);
      if (*ppHVar1 == (HomeModel_o *)0x0) goto LAB_18072c0ef;
      ((*ppHVar1)->fields).ElectFeets = 0;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
       (pNVar6 = (pFVar4->fields).nightSystem, pNVar6 == (NightEventSystem_o *)0x0))
    goto LAB_18072c0ef;
    NightEventSystem__set_CurNightLabel(pNVar6,(NightLabel_o *)0x0,(MethodInfo *)0x0);
  }
LAB_18072bc5e:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0)) ||
     ((pFVar10 = (pFVar4->fields).GetRankLabelSystem, pFVar10 == (FrameWork_RankLabelManager_o *)0x0
      || (pFVar11 = (pFVar10->fields).model, pFVar11 == (FrameWork_RankLabelModel_o *)0x0))))
  goto LAB_18072c0ef;
  bVar2 = (pFVar11->fields).needhouseLevel;
  if (bVar2 == 0) {
LAB_18072be4e:
    if (plVar17 == (longlong *)0x0) goto LAB_18072c0ef;
  }
  else {
    pNVar6 = (pFVar4->fields).nightSystem;
    if (pNVar6 == (NightEventSystem_o *)0x0) goto LAB_18072c0ef;
    pNVar7 = (pNVar6->fields)._curNightLabel;
    if (pNVar7 != (NightLabel_o *)0x0) {
      pNVar8 = (pNVar7->fields).config;
      if (pNVar8 == (NightLabelConfig_o *)0x0) goto LAB_18072c0ef;
      if ((int)(uint)bVar2 <= (pNVar8->fields).houseLevel) goto LAB_18072be4e;
    }
    if (plVar17 == (longlong *)0x0) goto LAB_18072c0ef;
    lVar22 = (**(code **)(*plVar17 + 0x160))(plVar17,*(undefined8 *)(*plVar17 + 0x168));
    if ((lVar22 != 0) && (*(int *)(lVar22 + 0x10) != 0)) {
      System_Text_StringBuilder__Append(plVar17,STR___270a5d0);
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar21 == (System_Object_array *)0x0) goto LAB_18072c0ef;
    if ((STR_____________color_red____0___color__2734148 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(STR_____________color_red____0___color__2734148,
                               (((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[0] = STR_____________color_red____0___color__2734148;
    local_res18[0] = -0x14;
    pIVar25 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
    if ((pIVar25 != (Il2CppObject *)0x0) &&
       (lVar22 = FUN_18011e180(pIVar25,(((pSVar21->obj).klass)->_1).element_class), lVar22 == 0)) {
      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    if ((uint)pSVar21->max_length < 2) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pSVar21->m_Items[1] = pIVar25;
    if (pLVar20 == (LanguageTools_o *)0x0) goto LAB_18072c0ef;
    pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
    System_Text_StringBuilder__Append(plVar17,pSVar23,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18072c0ef;
    FrameWork_PlayerManager__ModifyPlayerAttribute(pFVar4,0xe,DAT_182366a28,true,(MethodInfo *)0x0);
  }
  lVar22 = (**(code **)(*plVar17 + 0x160))(plVar17,*(undefined8 *)(*plVar17 + 0x168));
  if ((lVar22 == 0) || (*(int *)(lVar22 + 0x10) == 0)) {
    return;
  }
  pUVar12 = (__this->fields).child;
  pUVar13 = (__this->fields).parent;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar22 = UnityEngine_Object__Instantiate<object>(pUVar12,pUVar13);
  if (((lVar22 != 0) && (lVar26 = UnityEngine_GameObject__get_transform(lVar22,0), lVar26 != 0)) &&
     (lVar26 = UnityEngine_Transform__Find(lVar26,STR_time_2704790), lVar26 != 0)) {
    plVar27 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar26,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar21 != (System_Object_array *)0x0) {
      if ((STR______2733c10 != (Il2CppObject *)0x0) &&
         (lVar26 = FUN_18011e180(STR______2733c10,(((pSVar21->obj).klass)->_1).element_class),
         lVar26 == 0)) {
        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      pSVar21->m_Items[0] = STR______2733c10;
      if ((pLVar20 != (LanguageTools_o *)0x0) &&
         (pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0),
         plVar27 != (longlong *)0x0)) {
        (**(code **)(*plVar27 + 0x5e0))(plVar27,pSVar23,*(undefined8 *)(*plVar27 + 0x5e8));
        lVar26 = UnityEngine_GameObject__get_transform(lVar22,0);
        if ((lVar26 != 0) &&
           (lVar26 = UnityEngine_Transform__Find(lVar26,STR_Text_2712788,0), lVar26 != 0)) {
          plVar27 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar26,Method_UnityEngine_Component_GetComponent<Text>__);
          uVar24 = (**(code **)(*plVar17 + 0x160))(plVar17,*(undefined8 *)(*plVar17 + 0x168));
          if (plVar27 != (longlong *)0x0) {
            (**(code **)(*plVar27 + 0x5e0))(plVar27,uVar24,*(undefined8 *)(*plVar27 + 0x5e8));
            UnityEngine_GameObject__SetActive(lVar22,1,0);
            lVar26 = UnityEngine_GameObject__get_transform(lVar22,0);
            if (((lVar26 != 0) &&
                (lVar26 = UnityEngine_Transform__Find(lVar26,STR_Text_2712788,0), lVar26 != 0)) &&
               (plVar17 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar26,
                                     Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__)
               , plVar17 != (longlong *)0x0)) {
              (**(code **)(*plVar17 + 0x270))(plVar17,*(undefined8 *)(*plVar17 + 0x278));
              plVar17 = (longlong *)
                        UnityEngine_GameObject__GetComponent<Renderer>
                                  (lVar22,
                                   Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__);
              if (plVar17 != (longlong *)0x0) {
                (**(code **)(*plVar17 + 0x270))(plVar17,*(undefined8 *)(*plVar17 + 0x278));
                pSVar14 = (__this->fields)._______;
                if (pSVar14 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar14,lVar22,Method_System_Collections_Generic_List<GameObject>_Add__
                            );
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_18072c0ef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$ProcessCarInfo @ 18072c2e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ProcessCarInfo(NightSettlement_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  CarSystem_o *__this_00;
  UnityEngine_GameObject_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  FrameWork_MessageManager_o *__this_01;
  System_Collections_Generic_List_GameObject__o *pSVar7;
  bool bVar8;
  CarInfo_o *__this_02;
  char cVar9;
  System_Collections_Generic_List_CarInfo__o *pSVar10;
  longlong lVar11;
  code *pcVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  Il2CppObject *pIVar17;
  longlong lVar18;
  undefined8 uVar19;
  ItemCarConfig_o *pIVar20;
  longlong lVar21;
  int local_res18 [2];
  longlong local_res20;
  undefined4 local_98 [4];
  undefined4 *local_88;
  longlong local_80;
  undefined8 local_70;
  longlong lStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  CarInfo_o *local_48;
  
  if (DAT_1826c42e3 == '\0') {
    local_70 = (System_Collections_Generic_List_CarInfo__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d5c + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42e3 = '\x01';
  }
  local_88 = local_98;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (__this_00 = (pFVar4->fields).GetCarSystem, __this_00 != (CarSystem_o *)0x0)) &&
     (pSVar10 = CarSystem__GetLoanCarInfo(__this_00,(MethodInfo *)0x0),
     pSVar10 != (System_Collections_Generic_List_CarInfo__o *)0x0)) {
    if ((pSVar10->fields)._size < 1) {
      return;
    }
    pUVar5 = (__this->fields).child;
    pUVar6 = (__this->fields).parent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar11 = UnityEngine_Object__Instantiate<object>(pUVar5,pUVar6);
    local_80 = lVar11;
    if (lVar11 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar12 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cbf40 = pcVar12;
      }
      lVar11 = (*DAT_1826cbf40)(lVar11);
      if ((lVar11 != 0) &&
         (lVar11 = UnityEngine_Transform__Find(lVar11,STR_time_2704790), lVar11 != 0)) {
        plVar13 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 != (System_Object_array *)0x0) {
          if ((STR______2734130 != (Il2CppObject *)0x0) &&
             (lVar11 = FUN_18011e180(STR______2734130,(((pSVar15->obj).klass)->_1).element_class),
             lVar11 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar15->m_Items[0] = STR______2734130;
          if ((pLVar14 != (LanguageTools_o *)0x0) &&
             (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
             plVar13 != (longlong *)0x0)) {
            (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar16);
            bVar8 = true;
            uStack_4c = (pSVar10->fields)._version;
            lStack_68 = (ulonglong)uStack_4c << 0x20;
            local_60 = 0;
            local_70._0_4_ = SUB84(pSVar10,0);
            local_70._4_4_ = (undefined4)((ulonglong)pSVar10 >> 0x20);
            local_58 = (undefined4)local_70;
            uStack_54 = local_70._4_4_;
            uStack_50 = 0;
            local_48 = (CarInfo_o *)0x0;
            lVar11 = STR__270fd88;
            local_70 = pSVar10;
            while (local_res20 = lVar11,
                  cVar9 = FUN_180c27ae0(&local_58,
                                        Method_System_Collections_Generic_List_Enumerator<CarInfo>_MoveNext__
                                       ), __this_02 = local_48, cVar9 != '\0') {
              if (local_48 == (CarInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              piVar1 = &(local_48->fields).loanPayedDay;
              *piVar1 = *piVar1 + 1;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              __this_01 = (pFVar3->fields).m_MessageManager;
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res18[0] = 0;
              pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
              if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pIVar17 != (Il2CppObject *)0x0) &&
                 (lVar18 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class),
                 lVar18 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pSVar15->m_Items[0] = pIVar17;
              iVar2 = (__this_02->fields).loanPerDay;
              uVar19 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              pIVar17 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar19);
              if ((pIVar17 != (Il2CppObject *)0x0) &&
                 (lVar18 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class),
                 lVar18 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((uint)pSVar15->max_length < 2) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pSVar15->m_Items[1] = pIVar17;
              if (__this_01 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_01,0xbb9,pSVar15,(MethodInfo *)0x0);
              if (!bVar8) {
                lVar11 = System_String__Concat(lVar11,STR___27062f0);
                local_res20 = lVar11;
              }
              bVar8 = false;
              plVar13 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
              if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((lVar11 != 0) &&
                 (lVar18 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar13 + 0x40)), lVar18 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)plVar13[3] == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              plVar13[4] = lVar11;
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
              pIVar20 = CarInfo__get_config(__this_02,(MethodInfo *)0x0);
              if (pIVar20 == (ItemCarConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar16 = (pIVar20->fields).itemName;
              if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((pSVar16 != (System_String_o *)0x0) &&
                 (lVar11 = FUN_18011e180(pSVar16,(((pSVar15->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pSVar15->m_Items[0] = (Il2CppObject *)pSVar16;
              if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
              if ((pSVar16 != (System_String_o *)0x0) &&
                 (lVar11 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar13 + 0x40)), lVar11 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if (*(uint *)(plVar13 + 3) < 2) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              plVar13[5] = (longlong)pSVar16;
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              if ((STR____26db100 != (Il2CppObject *)0x0) &&
                 (lVar11 = FUN_18011e180(STR____26db100,(((pSVar15->obj).klass)->_1).element_class),
                 lVar11 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if ((int)pSVar15->max_length == 0) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              pSVar15->m_Items[0] = STR____26db100;
              if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                FUN_18015bce0();
              }
              pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
              if ((pSVar16 != (System_String_o *)0x0) &&
                 (lVar11 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar13 + 0x40)), lVar11 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if (*(uint *)(plVar13 + 3) < 3) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              plVar13[6] = (longlong)pSVar16;
              local_res18[0] = -(__this_02->fields).loanPerDay;
              lVar11 = FUN_18011de60(int_TypeInfo,local_res18);
              if ((lVar11 != 0) &&
                 (lVar18 = FUN_18011e180(lVar11,*(undefined8 *)(*plVar13 + 0x40)), lVar18 == 0)) {
                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if (*(uint *)(plVar13 + 3) < 4) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              plVar13[7] = lVar11;
              lVar11 = System_String__Concat(plVar13,0);
            }
            *local_88 = 0x153;
            lVar18 = local_80;
            lVar21 = UnityEngine_GameObject__get_transform(local_80,0);
            if ((lVar21 != 0) &&
               (lVar21 = UnityEngine_Transform__Find(lVar21,STR_Text_2712788), lVar21 != 0)) {
              plVar13 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar21,Method_UnityEngine_Component_GetComponent<Text>__);
              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar15 != (System_Object_array *)0x0) {
                if ((STR____27341a8 != (Il2CppObject *)0x0) &&
                   (lVar21 = FUN_18011e180(STR____27341a8,(((pSVar15->obj).klass)->_1).element_class
                                          ), lVar21 == 0)) {
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar15->m_Items[0] = STR____27341a8;
                if (pLVar14 != (LanguageTools_o *)0x0) {
                  pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                  uVar19 = System_String__Concat
                                     (pSVar16,STR___color_red__2734208,lVar11,STR____color___2733ea8
                                      ,0);
                  if (plVar13 != (longlong *)0x0) {
                    (**(code **)(*plVar13 + 0x5e0))
                              (plVar13,uVar19,*(undefined8 *)(*plVar13 + 0x5e8));
                    UnityEngine_GameObject__SetActive(lVar18,1,0);
                    lVar11 = UnityEngine_GameObject__get_transform(lVar18,0);
                    if (((lVar11 != 0) &&
                        (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0),
                        lVar11 != 0)) &&
                       (plVar13 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar11,
                                             Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                            ), plVar13 != (longlong *)0x0)) {
                      (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
                      plVar13 = (longlong *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (lVar18,
                                           Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__
                                          );
                      if (plVar13 != (longlong *)0x0) {
                        (**(code **)(*plVar13 + 0x270))(plVar13,*(undefined8 *)(*plVar13 + 0x278));
                        pSVar7 = (__this->fields)._______;
                        if (pSVar7 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                          System_Collections_Generic_List<lossItemInfo>__Add
                                    (pSVar7,lVar18,
                                     Method_System_Collections_Generic_List<GameObject>_Add__);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$ProcessHouseInfo @ 18072cc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__ProcessHouseInfo(NightSettlement_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  HomeSystem_o *pHVar5;
  HomeModel_o *pHVar6;
  UnityEngine_GameObject_o *pUVar7;
  UnityEngine_Transform_o *pUVar8;
  FrameWork_MessageManager_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  System_String_o *pSVar16;
  Il2CppObject *pIVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  int local_res18 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c42dc == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d6c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42dc = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
      (pHVar5 = (pFVar4->fields).GetHomeSystem, pHVar5 != (HomeSystem_o *)0x0)) &&
     (pHVar6 = (pHVar5->fields).model, pHVar6 != (HomeModel_o *)0x0)) {
    if ((pHVar6->fields).loan == false) {
      return;
    }
    pUVar7 = (__this->fields).child;
    pUVar8 = (__this->fields).parent;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar10 = UnityEngine_Object__Instantiate<object>(pUVar7,pUVar8);
    if (lVar10 != 0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar11 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cbf40 = pcVar11;
      }
      lVar12 = (*DAT_1826cbf40)(lVar10);
      if ((lVar12 != 0) &&
         (lVar12 = UnityEngine_Transform__Find(lVar12,STR_time_2704790), lVar12 != 0)) {
        plVar13 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar15 != (System_Object_array *)0x0) {
          if ((STR______2733c50 != (Il2CppObject *)0x0) &&
             (lVar12 = FUN_18011e180(STR______2733c50,(((pSVar15->obj).klass)->_1).element_class),
             lVar12 == 0)) {
            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          if ((int)pSVar15->max_length == 0) {
            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar19,0);
          }
          pSVar15->m_Items[0] = STR______2733c50;
          if ((pLVar14 != (LanguageTools_o *)0x0) &&
             (pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0),
             plVar13 != (longlong *)0x0)) {
            (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar16,*(undefined8 *)(*plVar13 + 0x5e8));
            uVar19 = STR__270fd88;
            piVar1 = &(pHVar6->fields).loanPayedDay;
            *piVar1 = *piVar1 + 1;
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
              __this_00 = (pFVar3->fields).m_MessageManager;
              pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
              local_res18[0] = 0;
              pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res18);
              if (pSVar15 != (System_Object_array *)0x0) {
                if ((pIVar17 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((int)pSVar15->max_length == 0) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar15->m_Items[0] = pIVar17;
                iVar2 = (pHVar6->fields).loanPerDay;
                uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                pIVar17 = (Il2CppObject *)System_Number__FormatInt32(-iVar2,0,uVar18);
                if ((pIVar17 != (Il2CppObject *)0x0) &&
                   (lVar12 = FUN_18011e180(pIVar17,(((pSVar15->obj).klass)->_1).element_class),
                   lVar12 == 0)) {
                  uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                if ((uint)pSVar15->max_length < 2) {
                  uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar19,0);
                }
                pSVar15->m_Items[1] = pIVar17;
                if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
                  FrameWork_MessageManager__DelayDispatchMessage
                            (__this_00,0xbb9,pSVar15,(MethodInfo *)0x0);
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                  if (pSVar15 != (System_Object_array *)0x0) {
                    if ((STR____26db100 != (Il2CppObject *)0x0) &&
                       (lVar12 = FUN_18011e180(STR____26db100,
                                               (((pSVar15->obj).klass)->_1).element_class),
                       lVar12 == 0)) {
                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    if ((int)pSVar15->max_length == 0) {
                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar19,0);
                    }
                    pSVar15->m_Items[0] = STR____26db100;
                    if (pLVar14 != (LanguageTools_o *)0x0) {
                      pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                      local_res18[0] = -(pHVar6->fields).loanPerDay;
                      uVar18 = FUN_18011de60(int_TypeInfo,local_res18);
                      uVar19 = System_String__Concat(uVar19,pSVar16,uVar18,0);
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar11 == (code *)0x0) {
                          uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar19,0);
                        }
                        DAT_1826cbf40 = pcVar11;
                      }
                      lVar12 = (*DAT_1826cbf40)(lVar10);
                      if ((lVar12 != 0) &&
                         (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788), lVar12 != 0
                         )) {
                        plVar13 = (longlong *)
                                  UnityEngine_Component__GetComponent<Renderer>
                                            (lVar12,
                                             Method_UnityEngine_Component_GetComponent<Text>__);
                        pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        if (pSVar15 != (System_Object_array *)0x0) {
                          if ((STR____2733d98 != (Il2CppObject *)0x0) &&
                             (lVar12 = FUN_18011e180(STR____2733d98,
                                                     (((pSVar15->obj).klass)->_1).element_class),
                             lVar12 == 0)) {
                            uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          if ((int)pSVar15->max_length == 0) {
                            uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar19,0);
                          }
                          pSVar15->m_Items[0] = STR____2733d98;
                          if (pLVar14 != (LanguageTools_o *)0x0) {
                            pSVar16 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
                            uVar19 = System_String__Concat
                                               (pSVar16,STR___color_red__2734208,uVar19,
                                                STR____color___2733ea8,0);
                            if (plVar13 != (longlong *)0x0) {
                              (**(code **)(*plVar13 + 0x5e0))
                                        (plVar13,uVar19,*(undefined8 *)(*plVar13 + 0x5e8));
                              if (DAT_1826ccce0 == (code *)0x0) {
                                pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                if (pcVar11 == (code *)0x0) {
                                  uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar19,0);
                                }
                                DAT_1826ccce0 = pcVar11;
                              }
                              (*DAT_1826ccce0)(lVar10,1);
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar11 == (code *)0x0) {
                                  uVar19 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar19,0);
                                }
                                DAT_1826cbf40 = pcVar11;
                              }
                              lVar12 = (*DAT_1826cbf40)(lVar10);
                              if (((lVar12 != 0) &&
                                  (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0),
                                  lVar12 != 0)) &&
                                 (plVar13 = (longlong *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar12,
                                                  Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__
                                                  ), plVar13 != (longlong *)0x0)) {
                                (**(code **)(*plVar13 + 0x270))
                                          (plVar13,*(undefined8 *)(*plVar13 + 0x278));
                                plVar13 = (longlong *)
                                          UnityEngine_GameObject__GetComponent<Renderer>
                                                    (lVar10,
                                                  Method_UnityEngine_GameObject_GetComponent<ContentSizeFitter>__
                                                  );
                                if (plVar13 != (longlong *)0x0) {
                                  (**(code **)(*plVar13 + 0x270))
                                            (plVar13,*(undefined8 *)(*plVar13 + 0x278));
                                  pSVar9 = (__this->fields)._______;
                                  if (pSVar9 != (System_Collections_Generic_List_GameObject__o *)0x0
                                     ) {
                                    System_Collections_Generic_List<lossItemInfo>__Add
                                              (pSVar9,lVar10,
                                               Method_System_Collections_Generic_List<GameObject>_Add__
                                              );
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement$$.ctor @ 18072d340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement___ctor(NightSettlement_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c42c7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34da4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42c7 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._______ = pSVar1;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== NightSettlement$$<OnInit>b__6_0 @ 18072d3f0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement__<OnInit>b__6_0(NightSettlement_o *__this,MethodInfo *method)

{
  ulonglong uVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerDataSystem_o *pPVar6;
  PlayerDataModel_o *pPVar7;
  PlayerConf_o *pPVar8;
  FrameWork_TaskManager_o *pFVar9;
  NightEventSystem_o *__this_00;
  bool bVar10;
  char cVar11;
  int32_t iVar12;
  PhoneConf_o *pPVar13;
  System_Object_array *objs;
  longlong lVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  FrameWork_UIManager_o *pFVar20;
  undefined1 local_res8 [8];
  
  if (DAT_1826c42df == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34d9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c42df = '\x01';
  }
  pUVar2 = (__this->fields).closeBtn;
  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (((pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0 ||
         (pPVar6 = (pFVar5->fields).GetPlayerDataSystem, pPVar6 == (PlayerDataSystem_o *)0x0)) ||
        (pPVar7 = (pPVar6->fields).model, pPVar7 == (PlayerDataModel_o *)0x0)))) goto LAB_18072db08;
    (pPVar7->fields).isToCompleteWork = false;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
    goto LAB_18072db08;
    bVar10 = FrameWork_PlayerManager__isPlayerState(pFVar5,0x13,(MethodInfo *)0x0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (bVar10) {
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18072db08;
      pFVar20 = (pFVar4->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_18072db08;
      if ((STR________________26e1fe0 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR________________26e1fe0,
                                 (((pSVar16->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar16->m_Items[0] = STR________________26e1fe0;
      if ((pLVar15 == (LanguageTools_o *)0x0) ||
         (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_18072db08;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar14 = FUN_18011e180(pSVar17,(((objs->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)objs->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar17;
      if ((STR_jjt_01_26e2cd8 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR_jjt_01_26e2cd8,(((objs->obj).klass)->_1).element_class),
         lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      objs->m_Items[1] = STR_jjt_01_26e2cd8;
      local_res8[0] = 1;
      pIVar18 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(pIVar18,(((objs->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((uint)objs->max_length < 3) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
    }
    else {
      if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
      goto LAB_18072db08;
      bVar10 = FrameWork_PlayerManager__isPlayerState(pFVar5,0x12,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (!bVar10) {
        if ((((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar8 = (pFVar5->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0)) ||
           ((pPVar8->fields).unlabellist == (System_Collections_Generic_List_int__o *)0x0))
        goto LAB_18072db08;
        cVar11 = FUN_180002540();
        if (cVar11 != '\0') {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
              (pFVar9 = (pFVar4->fields).m_TaskManager, pFVar9 == (FrameWork_TaskManager_o *)0x0))
             || ((pFVar9->fields).signaltasklist == (System_Collections_Generic_List_string__o *)0x0
                )) goto LAB_18072db08;
          cVar11 = System_Collections_Generic_List<Node>__Contains();
          if (cVar11 != '\0') {
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar5 = (pFVar4->fields).m_PlayerManager,
                pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
               (pPVar8 = (pFVar5->fields).PlayerConf, pPVar8 == (PlayerConf_o *)0x0))
            goto LAB_18072db08;
            uVar1 = ((pPVar8->fields).NowTime.fields.dateData & 0x3fffffffffffffff) / 864000000000 +
                    1;
            if ((int)uVar1 + (int)(uVar1 / 7) * -7 == 6) {
              __this_00 = (pFVar5->fields).nightSystem;
              if (__this_00 != (NightEventSystem_o *)0x0) {
                NightEventSystem__ProcessNightFunction
                          (__this_00,0x232a,2,false,(UnityEngine_Events_UnityAction_o *)0x0,
                           (UnityEngine_Events_UnityAction_o *)0x0,(MethodInfo *)0x0);
                return;
              }
              goto LAB_18072db08;
            }
          }
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0))
        goto LAB_18072db08;
        pPVar6 = (pFVar5->fields).GetPlayerDataSystem;
        pPVar8 = (pFVar5->fields).PlayerConf;
        if ((pPVar8 == (PlayerConf_o *)0x0) ||
           (iVar12 = PlayerConf__get_Days(pPVar8,(MethodInfo *)0x0),
           pPVar6 == (PlayerDataSystem_o *)0x0)) goto LAB_18072db08;
        pPVar13 = PlayerDataSystem__CheckCallPhoneConf(pPVar6,iVar12,0,false,(MethodInfo *)0x0);
        if ((pPVar13 == (PhoneConf_o *)0x0) || ((pPVar13->fields).isHouNightSettment != 1)) {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar20 = (pFVar4->fields).m_UIManager, pFVar20 != (FrameWork_UIManager_o *)0x0)) {
            FrameWork_UIManager__ExitPanel(pFVar20,0x43,(MethodInfo *)0x0);
            return;
          }
          goto LAB_18072db08;
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18072db08;
        pFVar20 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (objs == (System_Object_array *)0x0) goto LAB_18072db08;
        lVar14 = FUN_18011e180(pPVar13,(((objs->obj).klass)->_1).element_class);
        if (lVar14 == 0) {
          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        if ((int)objs->max_length == 0) {
          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar19,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pPVar13;
        if (pFVar20 == (FrameWork_UIManager_o *)0x0) goto LAB_18072db08;
        iVar12 = 0x5e;
        goto LAB_18072d7a3;
      }
      if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_18072db08;
      pFVar20 = (pFVar4->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) goto LAB_18072db08;
      if ((STR________________26e1fe0 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR________________26e1fe0,
                                 (((pSVar16->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      pSVar16->m_Items[0] = STR________________26e1fe0;
      if ((pLVar15 == (LanguageTools_o *)0x0) ||
         (pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0),
         objs == (System_Object_array *)0x0)) goto LAB_18072db08;
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar14 = FUN_18011e180(pSVar17,(((objs->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((int)objs->max_length == 0) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      objs->m_Items[0] = (Il2CppObject *)pSVar17;
      if ((STR_jjt_01_26e2cd8 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(STR_jjt_01_26e2cd8,(((objs->obj).klass)->_1).element_class),
         lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((uint)objs->max_length < 2) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      objs->m_Items[1] = STR_jjt_01_26e2cd8;
      local_res8[0] = 1;
      pIVar18 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
      if ((pIVar18 != (Il2CppObject *)0x0) &&
         (lVar14 = FUN_18011e180(pIVar18,(((objs->obj).klass)->_1).element_class), lVar14 == 0)) {
        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if ((uint)objs->max_length < 3) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
    }
    objs->m_Items[2] = pIVar18;
    if (pFVar20 != (FrameWork_UIManager_o *)0x0) {
      iVar12 = 0x44;
LAB_18072d7a3:
      FrameWork_UIManager__ShowPanel(pFVar20,iVar12,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
LAB_18072db08:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement.<Layout>d__9$$MoveNext @ 18090a950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NightSettlement_<Layout>d__9__MoveNext
               (NightSettlement__Layout_d__9_o *__this,MethodInfo *method)

{
  int iVar1;
  NightSettlement_o *pNVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_SaveManager_o *__this_00;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  code *pcVar8;
  Il2CppObject *pIVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e2b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4fcf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e2b = '\x01';
  }
  pNVar2 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if ((pNVar2 != (NightSettlement_o *)0x0) &&
       (pUVar3 = (pNVar2->fields).parent, pUVar3 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar8 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar8;
      }
      lVar6 = (*DAT_1826cda70)(pUVar3);
      if (lVar6 != 0) {
        UnityEngine_GameObject__SetActive(lVar6,0,0);
        pUVar3 = (pNVar2->fields).parent;
        if ((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
           (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar3,
                               Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__),
           lVar6 != 0)) {
          UnityEngine_Behaviour__set_enabled(lVar6,0,0);
          pIVar9 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
          *(undefined4 *)&pIVar9[1].klass = 0x3dcccccd;
          (__this->fields).__2__current = pIVar9;
          (__this->fields).__1__state = 2;
          return true;
        }
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pNVar2 != (NightSettlement_o *)0x0) {
      pUVar3 = (pNVar2->fields).parent;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(pUVar3,0,0);
      if (cVar5 != '\0') {
        return false;
      }
      pUVar3 = (pNVar2->fields).parent;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar3,0);
        if (lVar6 != 0) {
          UnityEngine_GameObject__SetActive(lVar6,1,0);
          pUVar3 = (pNVar2->fields).parent;
          if (((pUVar3 != (UnityEngine_Transform_o *)0x0) &&
              (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                 (pUVar3,
                                  Method_UnityEngine_Component_GetComponent<VerticalLayoutGroup>__),
              lVar6 != 0)) &&
             (UnityEngine_Behaviour__set_enabled(lVar6,1,0),
             (pNVar2->fields).parent != (UnityEngine_Transform_o *)0x0)) {
            uVar7 = UnityEngine_Component__GetComponent<Renderer>();
            if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(uVar7);
            pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
               (__this_00 = (pFVar4->fields).m_SaveManager,
               __this_00 != (FrameWork_SaveManager_o *)0x0)) {
              FrameWork_SaveManager__SaveBaseData(__this_00,(MethodInfo *)0x0);
              return false;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NightSettlement.<Layout>d__9$$System.Collections.IEnumerator.Reset @ 18090ac00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NightSettlement_<Layout>d__9__System_Collections_IEnumerator_Reset
               (NightSettlement__Layout_d__9_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4e79 == '\0') {
    FUN_18011c880(0x9f9f);
    DAT_1826c4e79 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_NightSettlement_<Layout>d__9_System_Collections_IEnumerator_Reset__);
}


