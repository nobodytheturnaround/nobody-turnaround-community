// ==== TipsPanel$$OnAwake @ 1804149f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TipsPanel__OnAwake(TipsPanel_o *__this,MethodInfo *method)

{
  FrameWork_BasePanel__OnAwake((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).super.panelType = 2;
  return;
}


// ==== TipsPanel$$Update @ 180414a10

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TipsPanel__Update(TipsPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  System_Collections_Generic_List_TipsPanel_infoStruct__o *pSVar4;
  UnityEngine_GameObject_array *pUVar5;
  TipsPanel_infoStruct_array *pTVar6;
  FrameWork_GameManager_o *pFVar7;
  char cVar8;
  int iVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar13;
  undefined8 uVar14;
  FrameWork_AudioManager_o *pFVar15;
  UnityEngine_Sprite_o *pUVar16;
  float fVar17;
  System_String_o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c3119 == '\0') {
    local_38 = (System_String_o *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c084 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3119 = '\x01';
  }
  fVar2 = (__this->fields).temptime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar10 == (code *)0x0) {
      uVar14 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar14,0);
    }
    DAT_1826cb4a8 = pcVar10;
  }
  fVar17 = (float)(*DAT_1826cb4a8)();
  fVar17 = fVar17 + fVar2;
  (__this->fields).temptime = fVar17;
  if ((__this->fields).isUpdate == false) {
    return;
  }
  pSVar4 = (__this->fields).tipslist;
  if (pSVar4 == (System_Collections_Generic_List_TipsPanel_infoStruct__o *)0x0) goto LAB_180414feb;
  if ((pSVar4->fields)._size < 1) {
    (__this->fields).isUpdate = false;
    return;
  }
  if (fVar17 < DAT_182365ef0) {
    return;
  }
  (__this->fields).temptime = 0.0;
  pUVar5 = (__this->fields).tipsArray;
  if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180414feb;
  uVar3 = (__this->fields).curindex;
  if ((uint)pUVar5->max_length <= uVar3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (pUVar5->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) goto LAB_180414feb;
  UnityEngine_GameObject__SetActive(pUVar5->m_Items[(int)uVar3],0,0);
  pUVar5 = (__this->fields).tipsArray;
  if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180414feb;
  uVar3 = (__this->fields).curindex;
  if ((uint)pUVar5->max_length <= uVar3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (pUVar5->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) goto LAB_180414feb;
  UnityEngine_GameObject__SetActive(pUVar5->m_Items[(int)uVar3],1,0);
  pUVar5 = (__this->fields).tipsArray;
  if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180414feb;
  uVar3 = (__this->fields).curindex;
  if ((uint)pUVar5->max_length <= uVar3) {
    uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar14,0);
  }
  if (((pUVar5->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) ||
      (lVar11 = UnityEngine_GameObject__get_transform(pUVar5->m_Items[(int)uVar3],0), lVar11 == 0))
     || (lVar11 = UnityEngine_Transform__Find(lVar11,STR_Text_2712788,0), lVar11 == 0))
  goto LAB_180414feb;
  plVar12 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
  pSVar4 = (__this->fields).tipslist;
  if (pSVar4 == (System_Collections_Generic_List_TipsPanel_infoStruct__o *)0x0) goto LAB_180414feb;
  if ((pSVar4->fields)._size == 0) goto LAB_180414fe3;
  pTVar6 = (pSVar4->fields)._items;
  local_38 = pTVar6->m_Items[0].fields.str;
  uStack_30 = *(undefined8 *)&pTVar6->m_Items[0].fields.type;
  if (plVar12 == (longlong *)0x0) goto LAB_180414feb;
  (**(code **)(*plVar12 + 0x5e0))(plVar12,local_38);
  pSVar4 = (__this->fields).tipslist;
  if (pSVar4 == (System_Collections_Generic_List_TipsPanel_infoStruct__o *)0x0) goto LAB_180414feb;
  if ((pSVar4->fields)._size == 0) goto LAB_180414fe3;
  pTVar6 = (pSVar4->fields)._items;
  pSVar13 = pTVar6->m_Items[0].fields.str;
  piVar1 = &pTVar6->m_Items[0].fields.type;
  uVar14 = *(undefined8 *)piVar1;
  if (pTVar6->m_Items[0].fields.type == 1) {
    local_38 = pSVar13;
    uStack_30 = uVar14;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars == (System_Object_array *)0x0) goto LAB_180414feb;
    if ((STR____26db100 != (Il2CppObject *)0x0) &&
       (lVar11 = FUN_18011e180(STR____26db100,(((pars->obj).klass)->_1).element_class), lVar11 == 0)
       ) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pars->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pars->m_Items[0] = STR____26db100;
    if ((__this_00 == (LanguageTools_o *)0x0) ||
       (pSVar13 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
       local_38 == (System_String_o *)0x0)) goto LAB_180414feb;
    cVar8 = System_String__Contains(local_38,pSVar13);
    pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (cVar8 == '\0') {
      if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar7->fields).m_AudioManager, pFVar15 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180414feb;
      pSVar13 = STR_TopGreen_26dbff0;
    }
    else {
      if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar7->fields).m_AudioManager, pFVar15 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180414feb;
      pSVar13 = STR_UI_Money_27326b0;
    }
    FrameWork_AudioManager__PlaySound(pFVar15,pSVar13,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).tipsArray;
    if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180414feb;
    uVar3 = (__this->fields).curindex;
    if ((uint)pUVar5->max_length <= uVar3) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((pUVar5->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) ||
       (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar5->m_Items[(int)uVar3],
                            Method_UnityEngine_GameObject_GetComponent<Image>__), lVar11 == 0))
    goto LAB_180414feb;
    pUVar16 = (__this->fields).s1;
