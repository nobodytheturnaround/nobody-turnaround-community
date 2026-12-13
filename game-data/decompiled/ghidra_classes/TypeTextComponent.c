// ==== TypeTextComponent$$Init @ 18097b140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponent__Init(TypeTextComponent_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c50be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50be = '\x01';
  }
  pUVar2 = (__this->fields).label;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    pUVar2 = (UnityEngine_UI_Text_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Text>__);
    (__this->fields).label = pUVar2;
  }
  return;
}


// ==== TypeTextComponent$$Awake @ 18097b200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponent__Awake(TypeTextComponent_o *__this,MethodInfo *method)

{
  TypeTextComponent__Init(__this,(MethodInfo *)0x0);
  return;
}


// ==== TypeTextComponent$$SetText @ 18097b210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponent__SetText
               (TypeTextComponent_o *__this,System_String_o *text,float speed,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  char cVar3;
  short sVar4;
  longlong lVar5;
  undefined8 uVar6;
  System_String_o *pSVar7;
  UnityEngine_Coroutine_o *pUVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 local_res18 [4];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c5078 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ede0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ede4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5078 = '\x01';
  }
  TypeTextComponent__Init(__this,(MethodInfo *)0x0);
  if (speed <= 0.0) {
    speed = (__this->fields)._defaultSpeed;
  }
  if (__this != (TypeTextComponent_o *)0x0) {
    (__this->fields)._defaultSpeed = speed;
    if (DAT_1826c5119 == '\0') {
      local_58 = 0;
      local_50 = 0;
      local_48 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edd8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eddc + DAT_1826bf490),&local_58)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5119 = '\x01';
    }
    if (text != (System_String_o *)0x0) {
      iVar1 = (text->fields).m_stringLength;
      iVar10 = 0;
      pSVar7 = STR__270fd88;
      if (0 < iVar1) {
        do {
          sVar4 = System_String__get_Chars(text,iVar10,0);
          if ((sVar4 == 0x5b) && (iVar10 + 6 < iVar1)) {
            lVar5 = System_String__Substring(text,iVar10);
            if (lVar5 == 0) goto LAB_18097b4ce;
            cVar3 = System_String__Equals(lVar5,STR__speed__26ed7e0);
            if (cVar3 == '\0') goto LAB_18097b3b2;
            iVar11 = 0;
            iVar9 = iVar10 + 7;
            while ((iVar9 < iVar1 && (sVar4 = System_String__get_Chars(text,iVar9,0), sVar4 != 0x5d)
                   )) {
              iVar11 = iVar11 + 1;
              iVar9 = iVar9 + 1;
            }
            iVar10 = iVar10 + 7 + iVar11;
          }
          else {
LAB_18097b3b2:
            local_res18[0] = System_String__get_Chars(text,iVar10,0);
            uVar6 = FUN_181402b30(local_res18);
            pSVar7 = (System_String_o *)System_String__Concat(pSVar7,uVar6);
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < iVar1);
      }
      (__this->fields)._finalText = pSVar7;
      pUVar2 = (__this->fields).label;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,STR__270fd88,(pUVar2->klass->vtable)._75_set_text.method);
        pUVar8 = (__this->fields)._typeTextCoroutine;
        if (pUVar8 != (UnityEngine_Coroutine_o *)0x0) {
          UnityEngine_MonoBehaviour__StopCoroutine(__this,pUVar8,0);
        }
        if (DAT_1826c5129 == '\0') {
          local_58 = 0;
          local_50 = 0;
          local_48 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ede8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edec + DAT_1826bf490),
                        &local_58);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c5129 = '\x01';
        }
        lVar5 = FUN_18011e230(TypeTextComponent_<TypeText>d__13_TypeInfo);
        *(undefined4 *)(lVar5 + 0x10) = 0;
        *(TypeTextComponent_o **)(lVar5 + 0x20) = __this;
        *(System_String_o **)(lVar5 + 0x28) = text;
        pUVar8 = (UnityEngine_Coroutine_o *)
                 UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar5,0);
        (__this->fields)._typeTextCoroutine = pUVar8;
        return;
      }
    }
  }
