// ==== SceneLoading$$OnWillShowPanel @ 180946620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneLoading__OnWillShowPanel(SceneLoading_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  System_Int32_array *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  void *pvVar8;
  undefined8 *puVar9;
  UnityEngine_UI_Image_o *pUVar10;
  il2cpp_array_size_t iVar11;
  char cVar12;
  uint uVar13;
  code *pcVar14;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  System_String_array *pSVar19;
  int iVar20;
  
  if (DAT_1826c4f5e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b1c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c4f5e = '\x01';
  }
  iVar20 = 0;
  pSVar19 = (__this->fields).tipstr;
  if (pSVar19 != (System_String_array *)0x0) {
    while (iVar20 < (int)pSVar19->max_length) {
      pSVar3 = (__this->fields).indexlist;
      if ((pSVar3 == (System_Collections_Generic_List_int__o *)0x0) ||
         (pSVar4 = (pSVar3->fields)._items, pSVar4 == (System_Int32_array *)0x0))
      goto LAB_180946955;
      iVar2 = (pSVar3->fields)._size;
      if (iVar2 == (int)pSVar4->max_length) {
        (*(code *)**(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60))(pSVar3,iVar2 + 1);
      }
      pSVar4 = (pSVar3->fields)._items;
      uVar13 = (pSVar3->fields)._size;
      (pSVar3->fields)._size = uVar13 + 1;
      if (pSVar4 == (System_Int32_array *)0x0) goto LAB_180946955;
      if ((uint)pSVar4->max_length <= uVar13) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar4->m_Items[(int)uVar13] = iVar20;
      piVar1 = &(pSVar3->fields)._version;
      *piVar1 = *piVar1 + 1;
      iVar20 = iVar20 + 1;
      pSVar19 = (__this->fields).tipstr;
      if (pSVar19 == (System_String_array *)0x0) goto LAB_180946955;
    }
    iVar11 = pSVar19->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0(
                                     "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                     );
      if (pcVar14 == (code *)0x0) {
        uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar18,0);
      }
      DAT_1826cef00 = pcVar14;
    }
    uVar13 = (*DAT_1826cef00)(0,(int)iVar11);
    pUVar5 = (__this->fields).texttips;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar19 = (__this->fields).tipstr;
    if (pSVar19 != (System_String_array *)0x0) {
      if ((uint)pSVar19->max_length <= uVar13) {
        uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar18,0);
      }
      pSVar17 = pSVar19->m_Items[(int)uVar13];
      if (pars != (System_Object_array *)0x0) {
        if (pSVar17 != (System_String_o *)0x0) {
          pIVar6 = (((pars->obj).klass)->_1).element_class;
          pIVar7 = (Il2CppClass *)pSVar17->klass;
          cVar12 = FUN_180110520(pIVar6,pIVar7);
          if (cVar12 == '\0') {
            if (((pIVar7->_2).bitflags2 & 8) == 0) {
LAB_180946992:
              uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            if (((((((pIVar6->_2).flags & 0x20) == 0) &&
                  (cVar12 = *(char *)((longlong)&(pIVar6->_1).byval_arg.bits + 2), cVar12 != '\x13')
                  ) && (cVar12 != '\x1e')) ||
                ((pvVar8 = (pIVar6->_1).interopData, pvVar8 == (void *)0x0 ||
                 (*(longlong *)((longlong)pvVar8 + 0x28) == 0)))) ||
               (lVar15 = FUN_180137c50(pSVar17), lVar15 == 0)) {
              pSVar16 = (System_String_o *)0x0;
              if (pIVar6 == DAT_1826be1d8) {
                pSVar16 = pSVar17;
              }
              if (pSVar16 == (System_String_o *)0x0) goto LAB_180946992;
            }
          }
        }
        if ((int)pars->max_length == 0) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        pars->m_Items[0] = (Il2CppObject *)pSVar17;
        if ((__this_00 != (LanguageTools_o *)0x0) &&
           (pSVar17 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
           pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                    (pUVar5,pSVar17,(pUVar5->klass->vtable)._75_set_text.method);
          lVar15 = Method_System_Collections_Generic_List<int>_Remove__;
          pSVar3 = (__this->fields).indexlist;
          if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
            puVar9 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18)
                        + 0xc0) + 0x110);
            iVar20 = (*(code *)*puVar9)(pSVar3,uVar13,puVar9);
            if (-1 < iVar20) {
              puVar9 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar15 + 0x18) + 0xc0) + 0x120);
              (*(code *)*puVar9)(pSVar3,iVar20,puVar9);
            }
            (__this->fields).timetime = 0.0;
            pUVar10 = (__this->fields).bigIcon;
            if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                               );
                if (pcVar14 == (code *)0x0) {
                  uVar18 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826cdea0 = pcVar14;
              }
                    /* WARNING: Could not recover jumptable at 0x00018094693b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(pUVar10,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180946955:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneLoading$$OnInit @ 1809469c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneLoading__OnInit(SceneLoading_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f35 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f35 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_SceneLoading________________;
    (pCallback->fields).super.super.method_ptr =
         *Method_SceneLoading________________;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x7d2,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneLoading$$Update @ 180946aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneLoading__Update(SceneLoading_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  UnityEngine_UI_Text_o *pUVar4;
  System_String_array *pSVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  float fVar13;
  
  if (DAT_1826c4f26 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b34 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f26 = '\x01';
  }
  fVar1 = (__this->fields).timetime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826cb4a8 = pcVar9;
  }
  fVar13 = (float)(*DAT_1826cb4a8)();
  fVar13 = fVar13 + fVar1;
  (__this->fields).timetime = fVar13;
  if (fVar13 < DAT_18236609c) {
    return;
  }
  pSVar3 = (__this->fields).indexlist;
  if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
    if ((pSVar3->fields)._size < 1) {
      return;
    }
    (__this->fields).timetime = 0.0;
    iVar2 = (pSVar3->fields)._size;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cef00 = pcVar9;
    }
    uVar7 = (*DAT_1826cef00)(0,iVar2);
    pSVar3 = (__this->fields).indexlist;
    if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
      if ((uint)(pSVar3->fields)._size <= uVar7) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      uVar7 = ((pSVar3->fields)._items)->m_Items[(int)uVar7];
      pUVar4 = (__this->fields).texttips;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pSVar5 = (__this->fields).tipstr;
      if (pSVar5 != (System_String_array *)0x0) {
        if ((uint)pSVar5->max_length <= uVar7) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pSVar11 = pSVar5->m_Items[(int)uVar7];
        if (pars != (System_Object_array *)0x0) {
          if ((pSVar11 != (System_String_o *)0x0) &&
             (lVar10 = FUN_18011e180(pSVar11,(((pars->obj).klass)->_1).element_class), lVar10 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pars->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pars->m_Items[0] = (Il2CppObject *)pSVar11;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                      (pUVar4,pSVar11,(pUVar4->klass->vtable)._75_set_text.method);
            lVar10 = Method_System_Collections_Generic_List<int>_Remove__;
            pSVar3 = (__this->fields).indexlist;
            if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
              puVar6 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0) +
                        0x110);
              iVar8 = (*(code *)*puVar6)(pSVar3,uVar7,puVar6);
              if (iVar8 < 0) {
                return;
              }
              puVar6 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xc0) + 0x120);
              (*(code *)*puVar6)(pSVar3,iVar8,puVar6);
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


// ==== SceneLoading$$ShowPanel @ 180946d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneLoading__ShowPanel(SceneLoading_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_Sprite_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  ResTools_o *__this_00;
  bool bVar4;
  intptr_t *piVar5;
  code *pcVar6;
  undefined8 uVar7;
  System_String_o *name;
  System_String_o *pSVar8;
  System_Action_Sprite__o *action;
  undefined8 uVar9;
  uint16_t *puVar10;
  int iVar11;
  uint16_t *puVar12;
  longlong lVar13;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c4eff == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4eff = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).fillimage;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18094701d;
  UnityEngine_UI_Image__set_fillAmount(pUVar1,0,0);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cef00 = pcVar6;
  }
  local_res8[0] = (*DAT_1826cef00)(3);
  uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar9 = STR_loading_pic_0__26f6f70;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,uVar7);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  name = (System_String_o *)System_String__FormatHelper(0,uVar9,&local_28);
  pUVar1 = (__this->fields).bigIcon;
  if ((pUVar1 == (UnityEngine_UI_Image_o *)0x0) ||
     (pUVar2 = (pUVar1->fields).m_Sprite, pUVar2 == (UnityEngine_Sprite_o *)0x0))
  goto LAB_18094701d;
  pSVar8 = (System_String_o *)UnityEngine_Object__get_name(pUVar2,0);
  if (pSVar8 == name) {
LAB_180946fbf:
    pUVar1 = (__this->fields).bigIcon;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdea0 = pcVar6;
      }
                    /* WARNING: Could not recover jumptable at 0x000180947003. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar1,1);
      return;
    }
  }
  else {
    if (((pSVar8 != (System_String_o *)0x0) && (name != (System_String_o *)0x0)) &&
       (iVar11 = (pSVar8->fields).m_stringLength, iVar11 == (name->fields).m_stringLength)) {
      puVar10 = &(pSVar8->fields).m_firstChar;
      puVar12 = &(name->fields).m_firstChar;
      for (; 0xb < iVar11; iVar11 = iVar11 + -0xc) {
        if (((*(longlong *)puVar10 != *(longlong *)puVar12) ||
            (*(longlong *)(puVar10 + 4) != *(longlong *)(puVar12 + 4))) ||
           (*(longlong *)(puVar10 + 8) != *(longlong *)(puVar12 + 8))) {
          bVar4 = false;
          goto LAB_180946f48;
        }
        puVar10 = puVar10 + 0xc;
        puVar12 = puVar12 + 0xc;
      }
      if (0 < iVar11) {
        lVar13 = (longlong)puVar12 - (longlong)puVar10;
        do {
          if (*(int *)puVar10 != *(int *)(lVar13 + (longlong)puVar10)) break;
          puVar10 = puVar10 + 2;
          iVar11 = iVar11 + -2;
        } while (0 < iVar11);
      }
      bVar4 = iVar11 < 1;
LAB_180946f48:
      if (bVar4) goto LAB_180946fbf;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar3->fields).m_ResTools;
      action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
      piVar5 = Method_SceneLoading_<ShowPanel>b__11_0__;
      (action->fields).super.super.method_ptr = *Method_SceneLoading_<ShowPanel>b__11_0__;
      (action->fields).super.super.method = (intptr_t)piVar5;
      (action->fields).super.super.m_target = (Il2CppObject *)__this;
      if (__this_00 != (ResTools_o *)0x0) {
        ResTools__LoadSprite(__this_00,name,action,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_18094701d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneLoading$$������������� @ 180947040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneLoading_______________
               (SceneLoading_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  DG_Tweening_Tween_o *pDVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f5c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b0c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f5c = '\x01';
  }
  pDVar2 = (__this->fields).fillTween;
  if ((pDVar2 != (DG_Tweening_Tween_o *)0x0) && ((pDVar2->fields)._active_k__BackingField != false))
  {
    DG_Tweening_TweenExtensions__Kill(pDVar2,1,0);
  }
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 != (Il2CppObject *)0x0) {
      if ((pIVar1->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar1,float_TypeInfo);
      }
      pDVar2 = (DG_Tweening_Tween_o *)
               DG_Tweening_DOTweenModuleUI__DOFillAmount
                         ((__this->fields).fillimage,*(undefined4 *)&pIVar1[1].klass,DAT_182365df8,0
                         );
      if (pDVar2 != (DG_Tweening_Tween_o *)0x0) {
        if ((pDVar2->fields)._active_k__BackingField == false) {
          if (pDVar2 == (DG_Tweening_Tween_o *)0x0) goto LAB_180947157;
        }
        else {
          (pDVar2->fields).easeType = 1;
          (pDVar2->fields).customEase = (DG_Tweening_EaseFunction_o *)0x0;
        }
        if (((pDVar2->fields)._active_k__BackingField != false) &&
           ((pDVar2->fields).creationLocked == false)) {
          (pDVar2->fields).autoKill = true;
        }
      }
LAB_180947157:
      (__this->fields).fillTween = pDVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SceneLoading$$.ctor @ 180947190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneLoading___ctor(SceneLoading_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f28 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f28 = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,7);
  if (pSVar1 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR___Shift________________26f7020 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR___Shift________________26f7020,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((int)pSVar1->max_length == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[0] = STR___Shift________________26f7020;
  if ((STR_______________________26f72c0 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_______________________26f72c0,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 2) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[1] = STR_______________________26f72c0;
  if ((STR_______________________26f6bf0 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_______________________26f6bf0,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 3) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[2] = STR_______________________26f6bf0;
  if ((STR________________________26f6a38 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR________________________26f6a38,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 4) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[3] = STR________________________26f6a38;
  if ((STR______________________________26f7170 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR______________________________26f7170,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 5) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[4] = STR______________________________26f7170;
  if ((STR________________________26f69e8 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR________________________26f69e8,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 6) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[5] = STR________________________26f69e8;
  if ((STR__________________26f7010 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR__________________26f7010,(((pSVar1->obj).klass)->_1).element_class),
     lVar2 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((uint)pSVar1->max_length < 7) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  pSVar1->m_Items[6] = STR__________________26f7010;
  (__this->fields).tipstr = pSVar1;
  pSVar3 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar3);
  (__this->fields).indexlist = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SceneLoading$$<ShowPanel>b__11_0 @ 1809474b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SceneLoading__<ShowPanel>b__11_0
               (SceneLoading_o *__this,UnityEngine_Sprite_o *s,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4f52 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x40b2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f52 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).bigIcon;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,s,0);
    pUVar1 = (__this->fields).bigIcon;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar1,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