LAB_180414f43:
    UnityEngine_UI_Image__set_sprite(lVar11,pUVar16,0);
  }
  else {
    if (*piVar1 == 2) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar7->fields).m_AudioManager, pFVar15 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180414feb;
      FrameWork_AudioManager__PlaySound(pFVar15,STR_TopRed_2732798,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).tipsArray;
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180414feb;
      uVar3 = (__this->fields).curindex;
      if ((uint)pUVar5->max_length <= uVar3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((pUVar5->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) ||
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar5->m_Items[(int)uVar3],
                              Method_UnityEngine_GameObject_GetComponent<Image>__), lVar11 == 0))
      goto LAB_180414feb;
      pUVar16 = (__this->fields).s2;
      goto LAB_180414f43;
    }
    if (pTVar6->m_Items[0].fields.type == 3) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar7->fields).m_AudioManager, pFVar15 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180414feb;
      FrameWork_AudioManager__PlaySound(pFVar15,STR_TopGreen_26dbff0,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).tipsArray;
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180414feb;
      uVar3 = (__this->fields).curindex;
      if ((uint)pUVar5->max_length <= uVar3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((pUVar5->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) ||
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar5->m_Items[(int)uVar3],
                              Method_UnityEngine_GameObject_GetComponent<Image>__), lVar11 == 0))
      goto LAB_180414feb;
      pUVar16 = (__this->fields).s3;
      goto LAB_180414f43;
    }
    if ((int)*(undefined8 *)&pTVar6->m_Items[0].fields.type == 4) {
      pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
         (pFVar15 = (pFVar7->fields).m_AudioManager, pFVar15 == (FrameWork_AudioManager_o *)0x0))
      goto LAB_180414feb;
      FrameWork_AudioManager__PlaySound(pFVar15,STR_TopGreen_26dbff0,(MethodInfo *)0x0);
      pUVar5 = (__this->fields).tipsArray;
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) goto LAB_180414feb;
      uVar3 = (__this->fields).curindex;
      if ((uint)pUVar5->max_length <= uVar3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      if ((pUVar5->m_Items[(int)uVar3] == (UnityEngine_GameObject_o *)0x0) ||
         (lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar5->m_Items[(int)uVar3],
                              Method_UnityEngine_GameObject_GetComponent<Image>__), lVar11 == 0))
      goto LAB_180414feb;
      pUVar16 = (__this->fields).s4;
      goto LAB_180414f43;
    }
  }
  piVar1 = &(__this->fields).curindex;
  *piVar1 = *piVar1 + 1;
  iVar9 = (__this->fields).curindex;
  if (2 < iVar9) {
    iVar9 = 0;
  }
  (__this->fields).curindex = iVar9;
  pSVar4 = (__this->fields).tipslist;
  if (pSVar4 != (System_Collections_Generic_List_TipsPanel_infoStruct__o *)0x0) {
    iVar9 = (pSVar4->fields)._size;
    if (iVar9 == 0) {
LAB_180414fe3:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    iVar9 = iVar9 + -1;
    (pSVar4->fields)._size = iVar9;
    if (0 < iVar9) {
      pTVar6 = (pSVar4->fields)._items;
      System_Array__Copy(pTVar6,1,pTVar6,0,iVar9,0);
    }
    pTVar6 = (pSVar4->fields)._items;
    if (pTVar6 != (TipsPanel_infoStruct_array *)0x0) {
      uVar3 = (pSVar4->fields)._size;
      if ((uint)pTVar6->max_length <= uVar3) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pTVar6->m_Items[(int)uVar3].fields.str = (System_String_o *)0x0;
      *(undefined8 *)&pTVar6->m_Items[(int)uVar3].fields.type = 0;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      return;
    }
  }
LAB_180414feb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TipsPanel$$ShowPanel @ 1804150b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TipsPanel__ShowPanel(TipsPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  uint uVar3;
  System_String_o *pSVar4;
  Il2CppObject *pIVar5;
  System_Collections_Generic_List_TipsPanel_infoStruct__o *pSVar6;
  TipsPanel_infoStruct_array *pTVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  System_String_o *pSVar10;
  ulonglong uStack_20;
  
  if (DAT_1826c311a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c07c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c311a = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  (__this->fields).isUpdate = true;
  if (objs != (System_Object_array *)0x0) {
    uVar3 = (uint)objs->max_length;
    if (uVar3 == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar4 = (System_String_o *)objs->m_Items[0];
    pSVar10 = (System_String_o *)0x0;
    if ((pSVar4 != (System_String_o *)0x0) && (pSVar4->klass == string_TypeInfo)) {
      pSVar10 = pSVar4;
    }
    if (uVar3 < 2) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pIVar5 = objs->m_Items[1];
    if (pIVar5 != (Il2CppObject *)0x0) {
      if ((pIVar5->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar5);
      }
      uStack_20 = (ulonglong)*(uint *)&pIVar5[1].klass;
      pSVar6 = (__this->fields).tipslist;
      if ((pSVar6 != (System_Collections_Generic_List_TipsPanel_infoStruct__o *)0x0) &&
         (pTVar7 = (pSVar6->fields)._items, pTVar7 != (TipsPanel_infoStruct_array *)0x0)) {
        iVar2 = (pSVar6->fields)._size;
        if (iVar2 == (int)pTVar7->max_length) {
          puVar8 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<TipsPanel_infoStruct>_Add__ + 0x18)
                      + 0xc0) + 0x60);
          (*(code *)*puVar8)(pSVar6,iVar2 + 1,puVar8);
        }
        pTVar7 = (pSVar6->fields)._items;
        uVar3 = (pSVar6->fields)._size;
        (pSVar6->fields)._size = uVar3 + 1;
        if (pTVar7 != (TipsPanel_infoStruct_array *)0x0) {
          if ((uint)pTVar7->max_length <= uVar3) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pTVar7->m_Items[(int)uVar3].fields.str = pSVar10;
          *(ulonglong *)&pTVar7->m_Items[(int)uVar3].fields.type = uStack_20;
          piVar1 = &(pSVar6->fields)._version;
          *piVar1 = *piVar1 + 1;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TipsPanel$$.ctor @ 180415260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TipsPanel___ctor(TipsPanel_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong lVar2;
  System_Collections_Generic_List_TipsPanel_infoStruct__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c30d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c08c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c30d9 = '\x01';
  }
  pSVar3 = (System_Collections_Generic_List_TipsPanel_infoStruct__o *)
           FUN_18011e230(System_Collections_Generic_List<TipsPanel_infoStruct>_TypeInfo);
  lVar2 = Method_System_Collections_Generic_List<TipsPanel_infoStruct>__ctor__;
  if (pSVar3 == (System_Collections_Generic_List_TipsPanel_infoStruct__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar1 = **(longlong **)
            (*(longlong *)
              (Method_System_Collections_Generic_List<TipsPanel_infoStruct>__ctor__ + 0x18) + 0xc0);
  if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar1);
  }
  if ((*(byte *)(lVar1 + 0x12f) & 2) != 0) {
    lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
    if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar1);
    }
    if (*(int *)(lVar1 + 0xe0) == 0) {
      lVar1 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
      if ((*(byte *)(lVar1 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar1);
      }
      FUN_180125050(lVar1);
    }
  }
  lVar2 = **(longlong **)(*(longlong *)(lVar2 + 0x18) + 0xc0);
  if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
    FUN_180114120(lVar2);
  }
  (pSVar3->fields)._items = (TipsPanel_infoStruct_array *)**(undefined8 **)(lVar2 + 0xb8);
  (__this->fields).tipslist = pSVar3;
  (__this->fields).temptime = 1.0;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


