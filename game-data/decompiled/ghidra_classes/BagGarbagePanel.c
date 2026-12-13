// ==== BagGarbagePanel.<>c__DisplayClass7_0$$<OnInit>b__0 @ 1806d0070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel_<>c__DisplayClass7_0__<OnInit>b__0
               (BagGarbagePanel___c__DisplayClass7_0_o *__this,bool b,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  BagGarbagePanel_o *__this_01;
  
  if (DAT_1826c41f5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52be0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52be4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41f5 = '\x01';
  }
  if (!b) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    if (__this_01 != (BagGarbagePanel_o *)0x0) {
      BagGarbagePanel__SetToggleValue(__this_01,(__this->fields).item,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BagGarbagePanel.<>c__DisplayClass8_0$$<OnWillShowPanel>b__0 @ 1806d0140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel_<>c__DisplayClass8_0__<OnWillShowPanel>b__0
               (BagGarbagePanel___c__DisplayClass8_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  uint uVar1;
  BagGarbagePanel_o *pBVar2;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar3;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar4;
  UnityEngine_UI_Image_o *pUVar5;
  char cVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c417a == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c417a = '\x01';
  }
  pBVar2 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(pBVar2,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pBVar2 = (__this->fields).__4__this;
  if (pBVar2 != (BagGarbagePanel_o *)0x0) {
    pSVar3 = (pBVar2->fields).itemBgInfos;
    uVar1 = (__this->fields).index;
    if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar1) {
LAB_1806d0297:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
      if ((pBVar4 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
         (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
        UnityEngine_UI_Image__set_sprite(pUVar5,o,0);
        pBVar2 = (__this->fields).__4__this;
        if (pBVar2 != (BagGarbagePanel_o *)0x0) {
          pSVar3 = (pBVar2->fields).itemBgInfos;
          uVar1 = (__this->fields).index;
          if (pSVar3 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
            if ((uint)(pSVar3->fields)._size <= uVar1) goto LAB_1806d0297;
            pBVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
            if ((pBVar4 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
               (pUVar5 = (pBVar4->fields).itemimage, pUVar5 != (UnityEngine_UI_Image_o *)0x0)) {
              local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
              uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
              (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                        (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BagGarbagePanel$$OnInit @ 180a665e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel__OnInit(BagGarbagePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar4;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar5;
  BagGarbagePanel_ItemGarbageInfo_array *pBVar6;
  UnityEngine_UI_Text_o *pUVar7;
  int iVar8;
  code *pcVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar15 = 0;
  if (DAT_1826c5674 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5674 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar9 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cdc30 = pcVar9;
  }
  lVar10 = (*DAT_1826cdc30)(__this);
  if (lVar10 != 0) {
    lVar10 = UnityEngine_Transform__Find(lVar10,STR_Scroll_View_Viewport_Content_2732a60,0);
    if (lVar10 != 0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar9 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cdc30 = pcVar9;
      }
      lVar10 = (*DAT_1826cdc30)(lVar10);
      if (lVar10 != 0) {
        while( true ) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ca918 = pcVar9;
          }
          iVar8 = (*DAT_1826ca918)(lVar10);
          if (iVar8 <= iVar15) break;
          lVar11 = FUN_18011e230(BagGarbagePanel_<>c__DisplayClass7_0_TypeInfo);
          if (lVar11 == 0) goto LAB_180a66af2;
          *(BagGarbagePanel_o **)(lVar11 + 0x18) = __this;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cac48 = pcVar9;
          }
          lVar12 = (*DAT_1826cac48)(lVar10,iVar15);
          lVar13 = FUN_18011e230(BagGarbagePanel_ItemGarbageInfo_TypeInfo);
          *(longlong *)(lVar11 + 0x10) = lVar13;
          if (lVar12 == 0) goto LAB_180a66af2;
          lVar12 = UnityEngine_Transform__Find(lVar12,STR_Items_2732888,0);
          if (lVar12 == 0) goto LAB_180a66af2;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          uVar14 = (*DAT_1826cda70)(lVar12);
          if (lVar13 == 0) goto LAB_180a66af2;
          *(undefined8 *)(lVar13 + 0x10) = uVar14;
          lVar12 = *(longlong *)(lVar11 + 0x10);
          if ((lVar12 == 0) || (*(longlong *)(lVar12 + 0x10) == 0)) goto LAB_180a66af2;
          uVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (*(longlong *)(lVar12 + 0x10),
                              Method_UnityEngine_GameObject_GetComponent<Image>__);
          *(undefined8 *)(lVar12 + 0x18) = uVar14;
          lVar12 = *(longlong *)(lVar11 + 0x10);
          if ((lVar12 == 0) || (lVar13 = *(longlong *)(lVar12 + 0x10), lVar13 == 0))
          goto LAB_180a66af2;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cbf40 = pcVar9;
          }
          lVar13 = (*DAT_1826cbf40)(lVar13);
          if (lVar13 == 0) goto LAB_180a66af2;
          lVar13 = UnityEngine_Transform__Find(lVar13,STR_Number_Text_26f93c0,0);
          if (lVar13 == 0) goto LAB_180a66af2;
          uVar14 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
          *(undefined8 *)(lVar12 + 0x20) = uVar14;
          lVar12 = *(longlong *)(lVar11 + 0x10);
          if ((lVar12 == 0) || (lVar13 = *(longlong *)(lVar12 + 0x10), lVar13 == 0))
          goto LAB_180a66af2;
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cbf40 = pcVar9;
          }
          lVar13 = (*DAT_1826cbf40)(lVar13);
          if (lVar13 == 0) goto LAB_180a66af2;
          lVar13 = UnityEngine_Transform__Find(lVar13,STR_Weight_26f8680,0);
          if (lVar13 == 0) goto LAB_180a66af2;
          uVar14 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
          *(undefined8 *)(lVar12 + 0x28) = uVar14;
          lVar12 = *(longlong *)(lVar11 + 0x10);
          if ((lVar12 == 0) || (*(longlong *)(lVar12 + 0x10) == 0)) goto LAB_180a66af2;
          uVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                             (*(longlong *)(lVar12 + 0x10),
                              Method_UnityEngine_GameObject_GetComponent<Toggle>__);
          *(undefined8 *)(lVar12 + 0x30) = uVar14;
          if ((*(longlong *)(lVar11 + 0x10) == 0) ||
             ((lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0 ||
              (lVar12 = *(longlong *)(lVar12 + 0x110), lVar12 == 0)))) goto LAB_180a66af2;
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar12,0);
          if ((*(longlong *)(lVar11 + 0x10) == 0) ||
             (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x30), lVar12 == 0))
          goto LAB_180a66af2;
          lVar12 = *(longlong *)(lVar12 + 0x110);
          lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
          puVar3 = Method_BagGarbagePanel_<>c__DisplayClass7_0_<OnInit>b__0__;
          *(undefined8 *)(lVar13 + 0x10) =
               *Method_BagGarbagePanel_<>c__DisplayClass7_0_<OnInit>b__0__;
          *(undefined8 **)(lVar13 + 0x28) = puVar3;
          *(longlong *)(lVar13 + 0x20) = lVar11;
          if (lVar12 == 0) goto LAB_180a66af2;
          puVar3 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18)
                     + 0xc0);
          uVar14 = (*(code *)*puVar3)(lVar13,puVar3);
          UnityEngine_Events_UnityEventBase__AddCall(lVar12,uVar14);
          if ((*(longlong *)(lVar11 + 0x10) == 0) ||
             (lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x10) + 0x10), lVar12 == 0))
          goto LAB_180a66af2;
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar9 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826ccce0 = pcVar9;
          }
          (*DAT_1826ccce0)(lVar12,0);
          pSVar4 = (__this->fields).itemBgInfos;
          pBVar5 = *(BagGarbagePanel_ItemGarbageInfo_o **)(lVar11 + 0x10);
          if ((pSVar4 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
             || (pBVar6 = (pSVar4->fields)._items,
                pBVar6 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0)) goto LAB_180a66af2;
          iVar8 = (pSVar4->fields)._size;
          if (iVar8 == (int)pBVar6->max_length) {
            (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_Add__
                            + 0x18) + 0xc0) + 0x60))(pSVar4,iVar8 + 1);
          }
          pBVar6 = (pSVar4->fields)._items;
          uVar2 = (pSVar4->fields)._size;
          (pSVar4->fields)._size = uVar2 + 1;
          if (pBVar6 == (BagGarbagePanel_ItemGarbageInfo_array *)0x0) goto LAB_180a66af2;
          if ((uint)pBVar6->max_length <= uVar2) {
            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar14,0);
          }
          pBVar6->m_Items[(int)uVar2] = pBVar5;
          piVar1 = &(pSVar4->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar15 = iVar15 + 1;
        }
        pUVar7 = (__this->fields).ChoiceTitle;
        if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                    (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
          pUVar7 = (__this->fields).ChoiceDetail;
          if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a66adb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                      (pUVar7,STR__270fd88,(pUVar7->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
LAB_180a66af2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BagGarbagePanel$$OnWillShowPanel @ 180a66bb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel__OnWillShowPanel(BagGarbagePanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  float fVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_knapsackManager_o *pFVar4;
  longlong lVar5;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar6;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar7;
  UnityEngine_UI_Image_o *pUVar8;
  ResTools_o *__this_00;
  bool bVar9;
  intptr_t *piVar10;
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *pSVar11;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  System_String_o *pSVar14;
  System_Action_Sprite__o *action;
  undefined8 uVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  longlong *plVar18;
  int iVar19;
  uint uVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong lVar23;
  float local_res18 [2];
  System_Collections_Generic_List_knapsackManager_GarbageInfo__o *local_res20;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  uVar20 = 0;
  if (DAT_1826c567d == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2b4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c567d = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar4 = (pFVar3->fields).m_KnapsackManager, pFVar4 == (FrameWork_knapsackManager_o *)0x0))
     || (local_res20 = (pFVar4->fields).holdItemGarbageList,
        local_res20 == (System_Collections_Generic_List_knapsackManager_GarbageInfo__o *)0x0)) {
LAB_180a671e9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (0 < (local_res20->fields)._size) {
    lVar23 = 0x20;
    for (; pSVar11 = local_res20, (int)uVar20 < (local_res20->fields)._size; uVar20 = uVar20 + 1) {
      pIVar12 = (Il2CppObject *)FUN_18011e230(BagGarbagePanel_<>c__DisplayClass8_0_TypeInfo);
      if (pIVar12 == (Il2CppObject *)0x0) goto LAB_180a671e9;
      pIVar12[1].monitor = __this;
      *(uint *)&pIVar12[1].klass = uVar20;
      if ((uint)(pSVar11->fields)._size <= uVar20) goto LAB_180a6722f;
      lVar5 = *(longlong *)((longlong)((pSVar11->fields)._items)->m_Items + lVar23 + -0x20);
      pSVar6 = (__this->fields).itemBgInfos;
      if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_180a671e9;
      if ((uint)(pSVar6->fields)._size <= uVar20) goto LAB_180a6722f;
      pBVar7 = ((pSVar6->fields)._items)->m_Items[(int)uVar20];
      if ((pBVar7 == (BagGarbagePanel_ItemGarbageInfo_o *)0x0) ||
         (pUVar8 = (pBVar7->fields).itemimage, pUVar8 == (UnityEngine_UI_Image_o *)0x0))
      goto LAB_180a671e9;
      local_68 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
      uStack_60 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
      (*(pUVar8->klass->vtable)._23_set_color.methodPtr)
                (pUVar8,&local_68,(pUVar8->klass->vtable)._23_set_color.method);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
         ((__this_00 = (pFVar3->fields).m_ResTools, lVar5 == 0 || (*(longlong *)(lVar5 + 0x18) == 0)
          ))) goto LAB_180a671e9;
      local_res18[0] = *(float *)(*(longlong *)(lVar5 + 0x18) + 0x10);
      uVar13 = FUN_18011de60(int_TypeInfo,local_res18);
      pSVar14 = (System_String_o *)System_String__Concat(STR_item__26f53d8,uVar13,0);
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar10 = Method_BagGarbagePanel_<>c__DisplayClass8_0_<OnWillShowPanel>b__0__;
      (action->fields).super.super.method_ptr =
           *Method_BagGarbagePanel_<>c__DisplayClass8_0_<OnWillShowPanel>b__0__;
      (action->fields).super.super.method = (intptr_t)piVar10;
      (action->fields).super.super.m_target = pIVar12;
      if (__this_00 == (ResTools_o *)0x0) goto LAB_180a671e9;
      ResTools__LoadSprite(__this_00,pSVar14,action,(MethodInfo *)0x0);
      uVar13 = STR_N0_2720948;
      if (*(longlong *)(lVar5 + 0x18) == 0) goto LAB_180a671e9;
      lVar22 = *(longlong *)(*(longlong *)(lVar5 + 0x18) + 0x38);
      if (lVar22 == STR____271fe50) {
LAB_180a66f75:
        pSVar6 = (__this->fields).itemBgInfos;
        if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
        goto LAB_180a671e9;
        if ((uint)(pSVar6->fields)._size <= uVar20) goto LAB_180a6722f;
        lVar22 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
        if (lVar22 == 0) goto LAB_180a671e9;
        plVar18 = *(longlong **)(lVar22 + 0x20);
        fVar2 = *(float *)(lVar5 + 0x14);
        if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((Tools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        local_res18[0] = Tools__FloatToN2(fVar2,(MethodInfo *)0x0);
        uVar13 = FUN_18011de60(float_TypeInfo,local_res18);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((*(longlong *)(lVar5 + 0x18) == 0) ||
           (pIVar12 = *(Il2CppObject **)(*(longlong *)(lVar5 + 0x18) + 0x38),
           pSVar17 == (System_Object_array *)0x0)) goto LAB_180a671e9;
        if ((pIVar12 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(pIVar12,(((pSVar17->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar17->m_Items[0] = pIVar12;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_180a671e9;
        pSVar14 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        uVar13 = System_String__Concat(uVar13,pSVar14,0);
      }
      else {
        if (((lVar22 != 0) && (STR____271fe50 != 0)) &&
           (iVar19 = *(int *)(lVar22 + 0x10), iVar19 == *(int *)(STR____271fe50 + 0x10))) {
          plVar18 = (longlong *)(lVar22 + 0x14);
          plVar21 = (longlong *)(STR____271fe50 + 0x14);
          for (; 0xb < iVar19; iVar19 = iVar19 + -0xc) {
            if (((*plVar18 != *plVar21) || (plVar18[1] != plVar21[1])) || (plVar18[2] != plVar21[2])
               ) {
              bVar9 = false;
              goto LAB_180a66e68;
            }
            plVar18 = plVar18 + 3;
            plVar21 = plVar21 + 3;
          }
          if (0 < iVar19) {
            lVar22 = (longlong)plVar21 - (longlong)plVar18;
            do {
              if ((int)*plVar18 != *(int *)(lVar22 + (longlong)plVar18)) break;
              plVar18 = (longlong *)((longlong)plVar18 + 4);
              iVar19 = iVar19 + -2;
            } while (0 < iVar19);
          }
          bVar9 = iVar19 < 1;
LAB_180a66e68:
          if (bVar9) goto LAB_180a66f75;
        }
        pSVar6 = (__this->fields).itemBgInfos;
        if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
        goto LAB_180a671e9;
        if ((uint)(pSVar6->fields)._size <= uVar20) goto LAB_180a6722f;
        lVar22 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
        if (lVar22 == 0) goto LAB_180a671e9;
        plVar18 = *(longlong **)(lVar22 + 0x20);
        uVar1 = *(undefined4 *)(lVar5 + 0x14);
        uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar13 = System_Number__FormatSingle(uVar1,uVar13,uVar15,0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((*(longlong *)(lVar5 + 0x18) == 0) ||
           (pIVar12 = *(Il2CppObject **)(*(longlong *)(lVar5 + 0x18) + 0x38),
           pSVar17 == (System_Object_array *)0x0)) goto LAB_180a671e9;
        if ((pIVar12 != (Il2CppObject *)0x0) &&
           (lVar22 = FUN_18011e180(pIVar12,(((pSVar17->obj).klass)->_1).element_class), lVar22 == 0)
           ) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        if ((int)pSVar17->max_length == 0) {
          uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
        pSVar17->m_Items[0] = pIVar12;
        if (pLVar16 == (LanguageTools_o *)0x0) goto LAB_180a671e9;
        pSVar14 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0);
        uVar13 = System_String__Concat(uVar13,pSVar14,0);
      }
      if (plVar18 == (longlong *)0x0) goto LAB_180a671e9;
      (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar13,*(undefined8 *)(*plVar18 + 0x5e8));
      pSVar6 = (__this->fields).itemBgInfos;
      if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_180a671e9;
      if ((uint)(pSVar6->fields)._size <= uVar20) {
LAB_180a6722f:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar22 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
      if (lVar22 == 0) goto LAB_180a671e9;
      plVar18 = *(longlong **)(lVar22 + 0x28);
      fVar2 = *(float *)(lVar5 + 0x10);
      if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0))
      {
        FUN_180125050();
      }
      local_res18[0] = Tools__FloatToN2(fVar2,(MethodInfo *)0x0);
      uVar13 = FUN_18011de60(float_TypeInfo,local_res18);
      uVar13 = System_String__Concat(uVar13,STR_kg_26f8bc0,0);
      if (plVar18 == (longlong *)0x0) goto LAB_180a671e9;
      (**(code **)(*plVar18 + 0x5e0))(plVar18,uVar13,*(undefined8 *)(*plVar18 + 0x5e8));
      pSVar6 = (__this->fields).itemBgInfos;
      if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_180a671e9;
      if ((uint)(pSVar6->fields)._size <= uVar20) goto LAB_180a6722f;
      lVar22 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
      if (lVar22 == 0) goto LAB_180a671e9;
      *(longlong *)(lVar22 + 0x38) = lVar5;
      pSVar6 = (__this->fields).itemBgInfos;
      if (pSVar6 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_180a671e9;
      if ((uint)(pSVar6->fields)._size <= uVar20) goto LAB_180a6722f;
      lVar5 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar23 + -0x20);
      if ((lVar5 == 0) || (lVar5 = *(longlong *)(lVar5 + 0x10), lVar5 == 0)) goto LAB_180a671e9;
      UnityEngine_GameObject__SetActive(lVar5,1,0);
      lVar23 = lVar23 + 8;
    }
  }
  return;
}


// ==== BagGarbagePanel$$HidePanel @ 180a67240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel__HidePanel(BagGarbagePanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c562e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c562e = '\x01';
  }
  pSVar4 = (__this->fields).itemBgInfos;
  if (pSVar4 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0) {
    lVar6 = 0x20;
    while ((int)uVar5 < (pSVar4->fields)._size) {
      if (pSVar4 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_180a673cb;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar1 == 0) || (lVar1 = *(longlong *)(lVar1 + 0x10), lVar1 == 0)) goto LAB_180a673cb;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar1,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).itemBgInfos;
      if (pSVar4 == (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)0x0)
      goto LAB_180a673cb;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar6 = (*DAT_1826cda70)(__this);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180a673b1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar6,0);
      return;
    }
  }
LAB_180a673cb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BagGarbagePanel$$ShowPanel @ 180a67410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel__ShowPanel(BagGarbagePanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_knapsackManager_o *pFVar3;
  UnityEngine_UI_Image_o *pUVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar7;
  BagGarbagePanel_ItemGarbageInfo_o *pBVar8;
  UnityEngine_GameObject_o *pUVar9;
  UnityEngine_UI_Toggle_o *pUVar10;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar11;
  undefined8 uVar12;
  char cVar13;
  code *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  UnityEngine_Color_o *pUVar20;
  float fVar21;
  float fVar22;
  float local_res18 [2];
  UnityEngine_Color_Fields local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c5680 == '\0') {
    local_68.r = 0.0;
    local_68.g = 0.0;
    local_68.b = 0.0;
    local_68.a = 0.0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2c4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5680 = '\x01';
  }
  BagGarbagePanel__OnWillShowPanel(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar14 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cda70 = pcVar14;
  }
  lVar15 = (*DAT_1826cda70)(__this);
  if (lVar15 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826ccce0 = pcVar14;
    }
    (*DAT_1826ccce0)(lVar15,1);
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cdc30 = pcVar14;
    }
    lVar15 = (*DAT_1826cdc30)(__this);
    if (((lVar15 != 0) &&
        (lVar15 = UnityEngine_Transform__Find(lVar15,STR_Scroll_View_2731b50,0), lVar15 != 0)) &&
       (plVar16 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar15,Method_UnityEngine_Component_GetComponent<ScrollRect>__),
       plVar16 != (longlong *)0x0)) {
      (**(code **)(*plVar16 + 0x440))(plVar16,0,0,*(undefined8 *)(*plVar16 + 0x448));
      (**(code **)(*plVar16 + 0x440))(plVar16,DAT_182365f50,1,*(undefined8 *)(*plVar16 + 0x448));
      pUVar1 = (__this->fields).LoadTxt;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR____26f8960 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR____26f8960,(((pars->obj).klass)->_1).element_class),
           lVar15 == 0)) {
          uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        if ((int)pars->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pars->m_Items[0] = STR____26f8960;
        if (__this_00 != (LanguageTools_o *)0x0) {
          pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar3 = (pFVar2->fields).m_KnapsackManager,
             pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
            fVar21 = (pFVar3->fields)._curwight;
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res18[0] = Tools__FloatToN2(fVar21,(MethodInfo *)0x0);
            uVar18 = FUN_18011de60(float_TypeInfo,local_res18);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar3 = (pFVar2->fields).m_KnapsackManager,
               pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
              fVar21 = FrameWork_knapsackManager__get_CurMaxLoadBeading(pFVar3,(MethodInfo *)0x0);
              local_res18[0] = Tools__FloatToN2(fVar21,(MethodInfo *)0x0);
              uVar19 = FUN_18011de60(float_TypeInfo,local_res18);
              uVar12 = STR___0_kg__1_kg_26f8de0;
              local_68.r = 0.0;
              local_68.g = 0.0;
              local_68.b = 0.0;
              local_68.a = 0.0;
              local_58 = 0;
              uStack_50 = 0;
              FUN_181694f60(&local_68,uVar18,uVar19);
              local_48 = local_68.r;
              fStack_44 = local_68.g;
              fStack_40 = local_68.b;
              fStack_3c = local_68.a;
              local_38 = (undefined4)local_58;
              uStack_34 = local_58._4_4_;
              uStack_30 = (undefined4)uStack_50;
              uStack_2c = uStack_50._4_4_;
              uVar18 = System_String__FormatHelper(0,uVar12,&local_48,0);
              uVar18 = System_String__Concat(pSVar17,uVar18,0);
              if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                          (pUVar1,uVar18,(pUVar1->klass->vtable)._75_set_text.method);
                pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar3 = (pFVar2->fields).m_KnapsackManager,
                   pFVar3 != (FrameWork_knapsackManager_o *)0x0)) {
                  fVar21 = (pFVar3->fields)._curwight;
                  fVar22 = FrameWork_knapsackManager__get_CurMaxLoadBeading
                                     (pFVar3,(MethodInfo *)0x0);
                  fVar21 = fVar21 / fVar22;
                  pUVar4 = (__this->fields).LoadImage;
                  if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                    UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar21,0);
                    pUVar4 = (__this->fields).LoadImage;
                    pUVar20 = UnityEngine_Color__HSVToRGB
                                        ((UnityEngine_Color_o *)&local_68,
                                         (DAT_18236670c - fVar21 * DAT_18236670c) / DAT_1823667a8,
                                         DAT_182365f50,DAT_182365df0,true,(MethodInfo *)0x0);
                    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                      local_68.r = (pUVar20->fields).r;
                      local_68.g = (pUVar20->fields).g;
                      local_68.b = (pUVar20->fields).b;
                      local_68.a = (pUVar20->fields).a;
                      (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                (pUVar4,&local_68,(pUVar4->klass->vtable)._23_set_color.method);
                      pUVar1 = (__this->fields).MoneyTxt;
                      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar5 = (pFVar2->fields).m_PlayerManager,
                          pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                         (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
                        fVar21 = Tools__FloatToN2((pPVar6->fields)._money,(MethodInfo *)0x0);
                        uVar18 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar18 = System_Number__FormatSingle(fVar21,0,uVar18,0);
                        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar1,uVar18,(pUVar1->klass->vtable)._75_set_text.method);
                          pSVar7 = (__this->fields).itemBgInfos;
                          if (pSVar7 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                         *)0x0) {
                            if ((pSVar7->fields)._size == 0) goto LAB_180a67a02;
                            pBVar8 = ((pSVar7->fields)._items)->m_Items[0];
                            if ((pBVar8 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
                               (pUVar9 = (pBVar8->fields).item,
                               pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                              if (DAT_1826cc9b8 == (code *)0x0) {
                                pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_activeSelf()");
                                if (pcVar14 == (code *)0x0) {
                                  uVar18 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()")
                                  ;
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar18,0);
                                }
                                DAT_1826cc9b8 = pcVar14;
                              }
                              cVar13 = (*DAT_1826cc9b8)(pUVar9);
                              if (cVar13 == '\0') {
                                pUVar1 = (__this->fields).ChoiceTitle;
                                if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar1,STR__270fd88,
                                             (pUVar1->klass->vtable)._75_set_text.method);
                                  pUVar1 = (__this->fields).ChoiceDetail;
                                  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar1,STR__270fd88,
                                               (pUVar1->klass->vtable)._75_set_text.method);
                                    return;
                                  }
                                }
                              }
                              else {
                                pSVar7 = (__this->fields).itemBgInfos;
                                if (pSVar7 != (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                               *)0x0) {
                                  if ((pSVar7->fields)._size == 0) {
LAB_180a67a02:
                    /* WARNING: Subroutine does not return */
                                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                  }
                                  pBVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                  if ((pBVar8 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
                                     (pUVar10 = (pBVar8->fields).to,
                                     pUVar10 != (UnityEngine_UI_Toggle_o *)0x0)) {
                                    UnityEngine_UI_Toggle__Set(pUVar10,1,1,0);
                                    pSVar7 = (__this->fields).itemBgInfos;
                                    if (pSVar7 != (
                                                  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o
                                                  *)0x0) {
                                      if ((pSVar7->fields)._size == 0) goto LAB_180a67a02;
                                      pBVar8 = ((pSVar7->fields)._items)->m_Items[0];
                                      if (((pBVar8 != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
                                          (pUVar10 = (pBVar8->fields).to,
                                          pUVar10 != (UnityEngine_UI_Toggle_o *)0x0)) &&
                                         (pUVar11 = (pUVar10->fields).onValueChanged,
                                         pUVar11 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0)) {
                                        UnityEngine_Events_UnityEvent<bool>__Invoke
                                                  (pUVar11,1,
                                                                                                      
                                                  Method_UnityEngine_Events_UnityEvent<bool>_Invoke__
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
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BagGarbagePanel$$SetToggleValue @ 180a67a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel__SetToggleValue
               (BagGarbagePanel_o *__this,BagGarbagePanel_ItemGarbageInfo_o *info,MethodInfo *method
               )

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_knapsackManager_GarbageInfo_o *pFVar2;
  ItemGarbageConfig_o *pIVar3;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  undefined8 uVar8;
  
  if (DAT_1826c5612 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2b8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5612 = '\x01';
  }
  pUVar1 = (__this->fields).ChoiceTitle;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if ((((info != (BagGarbagePanel_ItemGarbageInfo_o *)0x0) &&
       (pFVar2 = (info->fields).info, pFVar2 != (FrameWork_knapsackManager_GarbageInfo_o *)0x0)) &&
      (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemGarbageConfig_o *)0x0)) &&
     (pSVar7 = (pIVar3->fields).itemName, pSVar5 != (System_Object_array *)0x0)) {
    if (pSVar7 != (System_String_o *)0x0) {
      lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class);
      if (lVar6 == 0) {
        uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
    }
    if ((int)pSVar5->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
    if (pLVar4 != (LanguageTools_o *)0x0) {
      pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)(pUVar1,pSVar7);
        pUVar1 = (__this->fields).ChoiceDetail;
        pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pFVar2 = (info->fields).info;
        if (((pFVar2 != (FrameWork_knapsackManager_GarbageInfo_o *)0x0) &&
            (pIVar3 = (pFVar2->fields).config, pIVar3 != (ItemGarbageConfig_o *)0x0)) &&
           (pSVar7 = (pIVar3->fields).itemInfo, pSVar5 != (System_Object_array *)0x0)) {
          if (pSVar7 != (System_String_o *)0x0) {
            lVar6 = FUN_18011e180(pSVar7,(((pSVar5->obj).klass)->_1).element_class);
            if (lVar6 == 0) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
          }
          if ((int)pSVar5->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pSVar5->m_Items[0] = (Il2CppObject *)pSVar7;
          if (pLVar4 != (LanguageTools_o *)0x0) {
            pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0);
            if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180a67c82. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                        (pUVar1,pSVar7,(pUVar1->klass->vtable)._75_set_text.method);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BagGarbagePanel$$.ctor @ 180a67cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BagGarbagePanel___ctor(BagGarbagePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5655 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xb2cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5655 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_BagGarbagePanel_ItemGarbageInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<BagGarbagePanel_ItemGarbageInfo>__ctor__)
  ;
  (__this->fields).itemBgInfos = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


