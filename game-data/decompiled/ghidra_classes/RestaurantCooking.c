// ==== RestaurantCooking.<Update>d__16$$MoveNext @ 180014cb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking_<Update>d__16__MoveNext
               (RestaurantCooking__Update_d__16_o *__this,MethodInfo *method)

{
  FUN_1805751a0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantCooking$$Init @ 1805733c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking__Init(RestaurantCooking_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o **ppSVar1;
  System_Collections_Generic_List_GameObject__o *pSVar2;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar3;
  Il2CppObject *pIVar4;
  undefined8 *puVar5;
  intptr_t *piVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  code *pcVar11;
  System_Predicate_RestaurantCooker__o *pSVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  undefined8 uVar21;
  int iVar22;
  longlong lVar23;
  uint uVar24;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  longlong local_40;
  
  if (DAT_1826c387f == '\0') {
    local_68 = (System_Collections_Generic_List_GameObject__o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f178 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f17c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c387f = '\x01';
  }
  ppSVar1 = &(__this->fields).cookerGoList;
  pSVar2 = *ppSVar1;
  if (pSVar2 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    uStack_44 = (pSVar2->fields)._version;
    lStack_60 = (ulonglong)uStack_44 << 0x20;
    local_58 = 0;
    local_68._0_4_ = SUB84(pSVar2,0);
    local_68._4_4_ = (undefined4)((ulonglong)pSVar2 >> 0x20);
    local_50 = (undefined4)local_68;
    uStack_4c = local_68._4_4_;
    uStack_48 = 0;
    local_40 = 0;
    local_68 = pSVar2;
    while( true ) {
      cVar7 = FUN_180c27ae0(&local_50,
                            Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                           );
      lVar13 = local_40;
      if (cVar7 == '\0') break;
      if (local_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar11 == (code *)0x0) {
          uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar21,0);
        }
        DAT_1826ccce0 = pcVar11;
      }
      (*DAT_1826ccce0)(lVar13,0);
    }
    pSVar3 = (__this->fields)._cookerList;
    if ((((RestaurantCooking_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantCooking_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (RestaurantCooking_<>c_TypeInfo->static_fields->__9__11_0 ==
        (System_Predicate_RestaurantCooker__o *)0x0) {
      if ((((RestaurantCooking_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((RestaurantCooking_<>c_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pIVar4 = (Il2CppObject *)RestaurantCooking_<>c_TypeInfo->static_fields->__9;
      pSVar12 = (System_Predicate_RestaurantCooker__o *)
                FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
      piVar6 = Method_RestaurantCooking_<>c_<Init>b__11_0__;
      (pSVar12->fields).super.super.method_ptr = *Method_RestaurantCooking_<>c_<Init>b__11_0__;
      (pSVar12->fields).super.super.method = (intptr_t)piVar6;
      (pSVar12->fields).super.super.m_target = pIVar4;
      RestaurantCooking_<>c_TypeInfo->static_fields->__9__11_0 = pSVar12;
    }
    if (pSVar3 != (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
      lVar13 = System_Collections_Generic_List<ulong>__FindAll(pSVar3);
      uVar24 = 0;
      if (lVar13 != 0) {
        lVar23 = 0x20;
        while( true ) {
          if (*(int *)(lVar13 + 0x18) <= (int)uVar24) {
            return;
          }
          lVar14 = FUN_18011e230(RestaurantCooking_<>c__DisplayClass11_0_TypeInfo);
          if (lVar14 == 0) break;
          *(RestaurantCooking_o **)(lVar14 + 0x18) = __this;
          pSVar2 = *ppSVar1;
          if (pSVar2 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if (((uint)(pSVar2->fields)._size <= uVar24) ||
             (lVar18 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar23 + -0x20),
             *(uint *)(lVar13 + 0x18) <= uVar24)) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          *(undefined8 *)(lVar14 + 0x10) = *(undefined8 *)(lVar23 + *(longlong *)(lVar13 + 0x10));
          if (lVar18 == 0) break;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar11 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826ccce0 = pcVar11;
          }
          (*DAT_1826ccce0)(lVar18,1);
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar11 == (code *)0x0) {
              uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar21,0);
            }
            DAT_1826cbf40 = pcVar11;
          }
          lVar15 = (*DAT_1826cbf40)(lVar18);
          if ((lVar15 == 0) ||
             (lVar15 = UnityEngine_Transform__Find(lVar15,STR_TopBar_Text_2702f80), lVar15 == 0))
          break;
          plVar16 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar15,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (((*(longlong *)(lVar14 + 0x10) == 0) ||
              (lVar15 = *(longlong *)(*(longlong *)(lVar14 + 0x10) + 0x18), lVar15 == 0)) ||
             (pIVar4 = *(Il2CppObject **)(lVar15 + 0x18), pars == (System_Object_array *)0x0))
          break;
          if ((pIVar4 != (Il2CppObject *)0x0) &&
             (lVar15 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar15 == 0))
          {
            uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          if ((int)pars->max_length == 0) {
            uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar21,0);
          }
          pars->m_Items[0] = pIVar4;
          if ((__this_00 == (LanguageTools_o *)0x0) ||
             (pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar16 == (longlong *)0x0)) break;
          (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar17);
          lVar18 = UnityEngine_GameObject__get_transform(lVar18,0);
          if (lVar18 == 0) break;
          lVar18 = UnityEngine_Transform__Find(lVar18);
          iVar22 = 0;
          if (lVar18 == 0) break;
          for (; iVar9 = UnityEngine_Transform__get_childCount(lVar18), iVar22 < iVar9;
              iVar22 = iVar22 + 1) {
            lVar15 = FUN_18011e230(RestaurantCooking_<>c__DisplayClass11_1_TypeInfo);
            if (lVar15 == 0) goto LAB_180573b1b;
            *(longlong *)(lVar15 + 0x20) = lVar14;
            lVar19 = UnityEngine_Transform__GetChild(lVar18,iVar22,0);
            *(longlong *)(lVar15 + 0x10) = lVar19;
            if (lVar19 == 0) goto LAB_180573b1b;
            uVar21 = UnityEngine_Object__get_name(lVar19,0);
            if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            uVar10 = System_Convert__ToInt32(uVar21,0);
            *(undefined4 *)(lVar15 + 0x18) = uVar10;
            if (((*(longlong *)(lVar15 + 0x10) == 0) ||
                (lVar19 = UnityEngine_Component__GetComponent<Renderer>
                                    (*(longlong *)(lVar15 + 0x10),
                                     Method_UnityEngine_Component_GetComponent<Toggle>__),
                lVar19 == 0)) || (*(longlong *)(lVar19 + 0x110) == 0)) goto LAB_180573b1b;
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar19 + 0x110),0);
            if ((*(longlong *)(lVar15 + 0x10) == 0) ||
               (lVar19 = UnityEngine_Component__GetComponent<Renderer>
                                   (*(longlong *)(lVar15 + 0x10),
                                    Method_UnityEngine_Component_GetComponent<Toggle>__),
               lVar19 == 0)) goto LAB_180573b1b;
            lVar19 = *(longlong *)(lVar19 + 0x110);
            lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
            puVar5 = Method_RestaurantCooking_<>c__DisplayClass11_1_<Init>b__1__;
            *(undefined8 *)(lVar20 + 0x10) =
                 *Method_RestaurantCooking_<>c__DisplayClass11_1_<Init>b__1__;
            *(undefined8 **)(lVar20 + 0x28) = puVar5;
            *(longlong *)(lVar20 + 0x20) = lVar15;
            if (lVar19 == 0) goto LAB_180573b1b;
            puVar5 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar21 = (*(code *)*puVar5)(lVar20,puVar5);
            UnityEngine_Events_UnityEventBase__AddCall(lVar19,uVar21,0);
            if (*(longlong *)(lVar15 + 0x10) == 0) goto LAB_180573b1b;
            lVar19 = UnityEngine_Component__GetComponent<Renderer>
                               (*(longlong *)(lVar15 + 0x10),
                                Method_UnityEngine_Component_GetComponent<Toggle>__);
            if (((*(longlong *)(lVar15 + 0x20) == 0) ||
                (lVar20 = *(longlong *)(*(longlong *)(lVar15 + 0x20) + 0x10), lVar20 == 0)) ||
               ((lVar20 = *(longlong *)(lVar20 + 0x38), lVar20 == 0 ||
                (uVar8 = FUN_180002540(lVar20,*(undefined4 *)(lVar15 + 0x18)), lVar19 == 0))))
            goto LAB_180573b1b;
            UnityEngine_UI_Toggle__Set(lVar19,uVar8,1,0);
            if ((*(longlong *)(lVar15 + 0x10) == 0) ||
               (lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                   (*(longlong *)(lVar15 + 0x10),0), lVar19 == 0))
            goto LAB_180573b1b;
            lVar19 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar19,Method_UnityEngine_GameObject_GetComponent<ExitButtonCtrl>__)
            ;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar7 = UnityEngine_Object__op_Equality(lVar19,0);
            if (cVar7 != '\0') {
              if ((*(longlong *)(lVar15 + 0x10) == 0) ||
                 (lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                     (*(longlong *)(lVar15 + 0x10),0), lVar19 == 0))
              goto LAB_180573b1b;
              lVar19 = UnityEngine_GameObject__AddComponent<object>
                                 (lVar19,
                                  Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
            }
            lVar20 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_RestaurantCooking_<>c__DisplayClass11_1_<Init>b__2__;
            *(undefined8 *)(lVar20 + 0x10) =
                 *Method_RestaurantCooking_<>c__DisplayClass11_1_<Init>b__2__;
            *(undefined8 **)(lVar20 + 0x28) = puVar5;
            *(longlong *)(lVar20 + 0x20) = lVar15;
            if (lVar19 == 0) goto LAB_180573b1b;
            *(longlong *)(lVar19 + 0x20) = lVar20;
            lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_RestaurantCooking_<Init>b__11_3__;
            *(undefined8 *)(lVar15 + 0x10) = *Method_RestaurantCooking_<Init>b__11_3__;
            *(undefined8 **)(lVar15 + 0x28) = puVar5;
            *(RestaurantCooking_o **)(lVar15 + 0x20) = __this;
            *(longlong *)(lVar19 + 0x28) = lVar15;
          }
          uVar24 = uVar24 + 1;
          lVar23 = lVar23 + 8;
        }
      }
    }
  }
LAB_180573b1b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooking$$Awake @ 180573b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking__Awake(RestaurantCooking_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  RestaurantSystem_o *pRVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38dd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f168 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f16c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38dd = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._sys = (pFVar2->fields).restaurantSystem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
        (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)))) {
      (__this->fields)._orderList = (pRVar3->fields).orderList;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         ((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0 &&
          (pRVar3 = (pFVar2->fields).restaurantSystem, pRVar3 != (RestaurantSystem_o *)0x0)))) {
        (__this->fields)._cookerList = (pRVar3->fields).cookerList;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooking$$Start @ 180573c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking__Start(RestaurantCooking_o *__this,MethodInfo *method)

{
  RestaurantCooking__Init(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantCooking$$Update @ 180573c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking__Update(RestaurantCooking_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  RestaurantCooking_o *local_10;
  
  if (DAT_1826c38d5 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f194 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d5 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180573d13;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180573d13:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_181c9e140(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantCooking_<Update>d__16>__
               );
  return;
}


// ==== RestaurantCooking$$ResetAllCookers @ 180573d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking__ResetAllCookers(RestaurantCooking_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_RestaurantCooker__o *pSVar1;
  Il2CppObject *pIVar2;
  RestaurantCooker_o *__this_00;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  RestaurantGameManager_o *pRVar4;
  System_Collections_Generic_List_Animator__o *pSVar5;
  UnityEngine_Animator_o *animator;
  float normalizedTime;
  intptr_t *piVar6;
  char cVar7;
  int iVar8;
  System_Predicate_RestaurantCooker__o *pSVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  longlong lVar13;
  UnityEngine_GameObject_o *go;
  undefined8 *puVar14;
  longlong *plVar15;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar16;
  longlong lVar17;
  undefined8 uVar18;
  int iVar19;
  uint uVar20;
  longlong lVar21;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined1 local_60 [56];
  
  if (DAT_1826c3902 == '\0') {
    local_88 = 0;
    uStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f188 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f18c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3902 = '\x01';
  }
  pSVar1 = (__this->fields)._cookerList;
  if ((((RestaurantCooking_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RestaurantCooking_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  if (RestaurantCooking_<>c_TypeInfo->static_fields->__9__17_0 ==
      (System_Predicate_RestaurantCooker__o *)0x0) {
    if ((((RestaurantCooking_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RestaurantCooking_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar2 = (Il2CppObject *)RestaurantCooking_<>c_TypeInfo->static_fields->__9;
    pSVar9 = (System_Predicate_RestaurantCooker__o *)
             FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
    piVar6 = Method_RestaurantCooking_<>c_<ResetAllCookers>b__17_0__;
    (pSVar9->fields).super.super.method_ptr =
         *Method_RestaurantCooking_<>c_<ResetAllCookers>b__17_0__;
    (pSVar9->fields).super.super.method = (intptr_t)piVar6;
    (pSVar9->fields).super.super.m_target = pIVar2;
    RestaurantCooking_<>c_TypeInfo->static_fields->__9__17_0 = pSVar9;
  }
  if (pSVar1 != (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
    lVar10 = System_Collections_Generic_List<ulong>__FindAll(pSVar1);
    normalizedTime = DAT_182366b58;
    uVar20 = 0;
    if (lVar10 != 0) {
      lVar21 = 0x20;
      do {
        if ((int)*(uint *)(lVar10 + 0x18) <= (int)uVar20) {
          return;
        }
        if (*(uint *)(lVar10 + 0x18) <= uVar20) {
LAB_180574218:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = *(RestaurantCooker_o **)(lVar21 + *(longlong *)(lVar10 + 0x10));
        pSVar3 = (__this->fields).cookerGoList;
        if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        if ((uint)(pSVar3->fields)._size <= uVar20) goto LAB_180574218;
        lVar17 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar21 + -0x20);
        if (lVar17 == 0) break;
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar11 == (code *)0x0) {
            uVar18 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar18,0);
          }
          DAT_1826cbf40 = pcVar11;
        }
        lVar12 = (*DAT_1826cbf40)(lVar17);
        if (lVar12 == 0) break;
        lVar12 = UnityEngine_Transform__Find(lVar12);
        iVar19 = 0;
        if (lVar12 == 0) break;
        for (; iVar8 = UnityEngine_Transform__get_childCount(lVar12), iVar19 < iVar8;
            iVar19 = iVar19 + 1) {
          lVar13 = UnityEngine_Transform__GetChild(lVar12,iVar19);
          if (lVar13 == 0) goto LAB_1805741db;
          go = (UnityEngine_GameObject_o *)
               UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar13,0);
          RestaurantCooking_________(__this,go,(MethodInfo *)0x0);
        }
        if (__this_00 == (RestaurantCooker_o *)0x0) break;
        RestaurantCooker__Reset(__this_00,(MethodInfo *)0x0);
        pRVar4 = RestaurantGameManager_TypeInfo->static_fields->SP;
        if ((pRVar4 == (RestaurantGameManager_o *)0x0) ||
           (pSVar5 = (pRVar4->fields).cookerAniList,
           pSVar5 == (System_Collections_Generic_List_Animator__o *)0x0)) break;
        if ((uint)(pSVar5->fields)._size <= uVar20) goto LAB_180574218;
        animator = *(UnityEngine_Animator_o **)
                    ((longlong)((pSVar5->fields)._items)->m_Items + lVar21 + -0x20);
        if (animator == (UnityEngine_Animator_o *)0x0) break;
        puVar14 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_60,animator)
        ;
        local_88 = *puVar14;
        uStack_80 = puVar14[1];
        local_78 = puVar14[2];
        uStack_70 = *(undefined4 *)(puVar14 + 3);
        uStack_6c = *(undefined4 *)((longlong)puVar14 + 0x1c);
        local_68 = *(undefined4 *)(puVar14 + 4);
        cVar7 = FUN_181c01640(&local_88,STR_idle02_27373f8);
        if (cVar7 == '\0') {
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          Tools__ForceCrossFade(animator,STR_idle02_27373f8,0.0,0,normalizedTime,(MethodInfo *)0x0);
        }
        lVar12 = UnityEngine_GameObject__get_transform(lVar17,0);
        if ((lVar12 == 0) ||
           (lVar12 = UnityEngine_Transform__Find(lVar12,STR_TopBar_State_2703b48), lVar12 == 0))
        break;
        plVar15 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) break;
        if ((STR_____2702e58 != (Il2CppObject *)0x0) &&
           (lVar12 = FUN_18011e180(STR_____2702e58,(((pars->obj).klass)->_1).element_class),
           lVar12 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pars->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pars->m_Items[0] = STR_____2702e58;
        if ((__this_01 == (LanguageTools_o *)0x0) ||
           (pSVar16 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           plVar15 == (longlong *)0x0)) break;
        (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar16);
        lVar17 = UnityEngine_GameObject__get_transform(lVar17,0);
        if ((lVar17 == 0) ||
           ((lVar17 = UnityEngine_Transform__Find(lVar17), lVar17 == 0 ||
            (lVar17 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                (lVar17), lVar17 == 0)))) break;
        UnityEngine_GameObject__SetActive(lVar17);
        uVar20 = uVar20 + 1;
        lVar21 = lVar21 + 8;
      } while( true );
    }
  }
LAB_1805741db:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooking$$������� @ 180574220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking_________
               (RestaurantCooking_o *__this,UnityEngine_GameObject_o *go,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38b6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b6 = '\x01';
  }
  if (go == (UnityEngine_GameObject_o *)0x0) {
LAB_180574325:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cc9b8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cc9b8 = pcVar3;
  }
  cVar2 = (*DAT_1826cc9b8)(go);
  if (cVar2 != '\0') {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(go,0);
    pSVar1 = (__this->fields)._poolStack;
    if (pSVar1 == (System_Collections_Generic_Stack_GameObject__o *)0x0) goto LAB_180574325;
    System_Collections_Generic_Stack<Node>__Push
              (pSVar1,go,Method_System_Collections_Generic_Stack<GameObject>_Push__);
  }
  return;
}


// ==== RestaurantCooking$$GetPool @ 180574350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o *
RestaurantCooking__GetPool(RestaurantCooking_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Stack_GameObject__o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38f0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f170 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f174 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f0 = '\x01';
  }
  pSVar1 = (__this->fields)._poolStack;
  if (pSVar1 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    if ((pSVar1->fields)._size < 1) {
      pUVar2 = (__this->fields).dishesPre;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pUVar2 = (UnityEngine_GameObject_o *)
               UnityEngine_Object__Instantiate<object>
                         (pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
    }
    else {
      pUVar2 = (UnityEngine_GameObject_o *)
               System_Collections_Generic_Stack<object>__Pop
                         (pSVar1,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
    }
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      return pUVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooking$$OnDestroy @ 180574460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking__OnDestroy(RestaurantCooking_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar3;
  char cVar4;
  int iVar5;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_68;
  int iStack_60;
  undefined4 uStack_5c;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *local_50;
  ulonglong uStack_48;
  undefined8 local_40;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSStack_38;
  int local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (DAT_1826c3882 == '\0') {
    local_98 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f180 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f184 + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3882 = '\x01';
  }
  local_50 = (__this->fields).addSpriteDic;
  if (local_50 ==
      (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_88 = 0;
  uStack_80 = 0;
  uStack_70 = 2;
  uStack_90 = (ulonglong)(uint)(local_50->fields).version;
  local_78 = 0;
  uStack_48 = uStack_90;
  local_40 = 0;
  pSStack_38 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 2;
  uStack_24 = 0;
  local_98 = local_50;
  while( true ) {
    cVar4 = FUN_180c86f50(&local_50,
                          Method_System_Collections_Generic_Dictionary_Enumerator<string,_AsyncOperationHandle<Sprite>>_MoveNext__
                         );
    pSVar3 = pSStack_38;
    lVar2 = 
    Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__;
    if (cVar4 == '\0') break;
    if (pSStack_38 !=
        (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)0x0) {
      lVar1 = *(longlong *)
               (
               Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_IsValid__
               + 0x18);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      lVar2 = *(longlong *)(lVar2 + 0x18);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
      }
      iVar5 = (**(code **)**(undefined8 **)(lVar2 + 0xc0))(pSVar3,**(undefined8 **)(lVar1 + 0xc0));
      if (iVar5 == local_30) {
        uStack_5c = 0;
        local_68 = pSVar3;
        iStack_60 = local_30;
        if ((((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_AddressableAssets_Addressables_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_98 = local_68;
        uStack_90 = CONCAT44(uStack_5c,iStack_60);
        UnityEngine_AddressableAssets_Addressables__ReleaseInstance(&local_98,0);
      }
    }
  }
  return;
}


// ==== RestaurantCooking$$.ctor @ 180574640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking___ctor(RestaurantCooking_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Stack_GameObject__o *pSVar2;
  UnityEngine_GameObject_array *pUVar3;
  System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38f3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f198 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f3 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Stack_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
  if (pSVar2 != (System_Collections_Generic_Stack_GameObject__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) +
               0xc0);
    pUVar3 = (UnityEngine_GameObject_array *)(*(code *)*puVar1)(puVar1);
    (pSVar2->fields)._array = pUVar3;
    (__this->fields)._poolStack = pSVar2;
    pSVar4 = (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
             FUN_18011e230(
                          System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TypeInfo
                          );
    if (pSVar4 != (System_Collections_Generic_Dictionary_string__AsyncOperationHandle_Sprite___o *)
                  0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>__ctor__
                   + 0x18) + 0xc0);
      (*(code *)*puVar1)(pSVar4,0,0,puVar1);
      (__this->fields).addSpriteDic = pSVar4;
      UnityEngine_Component___ctor(__this,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooking$$<Init>b__11_3 @ 180574740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking__<Init>b__11_3(RestaurantCooking_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).tips;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018057477d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== RestaurantCooking.<>c$$.cctor @ 1805747a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking_<>c___cctor(MethodInfo *method)

{
  RestaurantCooking___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c386b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x536b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c386b = '\x01';
  }
  pRVar1 = (RestaurantCooking___c_o *)FUN_18011e230(RestaurantCooking_<>c_TypeInfo);
  RestaurantCooking_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantCooking.<>c__DisplayClass11_1$$<Init>b__1 @ 180574820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking_<>c__DisplayClass11_1__<Init>b__1
               (RestaurantCooking___c__DisplayClass11_1_o *__this,bool b,MethodInfo *method)

{
  int32_t iVar1;
  UnityEngine_Transform_o *pUVar2;
  RestaurantCooking___c__DisplayClass11_0_o *pRVar3;
  RestaurantCooker_o *pRVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3891 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51904 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3891 = '\x01';
  }
  pUVar2 = (__this->fields).go;
  if (b) {
    if (((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
        (lVar8 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0), lVar8 != 0)) &&
       (plVar9 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar8,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar9 != (longlong *)0x0)) {
      local_28 = CONCAT44(_UNK_1823671a4,_DAT_1823671a0);
      uStack_20 = CONCAT44(_UNK_1823671ac,_UNK_1823671a8);
      (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_28);
      pRVar3 = (__this->fields).CS___8__locals1;
      if ((pRVar3 != (RestaurantCooking___c__DisplayClass11_0_o *)0x0) &&
         (pRVar4 = (pRVar3->fields).cooker, pRVar4 != (RestaurantCooker_o *)0x0)) {
        RestaurantCooker__AddCookType(pRVar4,(__this->fields).type,(MethodInfo *)0x0);
        return;
      }
    }
  }
  else if (((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
           (lVar8 = UnityEngine_Transform__Find(pUVar2,STR_Image_2704190,0), lVar8 != 0)) &&
          (plVar9 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar8,Method_UnityEngine_Component_GetComponent<Image>__),
          plVar9 != (longlong *)0x0)) {
    local_28 = CONCAT44(_UNK_182367394,_DAT_182367390);
    uStack_20 = CONCAT44(_UNK_18236739c,_UNK_182367398);
    (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
    pRVar3 = (__this->fields).CS___8__locals1;
    if (pRVar3 != (RestaurantCooking___c__DisplayClass11_0_o *)0x0) {
      pRVar4 = (pRVar3->fields).cooker;
      iVar1 = (__this->fields).type;
      if (pRVar4 != (RestaurantCooker_o *)0x0) {
        if (DAT_1826c3906 == '\0') {
          local_28 = 0;
          uStack_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f138 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f13c + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3906 = '\x01';
        }
        lVar8 = Method_System_Collections_Generic_List<int>_Remove__;
        pSVar5 = (pRVar4->fields).cookTypeList;
        if (pSVar5 != (System_Collections_Generic_List_int__o *)0x0) {
          puVar6 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18) +
                      0xc0) + 0x110);
          iVar7 = (*(code *)*puVar6)(pSVar5,iVar1,puVar6);
          if (iVar7 < 0) {
            return;
          }
          puVar6 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar8 + 0x18) + 0xc0) + 0x120);
          (*(code *)*puVar6)(pSVar5,iVar7,puVar6);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooking.<>c__DisplayClass11_1$$<Init>b__2 @ 180574a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantCooking_<>c__DisplayClass11_1__<Init>b__2
               (RestaurantCooking___c__DisplayClass11_1_o *__this,MethodInfo *method)

{
  int iVar1;
  RestaurantCooking___c__DisplayClass11_0_o *pRVar2;
  RestaurantCooking_o *pRVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  RestaurantCooker_o *pRVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong *plVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  undefined8 uVar17;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c38bd == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5190c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38bd = '\x01';
  }
  pRVar2 = (__this->fields).CS___8__locals1;
  if (((pRVar2 != (RestaurantCooking___c__DisplayClass11_0_o *)0x0) &&
      (pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantCooking_o *)0x0)) &&
     (pUVar4 = (pRVar3->fields).tips, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar8;
    }
    lVar9 = (*DAT_1826cbf40)(pUVar4);
    pUVar5 = (__this->fields).go;
    if (pUVar5 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar8 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826cdc30 = pcVar8;
      }
      lVar10 = (*DAT_1826cdc30)(pUVar5);
      if (lVar10 != 0) {
        local_48 = 0;
        local_40 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar8 == (code *)0x0) {
            uVar17 = FUN_180116240(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cade8 = pcVar8;
        }
        (*DAT_1826cade8)(lVar10,&local_48);
        if (lVar9 != 0) {
          local_38 = local_48;
          local_30 = CONCAT44(local_30._4_4_,local_40);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar17 = FUN_180116240(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar17,0);
            }
            DAT_1826cb220 = pcVar8;
          }
          (*DAT_1826cb220)(lVar9,&local_38);
          pRVar2 = (__this->fields).CS___8__locals1;
          if (((pRVar2 != (RestaurantCooking___c__DisplayClass11_0_o *)0x0) &&
              (pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantCooking_o *)0x0)) &&
             (pUVar4 = (pRVar3->fields).tips, pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar8;
            }
            (*DAT_1826ccce0)(pUVar4,1);
            plVar11 = (longlong *)FUN_18010dcc0(object___TypeInfo,5);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            local_res8[0] = (__this->fields).type;
            plVar14 = (longlong *)FUN_18011de60(RestaurantCookBookType_TypeInfo,local_res8);
            if ((plVar14 != (longlong *)0x0) &&
               (pIVar15 = (Il2CppObject *)
                          (**(code **)(*plVar14 + 0x160))(plVar14,*(undefined8 *)(*plVar14 + 0x168))
               , pSVar13 != (System_Object_array *)0x0)) {
              if ((pIVar15 != (Il2CppObject *)0x0) &&
                 (lVar9 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class),
                 lVar9 == 0)) {
                uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              if ((int)pSVar13->max_length == 0) {
                uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar17,0);
              }
              pSVar13->m_Items[0] = pIVar15;
              if ((pLVar12 != (LanguageTools_o *)0x0) &&
                 (pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
                 plVar11 != (longlong *)0x0)) {
                if ((pSVar16 != (System_String_o *)0x0) &&
                   (lVar9 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0)) {
                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if ((int)plVar11[3] == 0) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                plVar11[4] = (longlong)pSVar16;
                if ((STR___2705e58 != 0) &&
                   (lVar9 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar11 + 0x40)),
                   lVar9 == 0)) {
                  uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                if (*(uint *)(plVar11 + 3) < 2) {
                  uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar17,0);
                }
                plVar11[5] = STR___2705e58;
                pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar13 != (System_Object_array *)0x0) {
                  if ((STR_____2708b80 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR_____2708b80,
                                            (((pSVar13->obj).klass)->_1).element_class), lVar9 == 0)
                     ) {
                    uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  if ((int)pSVar13->max_length == 0) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pSVar13->m_Items[0] = STR_____2708b80;
                  if (pLVar12 != (LanguageTools_o *)0x0) {
                    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
                    if ((pSVar16 != (System_String_o *)0x0) &&
                       (lVar9 = FUN_18011e180(pSVar16,*(undefined8 *)(*plVar11 + 0x40)), lVar9 == 0)
                       ) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if (*(uint *)(plVar11 + 3) < 3) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    plVar11[6] = (longlong)pSVar16;
                    if ((STR___2710b88 != 0) &&
                       (lVar9 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar11 + 0x40)),
                       lVar9 == 0)) {
                      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    if (*(uint *)(plVar11 + 3) < 4) {
                      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar17,0);
                    }
                    plVar11[7] = STR___2710b88;
                    pRVar2 = (__this->fields).CS___8__locals1;
                    if (((pRVar2 != (RestaurantCooking___c__DisplayClass11_0_o *)0x0) &&
                        (pRVar6 = (pRVar2->fields).cooker, pRVar6 != (RestaurantCooker_o *)0x0)) &&
                       (pSVar7 = (pRVar6->fields).skillSocreList,
                       pSVar7 != (System_Collections_Generic_List_int__o *)0x0)) {
                      iVar1 = (__this->fields).type;
                      if ((uint)(pSVar7->fields)._size <= iVar1 - 1U) {
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      local_res8[0] = ((pSVar7->fields)._items)->m_Items[(longlong)iVar1 + -1];
                      lVar9 = FUN_18011de60(int_TypeInfo,local_res8);
                      if ((lVar9 != 0) &&
                         (lVar10 = FUN_18011e180(lVar9,*(undefined8 *)(*plVar11 + 0x40)),
                         lVar10 == 0)) {
                        uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      if (*(uint *)(plVar11 + 3) < 5) {
                        uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar17,0);
                      }
                      plVar11[8] = lVar9;
                      uVar17 = System_String__Concat(plVar11,0);
                      pRVar2 = (__this->fields).CS___8__locals1;
                      if (((pRVar2 != (RestaurantCooking___c__DisplayClass11_0_o *)0x0) &&
                          (pRVar3 = (pRVar2->fields).__4__this, pRVar3 != (RestaurantCooking_o *)0x0
                          )) && (pUVar4 = (pRVar3->fields).tips,
                                pUVar4 != (UnityEngine_GameObject_o *)0x0)) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar17,0);
                          }
                          DAT_1826cbf40 = pcVar8;
                        }
                        lVar9 = (*DAT_1826cbf40)(pUVar4);
                        if (((lVar9 != 0) &&
                            (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Img_Text_2702dc8,0),
                            lVar9 != 0)) &&
                           (plVar11 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar9,
                                                 Method_UnityEngine_Component_GetComponent<Text>__),
                           plVar11 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000180574f8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (**(code **)(*plVar11 + 0x5e0))
                                    (plVar11,uVar17,*(undefined8 *)(*plVar11 + 0x5e8));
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


// ==== RestaurantCooking.<>c__DisplayClass16_0$$<Update>b__1 @ 180575110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantCooking_<>c__DisplayClass16_0__<Update>b__1
               (RestaurantCooking___c__DisplayClass16_0_o *__this,RestaurantOrderItem_o *e,
               MethodInfo *method)

{
  RestaurantOrderItem_o *pRVar1;
  
  if (e != (RestaurantOrderItem_o *)0x0) {
    if ((e->fields)._state != 0) {
      return false;
    }
    pRVar1 = (__this->fields).order;
    if (pRVar1 != (RestaurantOrderItem_o *)0x0) {
      return (e->fields).cookBookId == (pRVar1->fields).cookBookId;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantCooking.<>c__DisplayClass16_1$$<Update>b__2 @ 180575150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantCooking_<>c__DisplayClass16_1__<Update>b__2
               (RestaurantCooking___c__DisplayClass16_1_o *__this,RestaurantOrderItem_o *e,
               MethodInfo *method)

{
  RestaurantOrderItem_o *pRVar1;
  CookBook_o *pCVar2;
  
  if (e != (RestaurantOrderItem_o *)0x0) {
    if ((e->fields)._state != 0) {
      return false;
    }
    method = (MethodInfo *)(e->fields).cookBookCfg;
    if ((((CookBook_o *)method != (CookBook_o *)0x0) &&
        (pRVar1 = (__this->fields).order, pRVar1 != (RestaurantOrderItem_o *)0x0)) &&
       (pCVar2 = (pRVar1->fields).cookBookCfg,
       __this = (RestaurantCooking___c__DisplayClass16_1_o *)0x0, pCVar2 != (CookBook_o *)0x0)) {
      return (((CookBook_o *)method)->fields).type == (pCVar2->fields).type;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,e,method);
}


