// ==== TestScroll$$AddTest @ 18040f840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScroll__AddTest(TestScroll_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong *plVar3;
  longlong lVar4;
  float extraout_var;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c30e0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ada0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ada4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e0 = '\x01';
  }
  if ((__this->fields).isPrinting == false) {
LAB_18040fa4f:
    TestScroll__AddTextIenumrator(__this,(MethodInfo *)0x0);
    return;
  }
  UnityEngine_MonoBehaviour__StopCoroutine(__this,(__this->fields).coroutine,0);
  pUVar1 = (__this->fields).currentTxt;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,(__this->fields).currentDialog,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar1 = (__this->fields).currentTxt;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      plVar3 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (pUVar1,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__);
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x270))(plVar3,*(undefined8 *)(*plVar3 + 0x278));
        fVar8 = (__this->fields).totalreducenum + (__this->fields).height;
        (__this->fields).height = fVar8;
        pUVar1 = (__this->fields).currentTxt;
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          if (lVar4 != 0) {
            UnityEngine_RectTransform__get_sizeDelta(lVar4,0);
            (__this->fields).height = fVar8 - extraout_var;
            pUVar2 = (__this->fields).content;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
              pUVar2 = (__this->fields).content;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__
                                  );
                if (lVar5 != 0) {
                  UnityEngine_RectTransform__get_sizeDelta(lVar5,0);
                  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  if (lVar4 != 0) {
                    if (DAT_1826cefc0 == (code *)0x0) {
                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar6 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cefc0 = pcVar6;
                    }
                    (*DAT_1826cefc0)(lVar4);
                    (__this->fields).lastsizedeltaheight = 0.0;
                    (__this->fields).height = (__this->fields).height - DAT_182366658;
                    (__this->fields).isPrinting = false;
                    goto LAB_18040fa4f;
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


// ==== TestScroll$$AddTextIenumrator @ 18040fa90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScroll__AddTextIenumrator(TestScroll_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_Transform_o *pUVar2;
  System_String_o *txt;
  il2cpp_array_size_t iVar3;
  uint uVar4;
  code *pcVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  UnityEngine_UI_Text_o *pUVar9;
  System_Collections_IEnumerator_o *pSVar10;
  System_String_array *pSVar11;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  if (DAT_1826c30c1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ada8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30c1 = '\x01';
  }
  if ((__this->fields).isself == false) {
    pUVar9 = (__this->fields).text1;
    if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18040fff6;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    uVar6 = (*DAT_1826cda70)(pUVar9);
    pUVar2 = (__this->fields).content;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar7 = UnityEngine_Object__Instantiate<object>
                      (uVar6,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar7 == 0) goto LAB_18040fff6;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar7,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar8 = (*DAT_1826cbf40)(lVar7);
    if (lVar8 == 0) goto LAB_18040fff6;
    local_48 = CONCAT44((__this->fields).height,DAT_182366198);
    local_40 = local_40 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca9c0 = pcVar5;
    }
    (*DAT_1826ca9c0)(lVar8,&local_48);
    pUVar9 = (UnityEngine_UI_Text_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar7,Method_UnityEngine_GameObject_GetComponent<Text>__);
    (__this->fields).currentTxt = pUVar9;
    if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18040fff6;
    (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
              (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
    pSVar11 = (__this->fields).str;
    if (pSVar11 == (System_String_array *)0x0) goto LAB_18040fff6;
    iVar3 = pSVar11->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    uVar4 = (*DAT_1826cef00)(0,(int)iVar3);
    if ((uint)pSVar11->max_length <= uVar4) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  else {
    pUVar9 = (__this->fields).text2;
    if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18040fff6;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    uVar6 = (*DAT_1826cda70)(pUVar9);
    pUVar2 = (__this->fields).content;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar7 = UnityEngine_Object__Instantiate<object>
                      (uVar6,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if (lVar7 == 0) goto LAB_18040fff6;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar7,1);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar8 = (*DAT_1826cbf40)(lVar7);
    if (lVar8 == 0) goto LAB_18040fff6;
    local_48 = CONCAT44((__this->fields).height,DAT_182366638);
    local_40 = local_40 & 0xffffffff00000000;
    if (DAT_1826ca9c0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca9c0 = pcVar5;
    }
    (*DAT_1826ca9c0)(lVar8,&local_48);
    pUVar9 = (UnityEngine_UI_Text_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar7,Method_UnityEngine_GameObject_GetComponent<Text>__);
    (__this->fields).currentTxt = pUVar9;
    if (pUVar9 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18040fff6;
    (*(pUVar9->klass->vtable)._75_set_text.methodPtr)
              (pUVar9,STR__270fd88,(pUVar9->klass->vtable)._75_set_text.method);
    pSVar11 = (__this->fields).str;
    if (pSVar11 == (System_String_array *)0x0) goto LAB_18040fff6;
    iVar3 = pSVar11->max_length;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cef00 = pcVar5;
    }
    uVar4 = (*DAT_1826cef00)(0,(int)iVar3);
    if ((uint)pSVar11->max_length <= uVar4) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
  }
  txt = pSVar11->m_Items[(int)uVar4];
  (__this->fields).currentDialog = txt;
  pSVar10 = TestScroll__DoText(__this,txt,(MethodInfo *)0x0);
  (__this->fields).coroutine = pSVar10;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar10,0);
  pUVar2 = (__this->fields).content;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pUVar2 = (__this->fields).content;
    if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
       (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar8 != 0)) {
      local_res8 = 0;
      if (DAT_1826ceea8 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240(
                               "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ceea8 = pcVar5;
      }
      (*DAT_1826ceea8)(lVar8,&local_res8);
      fVar1 = (__this->fields).height;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res18[0] = CONCAT44((uint)fVar1 & DAT_1823676f0,(int)local_res8);
      if (lVar7 != 0) {
        if (DAT_1826cefc0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cefc0 = pcVar5;
        }
        (*DAT_1826cefc0)(lVar7,local_res18);
        (__this->fields).isself = (__this->fields).isself == false;
        return;
      }
    }
  }
LAB_18040fff6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TestScroll$$DoText @ 180410110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
TestScroll__DoText(TestScroll_o *__this,System_String_o *txt,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30e2 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(TestScroll_<DoText>d__15_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  pSVar1[2].monitor = txt;
  return pSVar1;
}


// ==== TestScroll$$.ctor @ 1804101b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScroll___ctor(TestScroll_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3055 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4adbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3055 = '\x01';
  }
  (__this->fields).height = -17.0;
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,4);
  if (pSVar1 == (System_String_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR____________________________2732f88 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR____________________________2732f88,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((int)pSVar1->max_length == 0) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[0] = STR____________________________2732f88;
  if ((STR_fsgrgrdsgrtghrthd_2733138 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_fsgrgrdsgrtghrthd_2733138,(((pSVar1->obj).klass)->_1).element_class)
     , lVar2 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 2) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[1] = STR_fsgrgrdsgrtghrthd_2733138;
  if ((STR_____i___sigh____________u__i_________2731a90 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR_____i___sigh____________u__i_________2731a90,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 3) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[2] = STR_____i___sigh____________u__i_________2731a90;
  if ((STR__i___________i____jog__i___i___2732f28 != (System_String_o *)0x0) &&
     (lVar2 = FUN_18011e180(STR__i___________i____jog__i___i___2732f28,
                            (((pSVar1->obj).klass)->_1).element_class), lVar2 == 0)) {
    uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  if ((uint)pSVar1->max_length < 4) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[3] = STR__i___________i____jog__i___i___2732f28;
  (__this->fields).str = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TestScroll.<DoText>d__15$$MoveNext @ 1804103b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TestScroll_<DoText>d__15__MoveNext(TestScroll__DoText_d__15_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  TestScroll_o *pTVar3;
  System_String_o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  System_String_o *pSVar10;
  longlong *plVar11;
  longlong lVar12;
  float extraout_var;
  float extraout_var_00;
  float extraout_var_01;
  longlong lVar13;
  Il2CppObject *pIVar14;
  int32_t iVar15;
  float fVar16;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  iVar15 = 0;
  if (DAT_1826c30b0 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f720 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f724 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30b0 = '\x01';
  }
  iVar2 = (__this->fields).__1__state;
  pTVar3 = (__this->fields).__4__this;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    (__this->fields)._maintxt_5__2 = STR__270fd88;
    if (pTVar3 == (TestScroll_o *)0x0) goto LAB_18041074a;
    (pTVar3->fields).isPrinting = true;
    (pTVar3->fields).lastsizedeltaheight = 0.0;
    (pTVar3->fields).totalreducenum = 0.0;
    (__this->fields)._i_5__3 = 0;
  }
  else {
    if (iVar2 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    pSVar10 = (__this->fields)._maintxt_5__2;
    pSVar4 = (__this->fields).txt;
    if (pSVar4 == (System_String_o *)0x0) goto LAB_18041074a;
    uVar7 = System_String__get_Chars(pSVar4,(__this->fields)._i_5__3,0);
    if (DAT_1826ca2ed == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10648 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1064c + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826ca2ed = '\x01';
    }
    if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) && ((char_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar9 = System_Char__ToString(uVar7,0);
    pSVar10 = (System_String_o *)System_String__Concat(pSVar10,uVar9,0);
    (__this->fields)._maintxt_5__2 = pSVar10;
    if ((pTVar3 == (TestScroll_o *)0x0) ||
       (pUVar5 = (pTVar3->fields).currentTxt, pUVar5 == (UnityEngine_UI_Text_o *)0x0))
    goto LAB_18041074a;
    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
              (pUVar5,pSVar10,(pUVar5->klass->vtable)._75_set_text.method);
    pUVar5 = (pTVar3->fields).currentTxt;
    if ((pUVar5 == (UnityEngine_UI_Text_o *)0x0) ||
       (plVar11 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (pUVar5,Method_UnityEngine_Component_GetComponent<ContentSizeFitter>__),
       plVar11 == (longlong *)0x0)) goto LAB_18041074a;
    (**(code **)(*plVar11 + 0x270))(plVar11,*(undefined8 *)(*plVar11 + 0x278));
    pUVar5 = (pTVar3->fields).currentTxt;
    if ((pUVar5 == (UnityEngine_UI_Text_o *)0x0) ||
       (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar12 == 0)) goto LAB_18041074a;
    UnityEngine_RectTransform__get_sizeDelta(lVar12,0);
    if (extraout_var != (pTVar3->fields).lastsizedeltaheight) {
      pUVar5 = (pTVar3->fields).currentTxt;
      if ((pUVar5 == (UnityEngine_UI_Text_o *)0x0) ||
         (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                             (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__),
         lVar12 == 0)) goto LAB_18041074a;
      UnityEngine_RectTransform__get_sizeDelta(lVar12,0);
      fVar16 = extraout_var_00 - (pTVar3->fields).lastsizedeltaheight;
      (pTVar3->fields).totalreducenum = fVar16;
      (pTVar3->fields).height = (pTVar3->fields).height - fVar16;
    }
    pUVar5 = (pTVar3->fields).currentTxt;
    if ((pUVar5 == (UnityEngine_UI_Text_o *)0x0) ||
       (lVar12 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar5,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar12 == 0)) goto LAB_18041074a;
    UnityEngine_RectTransform__get_sizeDelta(lVar12,0);
    (pTVar3->fields).lastsizedeltaheight = extraout_var_01;
    pUVar6 = (pTVar3->fields).content;
    if (pUVar6 == (UnityEngine_Transform_o *)0x0) goto LAB_18041074a;
    lVar12 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar6,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pUVar6 = (pTVar3->fields).content;
    if ((pUVar6 == (UnityEngine_Transform_o *)0x0) ||
       (lVar13 = UnityEngine_Component__GetComponent<Renderer>
                           (pUVar6,Method_UnityEngine_Component_GetComponent<RectTransform>__),
       lVar13 == 0)) goto LAB_18041074a;
    uVar8 = UnityEngine_RectTransform__get_sizeDelta(lVar13,0);
    fVar16 = (pTVar3->fields).height;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    if (lVar12 == 0) goto LAB_18041074a;
    UnityEngine_RectTransform__set_sizeDelta(lVar12,CONCAT44((uint)fVar16 & DAT_1823676f0,uVar8),0);
    piVar1 = &(__this->fields)._i_5__3;
    *piVar1 = *piVar1 + 1;
    iVar15 = (__this->fields)._i_5__3;
  }
  pSVar10 = (__this->fields).txt;
  if (pSVar10 != (System_String_o *)0x0) {
    if (iVar15 < (pSVar10->fields).m_stringLength) {
      pIVar14 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(undefined4 *)&pIVar14[1].klass = 0x3cf5c28f;
      (__this->fields).__2__current = pIVar14;
      (__this->fields).__1__state = 1;
      return true;
    }
    (pTVar3->fields).isPrinting = false;
    (pTVar3->fields).height = (pTVar3->fields).height - DAT_182366658;
    return false;
  }
LAB_18041074a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TestScroll.<DoText>d__15$$System.Collections.IEnumerator.Reset @ 180410750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TestScroll_<DoText>d__15__System_Collections_IEnumerator_Reset
               (TestScroll__DoText_d__15_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c30da == '\0') {
    FUN_18011c880(0x9ee5);
    DAT_1826c30da = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_TestScroll_<DoText>d__15_System_Collections_IEnumerator_Reset__);
}


