// ==== GoodsOrderPage.<>c__DisplayClass23_0.<<UpdateChildGameObject>b__1>d$$MoveNext -> FUN_1805f6130 @ 1805f6130

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f6130(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar3;
  void *pvVar4;
  System_Exception_o *pSVar5;
  System_Runtime_Serialization_SafeSerializationManager_o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  ResTools_o *__this;
  Il2CppObject *pIVar8;
  Il2CppClass *pIVar9;
  Il2CppClass **ppIVar10;
  undefined8 *puVar11;
  bool bVar12;
  intptr_t *piVar13;
  uint uVar14;
  int iVar15;
  code *pcVar16;
  longlong lVar17;
  longlong lVar18;
  longlong *plVar19;
  LanguageTools_o *pLVar20;
  System_Object_array *pSVar21;
  ItemGoodsConfig_o *pIVar22;
  System_String_o *pSVar23;
  UnityEngine_Transform_o *pUVar24;
  UnityEngine_UI_Text_o *pUVar25;
  undefined8 uVar26;
  System_Action_Sprite__o *action;
  longlong *plVar27;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar28;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c3bb7 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509dc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3bb7 = '\x01';
  }
  pUVar3 = *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
            (param_1 + 10);
  if (*param_1 == 0) {
    pEVar28 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe);
    if (pEVar28 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar28 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar28->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar28->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar28);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  FUN_18011e230(GoodsOrderPage_<>c__DisplayClass23_1_TypeInfo);
    if (local_res10 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (local_res10->fields).value.fields.m_InternalOp = pUVar3;
    if (pUVar3 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)
                  0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17._0_4_ = (pUVar3->fields).m_referenceCount;
    lVar17._4_4_ = (pUVar3->fields).m_Status;
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cdc30 = pcVar16;
    }
    lVar17 = (*DAT_1826cdc30)(lVar17);
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cdc30 = pcVar16;
    }
    lVar18 = (*DAT_1826cdc30)(pIVar8);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = 0;
    local_70 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cade8 = pcVar16;
    }
    (*DAT_1826cade8)(lVar17,&local_78);
    if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = local_78;
    uStack_50 = CONCAT44(uStack_50._4_4_,local_70);
    local_68 = 0;
    local_60 = 0;
    if (DAT_1826ca928 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240(
                              "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826ca928 = pcVar16;
    }
    (*DAT_1826ca928)(lVar18,&local_58);
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = pIVar8[7].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cbf40 = pcVar16;
    }
    lVar17 = (*DAT_1826cbf40)(pvVar4);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = local_68;
    uStack_50 = CONCAT44(uStack_50._4_4_,local_60);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826ca9c0 = pcVar16;
    }
    (*DAT_1826ca9c0)(lVar17,&local_58);
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = pIVar8[7].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826ccce0 = pcVar16;
    }
    (*DAT_1826ccce0)(pvVar4,1);
    uVar26 = STR_GoodsPic_Text_2708b28;
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = pIVar8[7].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cbf40 = pcVar16;
    }
    lVar17 = (*DAT_1826cbf40)(pvVar4);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = UnityEngine_Transform__Find(lVar17,uVar26);
    if (DAT_1826c4cea == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pSVar5 = (pUVar3->fields).m_Error;
    if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar22 = OnLineOrderInfo__get_itemGoodsConfig((OnLineOrderInfo_o *)pSVar5,(MethodInfo *)0x0);
    if (pIVar22 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar23 = (pIVar22->fields).itemName;
    if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar23 != (System_String_o *)0x0) &&
       (lVar17 = FUN_18011e180(pSVar23,(((pSVar21->obj).klass)->_1).element_class), lVar17 == 0)) {
      uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    if ((int)pSVar21->max_length == 0) {
      uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar26,0);
    }
    pSVar21->m_Items[0] = (Il2CppObject *)pSVar23;
    if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
    if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23);
    pSVar23 = STR_Image_Text__4__26f8b08;
    pSVar5 = (pUVar3->fields).m_Error;
    if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar15 = *(int *)((longlong)&(pSVar5->fields).captured_traces + 4);
    if (iVar15 == 1) {
      pIVar8 = (pUVar3->fields)._Result_k__BackingField;
      if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvVar4 = pIVar8[7].monitor;
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar16 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cbf40 = pcVar16;
      }
      lVar17 = (*DAT_1826cbf40)(pvVar4);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = UnityEngine_Transform__Find(lVar17,pSVar23);
      if (DAT_1826c4cea == '\0') {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____2722bc8 != (Il2CppObject *)0x0) &&
         (lVar17 = FUN_18011e180(STR____2722bc8,(((pSVar21->obj).klass)->_1).element_class),
         lVar17 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar21->m_Items[0] = STR____2722bc8;
      if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      uVar26 = System_String__Concat(pSVar23,STR___26fbc88,0);
      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar26,*(undefined8 *)(*plVar19 + 0x5e8));
      pSVar23 = STR_Image_Text__4__26f8b08;
      pIVar8 = (pUVar3->fields)._Result_k__BackingField;
      if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvVar4 = pIVar8[7].monitor;
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar16 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cbf40 = pcVar16;
      }
      lVar17 = (*DAT_1826cbf40)(pvVar4);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = UnityEngine_Transform__Find(lVar17,pSVar23,0);
      if (DAT_1826c4cea == '\0') {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                      &local_58);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_58 = CONCAT44(_UNK_182366ff4,_DAT_182366ff0);
      uStack_50 = CONCAT44(_UNK_182366ffc,_UNK_182366ff8);
      (**(code **)(*plVar19 + 0x2a0))(plVar19,&local_58);
      pSVar23 = STR_Image_Text__3__2709280;
      pIVar8 = (pUVar3->fields)._Result_k__BackingField;
      if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pvVar4 = pIVar8[7].monitor;
      if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar16 == (code *)0x0) {
          uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar26,0);
        }
        DAT_1826cbf40 = pcVar16;
      }
      lVar17 = (*DAT_1826cbf40)(pvVar4);
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar17 = UnityEngine_Transform__Find(lVar17,pSVar23);
      if (DAT_1826c4cea == '\0') {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490));
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cea = '\x01';
      }
      if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar19 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
      pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar5 = (pUVar3->fields).m_Error;
      if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar6 = (pSVar5->fields)._safeSerializationManager;
      if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar6 != (System_Runtime_Serialization_SafeSerializationManager_o *)0x0) &&
         (lVar17 = FUN_18011e180(pSVar6,(((pSVar21->obj).klass)->_1).element_class), lVar17 == 0)) {
        uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      if ((int)pSVar21->max_length == 0) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      pSVar21->m_Items[0] = (Il2CppObject *)pSVar6;
      if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
      if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar19 + 0x5e0))(plVar19,pSVar23,*(undefined8 *)(*plVar19 + 0x5e8));
    }
    else {
      if (iVar15 == 0) {
        pIVar8 = (pUVar3->fields)._Result_k__BackingField;
        if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar24 = UIFindHelper__FindDeepChild
                            (pIVar8[7].monitor,STR_Image_Text__4__26f8b08,(MethodInfo *)0x0);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____2722428 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(STR____2722428,(((pSVar21->obj).klass)->_1).element_class),
           lVar17 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar21->m_Items[0] = STR____2722428;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        uVar26 = System_String__Concat(pSVar23,STR___26fbc88,0);
        if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar25->klass->vtable)._75_set_text.methodPtr)(pUVar25,uVar26);
        pIVar8 = (pUVar3->fields)._Result_k__BackingField;
        if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar24 = UIFindHelper__FindDeepChild
                            (pIVar8[7].monitor,STR_Image_Text__4__26f8b08,(MethodInfo *)0x0);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58 = CONCAT44(_UNK_182366f94,_DAT_182366f90);
        uStack_50 = CONCAT44(_UNK_182366f9c,_UNK_182366f98);
        (*(pUVar25->klass->vtable)._23_set_color.methodPtr)(pUVar25,&local_58);
        pIVar8 = (pUVar3->fields)._Result_k__BackingField;
        if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar24 = UIFindHelper__FindDeepChild
                            (pIVar8[7].monitor,STR_Image_Text__3__2709280,(MethodInfo *)0x0);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar5 = (pUVar3->fields).m_Error;
        if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = (pSVar5->fields)._source;
        if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar23 != (System_String_o *)0x0) &&
           (lVar17 = FUN_18011e180(pSVar23,(((pSVar21->obj).klass)->_1).element_class), lVar17 == 0)
           ) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar21->m_Items[0] = (Il2CppObject *)pSVar23;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      else {
        if (iVar15 != -1) goto LAB_1805f6e1d;
        pIVar8 = (pUVar3->fields)._Result_k__BackingField;
        if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar24 = UIFindHelper__FindDeepChild
                            (pIVar8[7].monitor,STR_Image_Text__4__26f8b08,(MethodInfo *)0x0);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____2722370 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(STR____2722370,(((pSVar21->obj).klass)->_1).element_class),
           lVar17 == 0)) {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar21->m_Items[0] = STR____2722370;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        uVar26 = System_String__Concat(pSVar23,STR___26fbc88,0);
        if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (*(pUVar25->klass->vtable)._75_set_text.methodPtr)(pUVar25,uVar26);
        pIVar8 = (pUVar3->fields)._Result_k__BackingField;
        if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar24 = UIFindHelper__FindDeepChild
                            (pIVar8[7].monitor,STR_Image_Text__4__26f8b08,(MethodInfo *)0x0);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_58 = CONCAT44(_UNK_182366fb4,_DAT_182366fb0);
        uStack_50 = CONCAT44(_UNK_182366fbc,_UNK_182366fb8);
        (*(pUVar25->klass->vtable)._23_set_color.methodPtr)(pUVar25,&local_58);
        pIVar8 = (pUVar3->fields)._Result_k__BackingField;
        if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar24 = UIFindHelper__FindDeepChild
                            (pIVar8[7].monitor,STR_Image_Text__3__2709280,(MethodInfo *)0x0);
        pUVar25 = Extension__Text(pUVar24,(MethodInfo *)0x0);
        pLVar20 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar21 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar5 = (pUVar3->fields).m_Error;
        if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pIVar8 = *(Il2CppObject **)&(pSVar5->fields)._HResult;
        if (pSVar21 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar8 != (Il2CppObject *)0x0) &&
           (lVar17 = FUN_18011e180(pIVar8,(((pSVar21->obj).klass)->_1).element_class), lVar17 == 0))
        {
          uVar26 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        if ((int)pSVar21->max_length == 0) {
          uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar26,0);
        }
        pSVar21->m_Items[0] = pIVar8;
        if (pLVar20 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar23 = LanguageTools__GetLanguage(pLVar20,pSVar21,(MethodInfo *)0x0);
        if (pUVar25 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      (*(pUVar25->klass->vtable)._75_set_text.methodPtr)
                (pUVar25,pSVar23,(pUVar25->klass->vtable)._75_set_text.method);
    }
LAB_1805f6e1d:
    uVar26 = STR_num__1__26f9428;
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = pIVar8[7].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cbf40 = pcVar16;
    }
    lVar17 = (*DAT_1826cbf40)(pvVar4);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = UnityEngine_Transform__Find(lVar17,uVar26,0);
    if (DAT_1826c4cea == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cea = '\x01';
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar19 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar17,Method_UnityEngine_Component_GetComponent<Text>__);
    pSVar5 = (pUVar3->fields).m_Error;
    if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar2 = *(undefined4 *)&(pSVar5->fields).native_trace_ips;
    uVar26 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar26 = System_Number__FormatInt32(uVar2,0,uVar26,0);
    if (plVar19 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar19 + 0x5e0))(plVar19,uVar26,*(undefined8 *)(*plVar19 + 0x5e8));
    uVar26 = STR_StarLine__1__Image_26f92f8;
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = pIVar8[7].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cbf40 = pcVar16;
    }
    lVar17 = (*DAT_1826cbf40)(pvVar4);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = UnityEngine_Transform__Find(lVar17,uVar26,0);
    if (DAT_1826c4cb8 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar17,Method_UnityEngine_Component_GetComponent<Image>__);
    pSVar5 = (pUVar3->fields).m_Error;
    if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_fillAmount
              (lVar17,(float)*(int *)&(pSVar5->fields).native_trace_ips / DAT_1823663b4,0);
    uVar26 = STR_GoodsPic_Image_2709010;
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = pIVar8[7].monitor;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar16 == (code *)0x0) {
        uVar26 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar26,0);
      }
      DAT_1826cbf40 = pcVar16;
    }
    lVar17 = (*DAT_1826cbf40)(pvVar4);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = UnityEngine_Transform__Find(lVar17,uVar26,0);
    if (DAT_1826c4cb8 == '\0') {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar26 = UnityEngine_Component__GetComponent<Renderer>(lVar17);
    pEVar28 = local_res10;
    (local_res10->fields).fromPool = (bool)(char)uVar26;
    (local_res10->fields).state = (char)((ulonglong)uVar26 >> 8);
    *(int6 *)&(local_res10->fields).field_0x2 = (int6)((ulonglong)uVar26 >> 0x10);
    pSVar5 = (pUVar3->fields).m_Error;
    if (pSVar5 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar22 = OnLineOrderInfo__get_itemGoodsConfig((OnLineOrderInfo_o *)pSVar5,(MethodInfo *)0x0);
    if (pIVar22 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,(pIVar22->fields).itemID);
    uVar26 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar26 = System_String__Concat(STR_item__26f53d8,uVar26,0);
    *(undefined8 *)(param_1 + 0xc) = uVar26;
    lVar17 = *(longlong *)&(pEVar28->fields).fromPool;
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar17 = *(longlong *)(lVar17 + 200);
    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar18 = UnityEngine_Object__get_name(lVar17,0);
    lVar17 = *(longlong *)(param_1 + 0xc);
    if (lVar18 == lVar17) goto LAB_1805f749d;
    if (((lVar18 != 0) && (lVar17 != 0)) &&
       (iVar15 = *(int *)(lVar18 + 0x10), iVar15 == *(int *)(lVar17 + 0x10))) {
      plVar19 = (longlong *)(lVar18 + 0x14);
      plVar27 = (longlong *)(lVar17 + 0x14);
      if (0xb < iVar15) {
        do {
          if (((*plVar19 != *plVar27) ||
              (*(longlong *)((longlong)plVar27 + (lVar18 - lVar17) + 8) != plVar27[1])) ||
             (*(longlong *)((longlong)plVar27 + (lVar18 - lVar17) + 0x10) != plVar27[2])) {
            bVar12 = false;
            goto LAB_1805f722e;
          }
          plVar19 = plVar19 + 3;
          plVar27 = plVar27 + 3;
          iVar15 = iVar15 + -0xc;
        } while (0xb < iVar15);
      }
      if (0 < iVar15) {
        lVar18 = (longlong)plVar27 - (longlong)plVar19;
        do {
          if ((int)*plVar19 != *(int *)(lVar18 + (longlong)plVar19)) break;
          plVar19 = (longlong *)((longlong)plVar19 + 4);
          iVar15 = iVar15 + -2;
        } while (0 < iVar15);
      }
      bVar12 = iVar15 < 1;
LAB_1805f722e:
      if (bVar12) goto LAB_1805f749d;
    }
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar9 = pIVar8[8].klass;
    if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar9 = (pIVar9->_1).parent;
    if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ppIVar10 = (pIVar9->_1).nestedTypes;
    if (ppIVar10 == (Il2CppClass **)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar11 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                   + 0x18) + 0xc0) + 0x88);
    uVar14 = (*(code *)*puVar11)(ppIVar10,lVar17,puVar11);
    if (-1 < (int)uVar14) {
      pIVar9 = ppIVar10[3];
      if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)&(pIVar9->_1).namespaze <= uVar14) {
        uVar26 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar26,0);
      }
      local_58 = pIVar9->vtable[(longlong)(int)uVar14 * 2U + 0xfffffffffffffff0].methodPtr;
      uStack_50 = *(undefined8 *)
                   ((longlong)(pIVar9->vtable + (longlong)(int)uVar14 * 2U + 0xfffffffffffffff0) + 8
                   );
      lVar18._0_1_ = (pEVar28->fields).fromPool;
      lVar18._1_1_ = (pEVar28->fields).state;
      lVar18._2_6_ = *(undefined6 *)&(pEVar28->fields).field_0x2;
      uVar26 = FUN_1817d3be0(&local_58,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(lVar18,uVar26,0);
      goto LAB_1805f749d;
    }
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar7 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar7->fields).m_ResTools;
    pSVar23 = *(System_String_o **)(param_1 + 0xc);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar13 = Method_GoodsOrderPage_<>c__DisplayClass23_1_<UpdateChildGameObject>b__2__;
    (action->fields).super.super.method_ptr =
         *Method_GoodsOrderPage_<>c__DisplayClass23_1_<UpdateChildGameObject>b__2__;
    (action->fields).super.super.method = (intptr_t)piVar13;
    (action->fields).super.super.m_target = (Il2CppObject *)pEVar28;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar28 = ResTools__LoadSprite(__this,pSVar23,action,(MethodInfo *)0x0);
    if (pEVar28 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar28;
    if ((pEVar28->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe) = pEVar28;
      FUN_1812434c0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_GoodsOrderPage_<>c__DisplayClass23_0_<<UpdateChildGameObject>b__1>d>__
                   );
      return;
    }
  }
  if (pEVar28 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_58,pEVar28,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (pUVar3 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0)
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar8 = (pUVar3->fields)._Result_k__BackingField;
  if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar9 = pIVar8[8].klass;
  if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar9 = (pIVar9->_1).parent;
  if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ppIVar10 = (pIVar9->_1).nestedTypes;
  if (ppIVar10 == (Il2CppClass **)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar11 = *(undefined8 **)
             (*(longlong *)
               (*(longlong *)
                 (
                 Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                 + 0x18) + 0xc0) + 0x88);
  iVar15 = (*(code *)*puVar11)(ppIVar10,*(undefined8 *)(param_1 + 0xc),puVar11);
  if (iVar15 < 0) {
    pIVar8 = (pUVar3->fields)._Result_k__BackingField;
    if (pIVar8 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar9 = pIVar8[8].klass;
    if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar9 = (pIVar9->_1).parent;
    if (pIVar9 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    ppIVar10 = (pIVar9->_1).nestedTypes;
    if (ppIVar10 == (Il2CppClass **)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar11 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (
                   Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                   + 0x18) + 0xc0) + 0x90);
    (*(code *)*puVar11)(ppIVar10,*(undefined8 *)(param_1 + 0xc),&local_58,2,puVar11);
  }
LAB_1805f749d:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== GoodsOrderPage.<DelayShow>d__17$$MoveNext -> FUN_1807acf50 @ 1807acf50

void FUN_1807acf50(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  byte bVar1;
  longlong lVar2;
  System_Type_o *pSVar3;
  longlong lVar4;
  Il2CppObject *pIVar5;
  undefined8 uVar6;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  local_res10 = param_2;
  if (DAT_1826c46c8 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5ec + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c46c8 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    __this = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc);
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
    else {
      pSVar3 = (__this->fields).m_type;
      bVar1 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar3[0xc].monitor < bVar1) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar3[8].monitor + (ulonglong)bVar1 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this);
      }
      param_1[0xc] = 0;
      param_1[0xd] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar4 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)(lVar4 + 0x10) = 0x3727c5ac;
    __this = (System_Runtime_Serialization_SerializationEntry_o *)
             IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar4);
    local_res10 = __this;
    if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(char *)&(__this->fields).m_name == '\0') {
      *param_1 = 0;
      *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xc) = __this;
      FUN_1810cb090(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_GoodsOrderPage_<DelayShow>d__17>__
                   );
      return;
    }
  }
  if (__this == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  method = (MethodInfo *)0x0;
  IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this->fields).m_name);
  if (__this[1].fields.m_type != (System_Type_o *)0x0) {
    pIVar5 = System_Runtime_Serialization_SerializationEntry__get_Value(__this,method);
    uVar6 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar5,0);
    FUN_1800021e0(uVar6);
                    /* WARNING: Subroutine does not return */
    System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar6,0);
  }
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Toggle__Set(*(longlong *)(lVar2 + 0x18),1,1,0);
  if (*(longlong *)(lVar2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x18) + 0x110);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent<bool>__Invoke
            (lVar2,1,Method_UnityEngine_Events_UnityEvent<bool>_Invoke__);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


