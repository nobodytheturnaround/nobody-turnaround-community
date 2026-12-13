// ==== WorkConditionPanel$$UpdateCameraFieldOfView @ 1802db2c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel__UpdateCameraFieldOfView
               (WorkConditionPanel_o *__this,int32_t endValue,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  int32_t local_res20 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0ac3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0ac3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res20[0] = endValue;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res20);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x1389,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkConditionPanel$$HidePanel @ 1802db3f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel__HidePanel(WorkConditionPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  undefined8 uVar4;
  uint uVar5;
  longlong lVar6;
  
  if (DAT_1826c0bc3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f00 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bc3 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  WorkConditionPanel__UpdateCameraFieldOfView(__this,0x28,(MethodInfo *)0x0);
  pSVar3 = (__this->fields)._______;
  if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) {
LAB_1802db53b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    uVar5 = iVar2 - 1;
    if (-1 < (int)uVar5) {
      lVar6 = (longlong)(int)uVar5 * 8 + 0x20;
      do {
        pSVar3 = (__this->fields)._______;
        if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1802db53b;
        if ((uint)(pSVar3->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        uVar4 = *(undefined8 *)((longlong)((pSVar3->fields)._items)->m_Items + lVar6 + -0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar4,0);
        lVar6 = lVar6 + -8;
        uVar5 = uVar5 - 1;
      } while (-1 < (int)uVar5);
    }
    pSVar3 = (__this->fields)._______;
    if (pSVar3 == (System_Collections_Generic_List_GameObject__o *)0x0) goto LAB_1802db53b;
    iVar2 = (pSVar3->fields)._size;
    if (0 < iVar2) {
      System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
      (pSVar3->fields)._size = 0;
    }
    piVar1 = &(pSVar3->fields)._version;
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== WorkConditionPanel$$OnDispose @ 1802db550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel__OnDispose(WorkConditionPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__OnDispose((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  return;
}


// ==== WorkConditionPanel$$ShowPanel @ 1802db570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel__ShowPanel
               (WorkConditionPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  byte bVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  ResTools_o *__this_00;
  System_String_o *name;
  UnityEngine_UI_Button_o *pUVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  bool bVar7;
  intptr_t *piVar8;
  Il2CppObject *pIVar9;
  Il2CppClass *pIVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_Sprite__o *action;
  undefined8 *puVar13;
  code *pcVar14;
  UnityEngine_Events_UnityAction_o *pUVar15;
  undefined8 uVar16;
  int iVar17;
  UnityEngine_Sprite_o *pUVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong lVar21;
  Il2CppObject *pIVar22;
  uint uVar23;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar23 = 0;
  if (DAT_1826c0bac == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0bac = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  WorkConditionPanel__UpdateCameraFieldOfView(__this,0x19,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pIVar9 = objs->m_Items[0];
    if (pIVar9 != (Il2CppObject *)0x0) {
      bVar1 = (System_Collections_Generic_List<WorkConfitionData>_TypeInfo->_2).typeHierarchyDepth;
      if (((pIVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pIVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)System_Collections_Generic_List<WorkConfitionData>_TypeInfo)) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      pIVar22 = (Il2CppObject *)0x0;
      if (bVar7) {
        pIVar22 = pIVar9;
      }
      if (pIVar22 != (Il2CppObject *)0x0) {
        lVar21 = 0x20;
        for (; (int)uVar23 < *(int *)&pIVar22[1].monitor; uVar23 = uVar23 + 1) {
          pIVar9 = (Il2CppObject *)FUN_18011e230(WorkConditionPanel_<>c__DisplayClass11_0_TypeInfo);
          if (*(uint *)&pIVar22[1].monitor <= uVar23) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar20 = *(longlong *)
                    ((longlong)&(((Il2CppClass *)((pIVar22[1].klass)->vtable + -0x13))->_1).image +
                    lVar21);
          pUVar2 = (__this->fields).prefab;
          pUVar3 = (__this->fields).parent;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar10 = (Il2CppClass *)
                    UnityEngine_Object__Instantiate<object>
                              (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if ((pIVar9 == (Il2CppObject *)0x0) ||
             (pIVar9[1].klass = pIVar10, pIVar10 == (Il2CppClass *)0x0)) goto LAB_1802dbb97;
          UnityEngine_GameObject__SetActive(pIVar10,1,0);
          if ((pIVar9[1].klass == (Il2CppClass *)0x0) ||
             ((((lVar11 = UnityEngine_GameObject__get_transform(pIVar9[1].klass,0), lVar11 == 0 ||
                (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0), lVar11 == 0)) ||
               (plVar12 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar11,Method_UnityEngine_Component_GetComponent<Text>__),
               lVar20 == 0)) || (plVar12 == (longlong *)0x0)))) goto LAB_1802dbb97;
          (**(code **)(*plVar12 + 0x5e0))
                    (plVar12,*(undefined8 *)(lVar20 + 0x20),*(undefined8 *)(*plVar12 + 0x5e8));
          pIVar10 = pIVar9[1].klass;
          if (*(char *)(lVar20 + 0x10) == '\0') {
            if (((pIVar10 == (Il2CppClass *)0x0) ||
                (lVar11 = UnityEngine_GameObject__get_transform(pIVar10,0), lVar11 == 0)) ||
               ((lVar11 = UnityEngine_Transform__Find(lVar11,STR_satisfy_Image_2705b98,0),
                lVar11 == 0 ||
                (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar11,Method_UnityEngine_Component_GetComponent<Image>__),
                lVar11 == 0)))) goto LAB_1802dbb97;
            pUVar18 = (__this->fields).errorSprite;
          }
          else {
            if (((pIVar10 == (Il2CppClass *)0x0) ||
                (lVar11 = UnityEngine_GameObject__get_transform(pIVar10,0), lVar11 == 0)) ||
               ((lVar11 = UnityEngine_Transform__Find(lVar11,STR_satisfy_Image_2705b98,0),
                lVar11 == 0 ||
                (lVar11 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar11,Method_UnityEngine_Component_GetComponent<Image>__),
                lVar11 == 0)))) goto LAB_1802dbb97;
            pUVar18 = (__this->fields).correctSprite;
          }
          UnityEngine_UI_Image__set_sprite(lVar11,pUVar18,0);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1802dbb97;
          __this_00 = (pFVar4->fields).m_ResTools;
          name = *(System_String_o **)(lVar20 + 0x18);
          action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
          piVar8 = Method_WorkConditionPanel_<>c__DisplayClass11_0_<ShowPanel>b__1__;
          (action->fields).super.super.method_ptr =
               *Method_WorkConditionPanel_<>c__DisplayClass11_0_<ShowPanel>b__1__;
          (action->fields).super.super.method = (intptr_t)piVar8;
          (action->fields).super.super.m_target = pIVar9;
          if (__this_00 == (ResTools_o *)0x0) goto LAB_1802dbb97;
          ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
          lVar20 = *(longlong *)(lVar20 + 0x18);
          if (lVar20 == STR_rjgz_gztb_2706480) {
LAB_1802db930:
            if (((pIVar9[1].klass == (Il2CppClass *)0x0) ||
                (lVar20 = UnityEngine_GameObject__get_transform(pIVar9[1].klass,0), lVar20 == 0)) ||
               (lVar20 = UnityEngine_Transform__Find(lVar20,STR_pic_2704628,0), lVar20 == 0))
            goto LAB_1802dbb97;
            lVar20 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(lVar20,0);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar13 = (undefined8 *)UnityEngine_Vector3__get_one(&local_48,0);
            if (lVar20 == 0) goto LAB_1802dbb97;
            local_58 = *puVar13;
            local_50 = *(undefined4 *)(puVar13 + 1);
            if (DAT_1826cae70 == (code *)0x0) {
              pcVar14 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar14 == (code *)0x0) {
                uVar16 = FUN_180116240(
                                      "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar16,0);
              }
              DAT_1826cae70 = pcVar14;
            }
            (*DAT_1826cae70)(lVar20,&local_58);
            if ((((pIVar9[1].klass == (Il2CppClass *)0x0) ||
                 (lVar20 = UnityEngine_GameObject__get_transform(pIVar9[1].klass,0), lVar20 == 0))
                || (lVar20 = UnityEngine_Transform__Find(lVar20,STR_pic_2704628,0), lVar20 == 0)) ||
               (lVar20 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar20,
                                    Method_UnityEngine_Component_GetComponent<RectTransform>__),
               lVar20 == 0)) goto LAB_1802dbb97;
            UnityEngine_RectTransform__set_sizeDelta(lVar20,0x4208000042480000,0);
          }
          else if (((lVar20 != 0) && (STR_rjgz_gztb_2706480 != 0)) &&
                  (iVar17 = *(int *)(lVar20 + 0x10),
                  iVar17 == *(int *)(STR_rjgz_gztb_2706480 + 0x10))) {
            plVar12 = (longlong *)(lVar20 + 0x14);
            plVar19 = (longlong *)(STR_rjgz_gztb_2706480 + 0x14);
            for (; 0xb < iVar17; iVar17 = iVar17 + -0xc) {
              if (((*plVar12 != *plVar19) || (plVar12[1] != plVar19[1])) ||
                 (plVar12[2] != plVar19[2])) {
                bVar7 = false;
                goto LAB_1802db928;
              }
              plVar12 = plVar12 + 3;
              plVar19 = plVar19 + 3;
            }
            if (0 < iVar17) {
              lVar20 = (longlong)plVar19 - (longlong)plVar12;
              do {
                if ((int)*plVar12 != *(int *)(lVar20 + (longlong)plVar12)) break;
                plVar12 = (longlong *)((longlong)plVar12 + 4);
                iVar17 = iVar17 + -2;
              } while (0 < iVar17);
            }
            bVar7 = iVar17 < 1;
LAB_1802db928:
            if (bVar7) goto LAB_1802db930;
          }
          if ((__this->fields)._______ == (System_Collections_Generic_List_GameObject__o *)0x0)
          goto LAB_1802dbb97;
          System_Collections_Generic_List<lossItemInfo>__Add();
          lVar21 = lVar21 + 8;
        }
        pUVar5 = (__this->fields).overBtn;
        if ((pUVar5 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar6 = (pUVar5->fields).m_OnClick,
           pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar6,0);
          pUVar5 = (__this->fields).overBtn;
          if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar6 = (pUVar5->fields).m_OnClick;
            if ((((WorkConditionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((WorkConditionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pUVar15 = WorkConditionPanel_<>c_TypeInfo->static_fields->__9__11_0;
            if (pUVar15 == (UnityEngine_Events_UnityAction_o *)0x0) {
              if ((((WorkConditionPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((WorkConditionPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pIVar9 = (Il2CppObject *)WorkConditionPanel_<>c_TypeInfo->static_fields->__9;
              pUVar15 = (UnityEngine_Events_UnityAction_o *)
                        FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              piVar8 = Method_WorkConditionPanel_<>c_<ShowPanel>b__11_0__;
              (pUVar15->fields).super.super.method_ptr =
                   *Method_WorkConditionPanel_<>c_<ShowPanel>b__11_0__;
              (pUVar15->fields).super.super.method = (intptr_t)piVar8;
              (pUVar15->fields).super.super.m_target = pIVar9;
              WorkConditionPanel_<>c_TypeInfo->static_fields->__9__11_0 = pUVar15;
            }
            if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar15,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_1802dbb97:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== WorkConditionPanel$$.ctor @ 1802dbbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel___ctor(WorkConditionPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0abf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57f1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0abf = '\x01';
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


// ==== WorkConditionPanel.<>c$$.cctor @ 1802dbc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel_<>c___cctor(MethodInfo *method)

{
  WorkConditionPanel___c_o *pWVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b05 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5304c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b05 = '\x01';
  }
  pWVar1 = (WorkConditionPanel___c_o *)FUN_18011e230(WorkConditionPanel_<>c_TypeInfo);
  WorkConditionPanel_<>c_TypeInfo->static_fields->__9 = pWVar1;
  return;
}


// ==== WorkConditionPanel.<>c$$<ShowPanel>b__11_0 @ 1802dbd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel_<>c__<ShowPanel>b__11_0(WorkConditionPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c0b11 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x51078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5107c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b11 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x37,(MethodInfo *)0x0);
  return;
}


// ==== WorkConditionPanel.<>c__DisplayClass11_0$$<ShowPanel>b__1 @ 1802dbda0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkConditionPanel_<>c__DisplayClass11_0__<ShowPanel>b__1
               (WorkConditionPanel___c__DisplayClass11_0_o *__this,UnityEngine_Sprite_o *o,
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
  
  if (DAT_1826c0b64 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x518dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b64 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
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
    if (((lVar4 != 0) && (lVar4 = UnityEngine_Transform__Find(lVar4,STR_pic_2704628,0), lVar4 != 0))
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


