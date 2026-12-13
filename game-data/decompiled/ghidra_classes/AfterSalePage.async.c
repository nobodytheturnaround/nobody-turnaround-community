// ==== AfterSalePage.<>c__DisplayClass16_0.<<UpdateChildGameObject>b__1>d$$MoveNext -> FUN_180551380 @ 180551380

/* WARNING: Type propagation algorithm not settling */

void FUN_180551380(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *pUVar2;
  Il2CppClass *pIVar3;
  System_Exception_o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  ResTools_o *__this;
  Il2CppObject *pIVar6;
  void *pvVar7;
  undefined8 *puVar8;
  bool bVar9;
  intptr_t *piVar10;
  uint uVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  ItemGoodsConfig_o *pIVar19;
  System_String_o *pSVar20;
  undefined8 uVar21;
  System_Action_Sprite__o *action;
  longlong *plVar22;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar23;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  local_res10 = param_2;
  if (DAT_1826c3852 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x509e4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3852 = '\x01';
  }
  pUVar2 = *(UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o **)
            (param_1 + 10);
  if (*param_1 == 0) {
    pEVar23 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar23 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar23->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar23->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar23);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
  }
  else {
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  FUN_18011e230(AfterSalePage_<>c__DisplayClass16_1_TypeInfo);
    if (local_res10 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (local_res10->fields).value.fields.m_InternalOp = pUVar2;
    if (pUVar2 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)
                  0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14._0_4_ = (pUVar2->fields).m_referenceCount;
    lVar14._4_4_ = (pUVar2->fields).m_Status;
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar14 = (*DAT_1826cdc30)(lVar14);
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar15 = (*DAT_1826cdc30)(pIVar6);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = 0;
    local_70 = 0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)")
        ;
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cade8 = pcVar13;
    }
    (*DAT_1826cade8)(lVar14,&local_78);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = local_78;
    uStack_50 = CONCAT44(uStack_50._4_4_,local_70);
    local_68 = 0;
    local_60 = 0;
    if (DAT_1826ca928 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240(
                              "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826ca928 = pcVar13;
    }
    (*DAT_1826ca928)(lVar15,&local_58);
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar3 = pIVar6[6].klass;
    if (pIVar3 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pIVar3);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_58 = local_68;
    uStack_50 = CONCAT44(uStack_50._4_4_,local_60);
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240(
                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826ca9c0 = pcVar13;
    }
    (*DAT_1826ca9c0)(lVar14,&local_58);
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar3 = pIVar6[6].klass;
    if (pIVar3 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826ccce0 = pcVar13;
    }
    (*DAT_1826ccce0)(pIVar3,1);
    uVar21 = STR_GoodsPic_Text_2708b28;
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar3 = pIVar6[6].klass;
    if (pIVar3 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pIVar3);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Transform__Find(lVar14,uVar21);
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
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar16 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
    pSVar4 = (pUVar2->fields).m_Error;
    if (pSVar4 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19 = OnLineOrderInfo__get_itemGoodsConfig((OnLineOrderInfo_o *)pSVar4,(MethodInfo *)0x0);
    if (pIVar19 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar20 = (pIVar19->fields).itemName;
    if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar20 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar20,(((pSVar18->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar18->m_Items[0] = (Il2CppObject *)pSVar20;
    if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar20);
    uVar21 = STR_Image_Text__3__2709280;
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar3 = pIVar6[6].klass;
    if (pIVar3 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pIVar3);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Transform__Find(lVar14,uVar21);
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
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar16 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar4 = (pUVar2->fields).m_Error;
    if (pSVar4 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar6 = (pSVar4->fields)._dynamicMethods;
    if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar6 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(pIVar6,(((pSVar18->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar21 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar21,0);
    }
    pSVar18->m_Items[0] = pIVar6;
    if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar20 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar16 + 0x5e0))(plVar16,pSVar20,*(undefined8 *)(*plVar16 + 0x5e8));
    uVar21 = STR_GoodsPic_Image_2709010;
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar3 = pIVar6[6].klass;
    if (pIVar3 == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar21 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar21,0);
      }
      DAT_1826cbf40 = pcVar13;
    }
    lVar14 = (*DAT_1826cbf40)(pIVar3);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Transform__Find(lVar14,uVar21,0);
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
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar21 = UnityEngine_Component__GetComponent<Renderer>(lVar14);
    pEVar23 = local_res10;
    (local_res10->fields).fromPool = (bool)(char)uVar21;
    (local_res10->fields).state = (char)((ulonglong)uVar21 >> 8);
    *(int6 *)&(local_res10->fields).field_0x2 = (int6)((ulonglong)uVar21 >> 0x10);
    pSVar4 = (pUVar2->fields).m_Error;
    if (pSVar4 == (System_Exception_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19 = OnLineOrderInfo__get_itemGoodsConfig((OnLineOrderInfo_o *)pSVar4,(MethodInfo *)0x0);
    if (pIVar19 == (ItemGoodsConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,(pIVar19->fields).itemID);
    uVar21 = FUN_18011de60(int_TypeInfo,&local_res10);
    uVar21 = System_String__Concat(STR_item__26f53d8,uVar21,0);
    *(undefined8 *)(param_1 + 0xc) = uVar21;
    lVar14 = *(longlong *)&(pEVar23->fields).fromPool;
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(lVar14 + 200);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = UnityEngine_Object__get_name(lVar14,0);
    lVar14 = *(longlong *)(param_1 + 0xc);
    if (lVar15 == lVar14) goto LAB_180551df4;
    if (((lVar15 != 0) && (lVar14 != 0)) &&
       (iVar12 = *(int *)(lVar15 + 0x10), iVar12 == *(int *)(lVar14 + 0x10))) {
      plVar16 = (longlong *)(lVar15 + 0x14);
      plVar22 = (longlong *)(lVar14 + 0x14);
      if (0xb < iVar12) {
        do {
          if (((*plVar16 != *plVar22) ||
              (*(longlong *)((lVar15 - lVar14) + 8 + (longlong)plVar22) != plVar22[1])) ||
             (*(longlong *)((lVar15 - lVar14) + 0x10 + (longlong)plVar22) != plVar22[2])) {
            bVar9 = false;
            goto LAB_180551b8e;
          }
          plVar16 = plVar16 + 3;
          plVar22 = plVar22 + 3;
          iVar12 = iVar12 + -0xc;
        } while (0xb < iVar12);
      }
      if (0 < iVar12) {
        lVar15 = (longlong)plVar22 - (longlong)plVar16;
        do {
          if ((int)*plVar16 != *(int *)(lVar15 + (longlong)plVar16)) break;
          plVar16 = (longlong *)((longlong)plVar16 + 4);
          iVar12 = iVar12 + -2;
        } while (0 < iVar12);
      }
      bVar9 = iVar12 < 1;
LAB_180551b8e:
      if (bVar9) goto LAB_180551df4;
    }
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar7 = pIVar6[4].monitor;
    if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = *(longlong *)((longlong)pvVar7 + 0x58);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar15 = *(longlong *)(lVar15 + 0xa0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar8 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar11 = (*(code *)*puVar8)(lVar15,lVar14,puVar8);
    if (-1 < (int)uVar11) {
      lVar14 = *(longlong *)(lVar15 + 0x18);
      if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar14 + 0x18) <= uVar11) {
        uVar21 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar21,0);
      }
      puVar8 = (undefined8 *)((longlong)(int)uVar11 * 0x20 + 0x30 + lVar14);
      local_58 = *puVar8;
      uStack_50 = puVar8[1];
      lVar15._0_1_ = (pEVar23->fields).fromPool;
      lVar15._1_1_ = (pEVar23->fields).state;
      lVar15._2_6_ = *(undefined6 *)&(pEVar23->fields).field_0x2;
      uVar21 = FUN_1817d3be0(&local_58,
                             Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<Sprite>_get_Result__
                            );
      if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(lVar15,uVar21,0);
      goto LAB_180551df4;
    }
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar5->fields).m_ResTools;
    pSVar20 = *(System_String_o **)(param_1 + 0xc);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_AfterSalePage_<>c__DisplayClass16_1_<UpdateChildGameObject>b__2__;
    (action->fields).super.super.method_ptr =
         *Method_AfterSalePage_<>c__DisplayClass16_1_<UpdateChildGameObject>b__2__;
    (action->fields).super.super.method = (intptr_t)piVar10;
    (action->fields).super.super.m_target = (Il2CppObject *)pEVar23;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar23 = ResTools__LoadSprite(__this,pSVar20,action,(MethodInfo *)0x0);
    if (pEVar23 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar23;
    if ((pEVar23->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0xe) = pEVar23;
      FUN_1810d0770(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_AfterSalePage_<>c__DisplayClass16_0_<<UpdateChildGameObject>b__1>d>__
                   );
      return;
    }
  }
  if (pEVar23 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_58,pEVar23,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (pUVar2 == (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0)
  {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar6 = (pUVar2->fields)._Result_k__BackingField;
  if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pvVar7 = pIVar6[4].monitor;
  if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)((longlong)pvVar7 + 0x58);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(lVar14 + 0xa0);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar8 = *(undefined8 **)
            (*(longlong *)
              (*(longlong *)
                (
                Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_ContainsKey__
                + 0x18) + 0xc0) + 0x88);
  iVar12 = (*(code *)*puVar8)(lVar14,*(undefined8 *)(param_1 + 0xc),puVar8);
  if (iVar12 < 0) {
    pIVar6 = (pUVar2->fields)._Result_k__BackingField;
    if (pIVar6 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar7 = pIVar6[4].monitor;
    if (pvVar7 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)((longlong)pvVar7 + 0x58);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(lVar14 + 0xa0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar8 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<string,_AsyncOperationHandle<Sprite>>_Add__
                  + 0x18) + 0xc0) + 0x90);
    (*(code *)*puVar8)(lVar14,*(undefined8 *)(param_1 + 0xc),&local_58,2,puVar8);
  }
LAB_180551df4:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