LAB_18097b4ce:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TypeTextComponent$$SkipTypeText @ 18097b4e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponent__SkipTypeText(TypeTextComponent_o *__this,MethodInfo *method)

{
  UnityEngine_Coroutine_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_TimerCallback_o *__this_00;
  
  pUVar1 = (__this->fields)._typeTextCoroutine;
  if (pUVar1 != (UnityEngine_Coroutine_o *)0x0) {
    UnityEngine_MonoBehaviour__StopCoroutine(__this,pUVar1,0);
  }
  pUVar2 = (__this->fields).label;
  (__this->fields)._typeTextCoroutine = (UnityEngine_Coroutine_o *)0x0;
  if (pUVar2 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
            (pUVar2,(__this->fields)._finalText,(pUVar2->klass->vtable)._75_set_text.method);
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields)._onCompleteCallback;
  if (__this_00 == (FrameWork_TimerCallback_o *)0x0) {
    return;
  }
  FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== TypeTextComponent$$TypeText @ 18097b540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
TypeTextComponent__TypeText(TypeTextComponent_o *__this,System_String_o *text,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5129 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ede8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5129 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(TypeTextComponent_<TypeText>d__13_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  pSVar1[2].monitor = text;
  return pSVar1;
}


// ==== TypeTextComponent$$������������ @ 18097b5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
TypeTextComponent______________
          (TypeTextComponent_o *__this,System_String_o *text,MethodInfo *method)

{
  int iVar1;
  char cVar2;
  short sVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_String_o *pSVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 local_res10 [4];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5119 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4eddc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5119 = '\x01';
  }
  if (text == (System_String_o *)0x0) {
LAB_18097b748:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (text->fields).m_stringLength;
  iVar8 = 0;
  pSVar6 = STR__270fd88;
  if (0 < iVar1) {
    do {
      sVar3 = System_String__get_Chars(text,iVar8,0);
      if ((sVar3 == 0x5b) && (iVar8 + 6 < iVar1)) {
        lVar4 = System_String__Substring(text,iVar8);
        if (lVar4 == 0) goto LAB_18097b748;
        cVar2 = System_String__Equals(lVar4,STR__speed__26ed7e0);
        if (cVar2 == '\0') goto LAB_18097b6f5;
        iVar9 = 0;
        iVar7 = iVar8 + 7;
        while ((iVar7 < iVar1 && (sVar3 = System_String__get_Chars(text,iVar7,0), sVar3 != 0x5d))) {
          iVar9 = iVar9 + 1;
          iVar7 = iVar7 + 1;
        }
        iVar8 = iVar8 + 7 + iVar9;
      }
      else {
LAB_18097b6f5:
        local_res10[0] = System_String__get_Chars(text,iVar8,0);
        uVar5 = FUN_181402b30(local_res10);
        pSVar6 = (System_String_o *)System_String__Concat(pSVar6,uVar5);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar1);
  }
  return pSVar6;
}


// ==== TypeTextComponent$$IsSkippable @ 18097b750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TypeTextComponent__IsSkippable(TypeTextComponent_o *__this,MethodInfo *method)

{
  return (__this->fields)._typeTextCoroutine != (UnityEngine_Coroutine_o *)0x0;
}


// ==== TypeTextComponent$$.ctor @ 18097b760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponent___ctor(TypeTextComponent_o *__this,MethodInfo *method)

{
  (__this->fields)._defaultSpeed = 0.05;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== TypeTextComponent$$.cctor @ 18097b770

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponent___cctor(MethodInfo *method)

{
  System_String_array *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5084 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edf0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4edf4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5084 = '\x01';
  }
  pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,2);
  if (pSVar1 != (System_String_array *)0x0) {
    if ((STR_b_2706338 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR_b_2706338,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((int)pSVar1->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[0] = STR_b_2706338;
    if ((STR_i_26fe220 != (System_String_o *)0x0) &&
       (lVar2 = FUN_18011e180(STR_i_26fe220,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0))
    {
      uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if ((uint)pSVar1->max_length < 2) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pSVar1->m_Items[1] = STR_i_26fe220;
    TypeTextComponent_TypeInfo->static_fields->_uguiSymbols = pSVar1;
    pSVar1 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,4);
    if (pSVar1 != (System_String_array *)0x0) {
      if ((STR_b_2706338 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR_b_2706338,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0
         )) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((int)pSVar1->max_length == 0) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[0] = STR_b_2706338;
      if ((STR_i_26fe220 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR_i_26fe220,(((pSVar1->obj).klass)->_1).element_class), lVar2 == 0
         )) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)pSVar1->max_length < 2) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[1] = STR_i_26fe220;
      if ((STR_size_26ed630 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR_size_26ed630,(((pSVar1->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)pSVar1->max_length < 3) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[2] = STR_size_26ed630;
      if ((STR_color_2706618 != (System_String_o *)0x0) &&
         (lVar2 = FUN_18011e180(STR_color_2706618,(((pSVar1->obj).klass)->_1).element_class),
         lVar2 == 0)) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if ((uint)pSVar1->max_length < 4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pSVar1->m_Items[3] = STR_color_2706618;
      TypeTextComponent_TypeInfo->static_fields->_uguiCloseSymbols = pSVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TypeTextComponent.<TypeText>d__13$$MoveNext @ 18097ba40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool TypeTextComponent_<TypeText>d__13__MoveNext
               (TypeTextComponent__TypeText_d__13_o *__this,MethodInfo *method)

{
  float fVar1;
  int32_t iVar2;
  int iVar3;
  TypeTextComponent_o *pTVar4;
  System_String_array *pSVar5;
  UnityEngine_UI_Text_o *pUVar6;
  UnityEngine_UI_FontData_o *pUVar7;
  FrameWork_TimerCallback_o *__this_00;
  bool bVar8;
  char cVar9;
  short sVar10;
  longlong lVar11;
  undefined8 uVar12;
  System_String_o *pSVar13;
  System_String_o *pSVar14;
  System_String_o *pSVar15;
  Il2CppObject *pIVar16;
  uint uVar17;
  int iVar18;
  int32_t *piVar19;
  undefined2 local_res18 [4];
  float local_res20 [2];
  int32_t *local_60;
  
  if (DAT_1826c50f5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5070c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50f5 = '\x01';
  }
  iVar18 = (__this->fields).__1__state;
  pTVar4 = (__this->fields).__4__this;
  if (iVar18 != 0) {
    if (iVar18 != 1) {
      return false;
    }
    (__this->fields).__1__state = -1;
    goto LAB_18097bb36;
  }
  (__this->fields).__1__state = -1;
  if (pTVar4 != (TypeTextComponent_o *)0x0) {
    (pTVar4->fields)._currentText = STR__270fd88;
    pSVar13 = (__this->fields).text;
    if (pSVar13 != (System_String_o *)0x0) {
      (__this->fields)._len_5__2 = (pSVar13->fields).m_stringLength;
      (__this->fields)._speed_5__3 = (pTVar4->fields)._defaultSpeed;
      (__this->fields)._tagOpened_5__4 = false;
      (__this->fields)._tagType_5__5 = STR__270fd88;
      (__this->fields)._i_5__6 = 0;
      iVar18 = 0;
LAB_18097bb3e:
      piVar19 = &(__this->fields)._i_5__6;
      if ((__this->fields)._len_5__2 <= iVar18) goto LAB_18097c600;
      pSVar13 = (__this->fields).text;
      if (pSVar13 == (System_String_o *)0x0) goto LAB_18097c657;
      sVar10 = System_String__get_Chars(pSVar13,iVar18,0);
      if ((sVar10 == 0x5b) && (*piVar19 + 6 < (__this->fields)._len_5__2)) {
        if (((__this->fields).text != (System_String_o *)0x0) &&
           (lVar11 = System_String__Substring(), lVar11 != 0)) {
          cVar9 = System_String__Equals(lVar11,STR__speed__26ed7e0);
          if (cVar9 == '\0') goto LAB_18097bc62;
          iVar18 = *piVar19 + 7;
          pSVar13 = STR__270fd88;
          if (iVar18 < (__this->fields)._len_5__2) {
            do {
              pSVar15 = (__this->fields).text;
              if (pSVar15 == (System_String_o *)0x0) goto LAB_18097c657;
              sVar10 = System_String__get_Chars(pSVar15,iVar18);
              if (sVar10 == 0x5d) break;
              pSVar15 = (__this->fields).text;
              if (pSVar15 == (System_String_o *)0x0) goto LAB_18097c657;
              local_res18[0] = System_String__get_Chars(pSVar15,iVar18);
              uVar12 = FUN_181402b30(local_res18);
              pSVar13 = (System_String_o *)System_String__Concat(pSVar13,uVar12);
              iVar18 = iVar18 + 1;
            } while (iVar18 < (__this->fields)._len_5__2);
          }
          cVar9 = System_Single__TryParse(pSVar13,&(__this->fields)._speed_5__3);
          if (cVar9 == '\0') {
            (__this->fields)._speed_5__3 = 0.05;
          }
          if (pSVar13 != (System_String_o *)0x0) {
            *piVar19 = *piVar19 + (pSVar13->fields).m_stringLength + 7;
            goto LAB_18097bb36;
          }
        }
        goto LAB_18097c657;
      }
LAB_18097bc62:
      pSVar13 = (__this->fields).text;
      if (pSVar13 == (System_String_o *)0x0) goto LAB_18097c657;
      sVar10 = System_String__get_Chars(pSVar13,*piVar19,0);
      if ((sVar10 != 0x5b) || ((__this->fields)._len_5__2 <= *piVar19 + 7)) {
LAB_18097bcef:
        bVar8 = false;
        uVar17 = 0;
        do {
          local_60 = &(__this->fields)._i_5__6;
          if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiSymbols;
          if (pSVar5 == (System_String_array *)0x0) goto LAB_18097c657;
          if ((int)pSVar5->max_length <= (int)uVar17) goto LAB_18097bf66;
          if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiSymbols;
          if (pSVar5 == (System_String_array *)0x0) goto LAB_18097c657;
          if ((uint)pSVar5->max_length <= uVar17) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          uVar12 = System_String__Format(STR___0___26ee190,pSVar5->m_Items[(int)uVar17]);
          pSVar13 = (__this->fields).text;
          if (pSVar13 == (System_String_o *)0x0) goto LAB_18097c657;
          sVar10 = System_String__get_Chars(pSVar13,*piVar19,0);
          if (sVar10 == 0x3c) {
            iVar18 = *piVar19;
            if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiSymbols;
            if (pSVar5 == (System_String_array *)0x0) goto LAB_18097c657;
            if ((uint)pSVar5->max_length <= uVar17) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if (pSVar5->m_Items[(int)uVar17] == (System_String_o *)0x0) goto LAB_18097c657;
            if ((pSVar5->m_Items[(int)uVar17]->fields).m_stringLength + 1 + iVar18 <
                (__this->fields)._len_5__2) {
              pSVar13 = (__this->fields).text;
              iVar2 = *piVar19;
              if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiSymbols;
              if (pSVar5 == (System_String_array *)0x0) goto LAB_18097c657;
              if ((uint)pSVar5->max_length <= uVar17) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (((pSVar5->m_Items[(int)uVar17] == (System_String_o *)0x0) ||
                  (pSVar13 == (System_String_o *)0x0)) ||
                 (lVar11 = System_String__Substring(pSVar13,iVar2), lVar11 == 0))
              goto LAB_18097c657;
              cVar9 = System_String__Equals(lVar11,uVar12);
              if (cVar9 != '\0') goto LAB_18097beac;
            }
          }
          uVar17 = uVar17 + 1;
        } while( true );
      }
      pSVar13 = (__this->fields).text;
      if (pSVar13 == (System_String_o *)0x0) goto LAB_18097c657;
      sVar10 = System_String__get_Chars(pSVar13,*piVar19 + 7,0);
      if (sVar10 != 0x5d) goto LAB_18097bcef;
      if (pTVar4 == (TypeTextComponent_o *)0x0) goto LAB_18097c657;
      pSVar13 = (pTVar4->fields)._currentText;
      pSVar15 = (__this->fields).text;
      if (pSVar15 == (System_String_o *)0x0) goto LAB_18097c657;
      uVar12 = System_String__Substring(pSVar15,*piVar19);
      pSVar13 = (System_String_o *)System_String__Concat(pSVar13,uVar12);
      (pTVar4->fields)._currentText = pSVar13;
      *piVar19 = *piVar19 + 7;
      goto LAB_18097bb36;
    }
  }
LAB_18097c657:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_18097c600:
  if (pTVar4 != (TypeTextComponent_o *)0x0) {
    (pTVar4->fields)._typeTextCoroutine = (UnityEngine_Coroutine_o *)0x0;
    __this_00 = (FrameWork_TimerCallback_o *)(pTVar4->fields)._onCompleteCallback;
    if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
      FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
    }
    return false;
  }
  goto LAB_18097c657;
LAB_18097beac:
  if (pTVar4 != (TypeTextComponent_o *)0x0) {
    pSVar13 = (System_String_o *)System_String__Concat((pTVar4->fields)._currentText,uVar12);
    (pTVar4->fields)._currentText = pSVar13;
    iVar18 = *piVar19;
    if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(TypeTextComponent_TypeInfo);
    }
    pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiSymbols;
    if (pSVar5 != (System_String_array *)0x0) {
      if ((uint)pSVar5->max_length <= uVar17) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if (pSVar5->m_Items[(int)uVar17] != (System_String_o *)0x0) {
        *piVar19 = (pSVar5->m_Items[(int)uVar17]->fields).m_stringLength + 1 + iVar18;
        bVar8 = true;
        (__this->fields)._tagOpened_5__4 = true;
        pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiSymbols;
        if (pSVar5 != (System_String_array *)0x0) {
          if ((uint)pSVar5->max_length <= uVar17) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          (__this->fields)._tagType_5__5 = pSVar5->m_Items[(int)uVar17];
LAB_18097bf66:
          pSVar13 = (__this->fields).text;
          if (pSVar13 == (System_String_o *)0x0) goto LAB_18097c657;
          sVar10 = System_String__get_Chars(pSVar13,*piVar19,0);
          if ((sVar10 == 0x3c) && (*piVar19 + 0x10 < (__this->fields)._len_5__2)) {
            if (((__this->fields).text == (System_String_o *)0x0) ||
               (lVar11 = System_String__Substring(), lVar11 == 0)) goto LAB_18097c657;
            cVar9 = System_String__Equals(lVar11,STR__color___270a858);
            if (cVar9 != '\0') {
              pSVar13 = (__this->fields).text;
              if (pSVar13 == (System_String_o *)0x0) goto LAB_18097c657;
              sVar10 = System_String__get_Chars(pSVar13,*piVar19 + 0x10,0);
              if (sVar10 == 0x3e) {
                if (pTVar4 == (TypeTextComponent_o *)0x0) goto LAB_18097c657;
                pSVar13 = (pTVar4->fields)._currentText;
                pSVar15 = (__this->fields).text;
                if (pSVar15 == (System_String_o *)0x0) goto LAB_18097c657;
                uVar12 = System_String__Substring(pSVar15,*piVar19);
                pSVar13 = (System_String_o *)System_String__Concat(pSVar13,uVar12);
                (pTVar4->fields)._currentText = pSVar13;
                *piVar19 = *piVar19 + 0xf;
                bVar8 = true;
                (__this->fields)._tagOpened_5__4 = true;
                (__this->fields)._tagType_5__5 = STR_color_2706618;
              }
            }
          }
          pSVar13 = (__this->fields).text;
          if (pSVar13 == (System_String_o *)0x0) goto LAB_18097c657;
          sVar10 = System_String__get_Chars(pSVar13,*piVar19,0);
          if ((sVar10 == 0x3c) && (*piVar19 + 5 < (__this->fields)._len_5__2)) {
            if (((__this->fields).text == (System_String_o *)0x0) ||
               (lVar11 = System_String__Substring(), lVar11 == 0)) goto LAB_18097c657;
            cVar9 = System_String__Equals(lVar11,STR__size__26ee658);
            if (cVar9 != '\0') {
              if (((pTVar4 == (TypeTextComponent_o *)0x0) ||
                  (pUVar6 = (pTVar4->fields).label, pUVar6 == (UnityEngine_UI_Text_o *)0x0)) ||
                 (pUVar7 = (pUVar6->fields).m_FontData, pUVar7 == (UnityEngine_UI_FontData_o *)0x0))
              goto LAB_18097c657;
              local_res20[0] = (float)(pUVar7->fields).m_FontSize;
              iVar18 = *piVar19 + 6;
              pSVar13 = STR__270fd88;
              if (iVar18 < (__this->fields)._len_5__2) {
                do {
                  pSVar15 = (__this->fields).text;
                  if (pSVar15 == (System_String_o *)0x0) goto LAB_18097c657;
                  sVar10 = System_String__get_Chars(pSVar15,iVar18,0);
                  if (sVar10 == 0x3e) break;
                  pSVar15 = (__this->fields).text;
                  if (pSVar15 == (System_String_o *)0x0) goto LAB_18097c657;
                  local_res18[0] = System_String__get_Chars(pSVar15,iVar18,0);
                  uVar12 = FUN_181402b30(local_res18);
                  pSVar13 = (System_String_o *)System_String__Concat(pSVar13,uVar12);
                  iVar18 = iVar18 + 1;
                } while (iVar18 < (__this->fields)._len_5__2);
              }
              uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              cVar9 = System_Single__TryParse(pSVar13,0xe7,uVar12,local_res20,0);
              if (cVar9 != '\0') {
                pSVar15 = (pTVar4->fields)._currentText;
                pSVar14 = (__this->fields).text;
                if ((pSVar13 == (System_String_o *)0x0) || (pSVar14 == (System_String_o *)0x0))
                goto LAB_18097c657;
                pSVar14 = (System_String_o *)System_String__Substring(pSVar14,*piVar19);
                if (DAT_1826c7a10 == '\0') {
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c +
                                    DAT_1826bf490));
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c7a10 = '\x01';
                }
                if ((pSVar15 == (System_String_o *)0x0) ||
                   (iVar18 = (pSVar15->fields).m_stringLength, iVar18 == 0)) {
                  if ((pSVar14 == (System_String_o *)0x0) || ((pSVar14->fields).m_stringLength == 0)
                     ) {
                    pSVar14 = string_TypeInfo->static_fields->Empty;
                  }
                }
                else if ((pSVar14 == (System_String_o *)0x0) ||
                        (iVar3 = (pSVar14->fields).m_stringLength, iVar3 == 0)) {
                  pSVar14 = pSVar15;
                }
                else {
                  pSVar14 = (System_String_o *)FUN_180125890(iVar3 + iVar18);
                  System_String__FillStringChecked(pSVar14,0,pSVar15);
                  System_String__FillStringChecked(pSVar14,iVar18);
                }
                (pTVar4->fields)._currentText = pSVar14;
                *piVar19 = *piVar19 + (pSVar13->fields).m_stringLength + 6;
                bVar8 = true;
                (__this->fields)._tagOpened_5__4 = true;
                (__this->fields)._tagType_5__5 = STR_size_26ed630;
              }
            }
          }
          uVar17 = 0;
          do {
            if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(TypeTextComponent_TypeInfo);
            }
            pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiCloseSymbols;
            if (pSVar5 == (System_String_array *)0x0) break;
            if ((int)pSVar5->max_length <= (int)uVar17) {
              if (bVar8) goto LAB_18097bb36;
              if (pTVar4 != (TypeTextComponent_o *)0x0) {
                pSVar13 = (pTVar4->fields)._currentText;
                pSVar15 = (__this->fields).text;
                if (pSVar15 != (System_String_o *)0x0) {
                  local_res18[0] = System_String__get_Chars(pSVar15,*local_60,0);
                  uVar12 = FUN_181402b30(local_res18);
                  pSVar13 = (System_String_o *)System_String__Concat(pSVar13,uVar12,0);
                  (pTVar4->fields)._currentText = pSVar13;
                  pUVar6 = (pTVar4->fields).label;
                  if ((__this->fields)._tagOpened_5__4 == false) {
                    pSVar15 = STR__270fd88;
                  }
                  else {
                    pSVar15 = (System_String_o *)
                              System_String__Format
                                        (STR____0___26ee758,(__this->fields)._tagType_5__5,0);
                  }
                  uVar12 = System_String__Concat(pSVar13,pSVar15,0);
                  if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                              (pUVar6,uVar12,(pUVar6->klass->vtable)._75_set_text.method);
                    fVar1 = (__this->fields)._speed_5__3;
                    pIVar16 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
                    *(float *)&pIVar16[1].klass = fVar1;
                    (__this->fields).__2__current = pIVar16;
                    (__this->fields).__1__state = 1;
                    return true;
                  }
                }
              }
              break;
            }
            if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050(TypeTextComponent_TypeInfo);
            }
            pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiCloseSymbols;
            if (pSVar5 == (System_String_array *)0x0) break;
            if ((uint)pSVar5->max_length <= uVar17) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            uVar12 = System_String__Format(STR____0___26ee758,pSVar5->m_Items[(int)uVar17]);
            pSVar13 = (__this->fields).text;
            if (pSVar13 == (System_String_o *)0x0) break;
            sVar10 = System_String__get_Chars(pSVar13,*local_60);
            if (sVar10 == 0x3c) {
              iVar18 = *local_60;
              if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050(TypeTextComponent_TypeInfo);
              }
              pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiCloseSymbols;
              if (pSVar5 == (System_String_array *)0x0) break;
              if ((uint)pSVar5->max_length <= uVar17) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (pSVar5->m_Items[(int)uVar17] == (System_String_o *)0x0) break;
              if (iVar18 + 2 + (pSVar5->m_Items[(int)uVar17]->fields).m_stringLength <
                  (__this->fields)._len_5__2) {
                pSVar13 = (__this->fields).text;
                iVar2 = *local_60;
                if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050(TypeTextComponent_TypeInfo);
                }
                pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiCloseSymbols;
                if (pSVar5 == (System_String_array *)0x0) break;
                if ((uint)pSVar5->max_length <= uVar17) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if (((pSVar5->m_Items[(int)uVar17] == (System_String_o *)0x0) ||
                    (pSVar13 == (System_String_o *)0x0)) ||
                   (lVar11 = System_String__Substring(pSVar13,iVar2), lVar11 == 0)) break;
                cVar9 = System_String__Equals(lVar11,uVar12);
                if (cVar9 != '\0') goto LAB_18097c49c;
              }
            }
            uVar17 = uVar17 + 1;
          } while( true );
        }
      }
    }
  }
  goto LAB_18097c657;
LAB_18097c49c:
  if (pTVar4 == (TypeTextComponent_o *)0x0) goto LAB_18097c657;
  pSVar13 = (System_String_o *)System_String__Concat((pTVar4->fields)._currentText,uVar12);
  (pTVar4->fields)._currentText = pSVar13;
  iVar18 = *local_60;
  if ((((TypeTextComponent_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((TypeTextComponent_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(TypeTextComponent_TypeInfo);
  }
  pSVar5 = TypeTextComponent_TypeInfo->static_fields->_uguiCloseSymbols;
  if (pSVar5 == (System_String_array *)0x0) goto LAB_18097c657;
  if ((uint)pSVar5->max_length <= uVar17) {
    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar12,0);
  }
  if (pSVar5->m_Items[(int)uVar17] == (System_String_o *)0x0) goto LAB_18097c657;
  *local_60 = iVar18 + 2 + (pSVar5->m_Items[(int)uVar17]->fields).m_stringLength;
  (__this->fields)._tagOpened_5__4 = false;
LAB_18097bb36:
  piVar19 = &(__this->fields)._i_5__6;
  iVar18 = *piVar19 + 1;
  *piVar19 = iVar18;
  goto LAB_18097bb3e;
}


// ==== TypeTextComponent.<TypeText>d__13$$System.Collections.IEnumerator.Reset @ 18097c6e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TypeTextComponent_<TypeText>d__13__System_Collections_IEnumerator_Reset
               (TypeTextComponent__TypeText_d__13_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c50e0 == '\0') {
    FUN_18011c880(0xa0e2);
    DAT_1826c50e0 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_TypeTextComponent_<TypeText>d__13_System_Collections_IEnumerator_Reset__);
}


