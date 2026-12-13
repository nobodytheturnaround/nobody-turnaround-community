// ==== CardSkillCard$$get_gameManager @ 1804a3570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CardSkillGameManager_o * CardSkillCard__get_gameManager(CardSkillCard_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c358b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf528 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf52c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c358b = '\x01';
  }
  return CardSkillGameManager_TypeInfo->static_fields->SP;
}


// ==== CardSkillCard$$get_curImg @ 1804a35f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_UI_Image_o * CardSkillCard__get_curImg(CardSkillCard_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34f6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf518 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf51c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f6 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  return pUVar1;
}


// ==== CardSkillCard$$get_HP @ 1804a3670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillCard__get_HP(CardSkillCard_o *__this,MethodInfo *method)

{
  uint uVar1;
  SmallGame_CSCard_o *pSVar2;
  System_Collections_Generic_List_CSCardBuff__o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int32_t iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c357c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf500 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf504 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c357c = '\x01';
  }
  pSVar2 = (__this->fields).nowcard;
  iVar7 = 0;
  if (pSVar2 != (SmallGame_CSCard_o *)0x0) {
    iVar7 = (pSVar2->fields).cardHP;
  }
  pSVar3 = (__this->fields).buffs;
  if (pSVar3 != (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
    uVar1 = (pSVar3->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return (__this->fields)._______ + iVar7;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      iVar7 = iVar7 + *(int *)(lVar4 + 0x18);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$get_allHP @ 1804a3740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillCard__get_allHP(CardSkillCard_o *__this,MethodInfo *method)

{
  uint uVar1;
  SmallGame_CSCard_o *pSVar2;
  System_Collections_Generic_List_CSCardBuff__o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int32_t iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c3550 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf510 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf514 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3550 = '\x01';
  }
  pSVar2 = (__this->fields).nowcard;
  iVar7 = 0;
  if (pSVar2 != (SmallGame_CSCard_o *)0x0) {
    iVar7 = (pSVar2->fields).cardHP;
  }
  pSVar3 = (__this->fields).buffs;
  if (pSVar3 != (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
    uVar1 = (pSVar3->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return iVar7;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      iVar7 = iVar7 + *(int *)(lVar4 + 0x18);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$get_Attack @ 1804a3810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillCard__get_Attack(CardSkillCard_o *__this,MethodInfo *method)

{
  uint uVar1;
  SmallGame_CSCard_o *pSVar2;
  System_Collections_Generic_List_CSCardBuff__o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int32_t iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c34ea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4f8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34ea = '\x01';
  }
  pSVar2 = (__this->fields).nowcard;
  iVar7 = 0;
  if (pSVar2 != (SmallGame_CSCard_o *)0x0) {
    iVar7 = (pSVar2->fields).cardATK;
  }
  pSVar3 = (__this->fields).buffs;
  if (pSVar3 != (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
    uVar1 = (pSVar3->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return iVar7;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      iVar7 = iVar7 + *(int *)(lVar4 + 0x1c);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$get_SkillPR @ 1804a38e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillCard__get_SkillPR(CardSkillCard_o *__this,MethodInfo *method)

{
  uint uVar1;
  SmallGame_CSCard_o *pSVar2;
  System_Collections_Generic_List_CSCardBuff__o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  int32_t iVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c34e2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf508 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf50c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e2 = '\x01';
  }
  pSVar2 = (__this->fields).nowcard;
  iVar7 = 0;
  if (pSVar2 != (SmallGame_CSCard_o *)0x0) {
    iVar7 = (pSVar2->fields).cardSkillPR;
  }
  pSVar3 = (__this->fields).buffs;
  if (pSVar3 != (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
    uVar1 = (pSVar3->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar6) {
        return iVar7;
      }
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar4 == 0) break;
      iVar7 = iVar7 + *(int *)(lVar4 + 0x20);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$Init @ 1804a39b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__Init(CardSkillCard_o *__this,bool isPlayer,MethodInfo *method)

{
  intptr_t *piVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  SmallGamePointerEvent_o *pSVar5;
  System_Action_PointerEventData__o *pSVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34eb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf498 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf49c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34eb = '\x01';
  }
  (__this->fields).Player = isPlayer;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 != 0) {
    pSVar5 = (SmallGamePointerEvent_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar4,Method_UnityEngine_GameObject_GetComponent<SmallGamePointerEvent>__);
    (__this->fields).OnEvent = pSVar5;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Equality(pSVar5,0,0);
    if (cVar2 != '\0') {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(__this);
      if (lVar4 == 0) goto LAB_1804a3b95;
      pSVar5 = (SmallGamePointerEvent_o *)
               UnityEngine_GameObject__AddComponent<object>
                         (lVar4,Method_UnityEngine_GameObject_AddComponent<SmallGamePointerEvent>__)
      ;
      (__this->fields).OnEvent = pSVar5;
    }
    pSVar5 = (__this->fields).OnEvent;
    pSVar6 = (System_Action_PointerEventData__o *)
             FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
    piVar1 = Method_CardSkillCard_OnEnter__;
    (pSVar6->fields).super.super.method_ptr = *Method_CardSkillCard_OnEnter__;
    (pSVar6->fields).super.super.method = (intptr_t)piVar1;
    (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
    if (pSVar5 != (SmallGamePointerEvent_o *)0x0) {
      (pSVar5->fields).OnEnter = pSVar6;
      pSVar5 = (__this->fields).OnEvent;
      pSVar6 = (System_Action_PointerEventData__o *)
               FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
      piVar1 = Method_CardSkillCard_OnExit__;
      (pSVar6->fields).super.super.method_ptr = *Method_CardSkillCard_OnExit__;
      (pSVar6->fields).super.super.method = (intptr_t)piVar1;
      (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
      if (pSVar5 != (SmallGamePointerEvent_o *)0x0) {
        (pSVar5->fields).OnExit = pSVar6;
        pSVar5 = (__this->fields).OnEvent;
        pSVar6 = (System_Action_PointerEventData__o *)
                 FUN_18011e230(System_Action<PointerEventData>_TypeInfo);
        piVar1 = Method_CardSkillCard_OnClick__;
        (pSVar6->fields).super.super.method_ptr = *Method_CardSkillCard_OnClick__;
        (pSVar6->fields).super.super.method = (intptr_t)piVar1;
        (pSVar6->fields).super.super.m_target = (Il2CppObject *)__this;
        if (pSVar5 != (SmallGamePointerEvent_o *)0x0) {
          (pSVar5->fields).OnClick = pSVar6;
          return;
        }
      }
    }
  }
LAB_1804a3b95:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$ResetCard @ 1804a3bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__ResetCard(CardSkillCard_o *__this,MethodInfo *method)

{
  int *piVar1;
  int iVar2;
  SmallGame_CSCard_o *pSVar3;
  longlong lVar4;
  System_Collections_Generic_List_CSCardBuff__o *pSVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3522 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4b0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3522 = '\x01';
  }
  pSVar3 = (__this->fields).nowcard;
  if (pSVar3 != (SmallGame_CSCard_o *)0x0) {
    (__this->fields).isAttack = false;
    (__this->fields).useBuff = false;
    iVar2 = (__this->fields).skillCD;
    if (0 < iVar2) {
      (__this->fields).skillCD = iVar2 + -1;
    }
    (pSVar3->fields).temporaryPR = 0;
    pSVar5 = (__this->fields).buffs;
    if (pSVar5 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
LAB_1804a3ce0:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar6 = (pSVar5->fields)._size - 1;
    if (-1 < (int)uVar6) {
      lVar7 = (longlong)(int)uVar6 * 8 + 0x20;
      do {
        if (pSVar5 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) goto LAB_1804a3ce0;
        if ((uint)(pSVar5->fields)._size <= uVar6) {
LAB_1804a3cd8:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        lVar4 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
        if (lVar4 == 0) goto LAB_1804a3ce0;
        piVar1 = (int *)(lVar4 + 0x28);
        *piVar1 = *piVar1 + 1;
        pSVar5 = (__this->fields).buffs;
        if (pSVar5 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) goto LAB_1804a3ce0;
        if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_1804a3cd8;
        lVar4 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
        if (lVar4 == 0) goto LAB_1804a3ce0;
        if (*(int *)(lVar4 + 0x24) < *(int *)(lVar4 + 0x28)) {
          System_Collections_Generic_List<SerieData>__RemoveAt
                    (pSVar5,uVar6,Method_System_Collections_Generic_List<CSCardBuff>_RemoveAt__);
          pSVar5 = (__this->fields).buffs;
        }
        lVar7 = lVar7 + -8;
        uVar6 = uVar6 - 1;
      } while (-1 < (int)uVar6);
    }
  }
  return;
}


// ==== CardSkillCard$$get_getBuffHp @ 1804a3cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillCard__get_getBuffHp(CardSkillCard_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CSCardBuff__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c34f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf538 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf53c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34f9 = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).buffs;
  if (pSVar2 != (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar4) {
        return iVar6;
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) break;
      iVar6 = iVar6 + *(int *)(lVar3 + 0x18);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$get_getBuffAtt @ 1804a3db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CardSkillCard__get_getBuffAtt(CardSkillCard_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CSCardBuff__o *pSVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar6 = 0;
  if (DAT_1826c34dc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf530 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf534 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34dc = '\x01';
  }
  uVar4 = 0;
  pSVar2 = (__this->fields).buffs;
  if (pSVar2 != (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    while( true ) {
      if ((int)uVar1 <= (int)uVar4) {
        return iVar6;
      }
      if (uVar1 <= uVar4) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) break;
      iVar6 = iVar6 + *(int *)(lVar3 + 0x1c);
      uVar4 = uVar4 + 1;
      lVar5 = lVar5 + 8;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$UnderBuff @ 1804a3e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__UnderBuff
               (CardSkillCard_o *__this,int32_t _rank,int32_t _skillid,int32_t _hp,int32_t _att,
               int32_t pr,MethodInfo *method)

{
  System_Collections_Generic_List_CSCardBuff__o *pSVar1;
  SmallGame_CSCard_o *card;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c354b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c354b = '\x01';
  }
  lVar2 = FUN_18011e230(SmallGame_CSCardBuff_TypeInfo);
  *(int32_t *)(lVar2 + 0x10) = _rank;
  *(int32_t *)(lVar2 + 0x14) = _skillid;
  *(int32_t *)(lVar2 + 0x18) = _hp;
  *(int32_t *)(lVar2 + 0x1c) = _att;
  *(int32_t *)(lVar2 + 0x20) = pr;
  *(undefined8 *)(lVar2 + 0x24) = 0x7fffffff;
  pSVar1 = (__this->fields).buffs;
  if (pSVar1 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add(pSVar1,lVar2);
  card = (__this->fields).nowcard;
  if (card != (SmallGame_CSCard_o *)0x0) {
    CardSkillCard__ShowBoard(__this,card,(MethodInfo *)0x0);
  }
  return;
}


// ==== CardSkillCard$$ResetBuff @ 1804a3f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__ResetBuff
               (CardSkillCard_o *__this,int32_t skillid,int32_t _hp,int32_t _att,int32_t pr,
               MethodInfo *method)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  System_Collections_Generic_List_CSCardBuff__o *pSVar5;
  uint uVar6;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3551 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4a8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4ac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3551 = '\x01';
  }
  plVar1 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
  local_res8[0] = (__this->fields).rank;
  lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
  if (plVar1 != (longlong *)0x0) {
    if ((lVar2 != 0) && (lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if ((int)plVar1[3] == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    plVar1[4] = lVar2;
    local_res8[0] = skillid;
    lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((lVar2 != 0) && (lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if (*(uint *)(plVar1 + 3) < 2) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    plVar1[5] = lVar2;
    local_res8[0] = _hp;
    lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((lVar2 != 0) && (lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if (*(uint *)(plVar1 + 3) < 3) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    plVar1[6] = lVar2;
    local_res8[0] = _att;
    lVar2 = FUN_18011de60(int_TypeInfo,local_res8);
    if ((lVar2 != 0) && (lVar3 = FUN_18011e180(lVar2,*(undefined8 *)(*plVar1 + 0x40)), lVar3 == 0))
    {
      uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    if (*(uint *)(plVar1 + 3) < 4) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    plVar1[7] = lVar2;
    uVar4 = System_String__Format(STR___RANK__0__BUFFid__1_______2_________271b3d0,plVar1,0);
    if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UnityEngine_Debug__Log(uVar4,0);
    uVar6 = 0;
    pSVar5 = (__this->fields).buffs;
    if (pSVar5 != (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
      lVar2 = 0x20;
      do {
        if ((pSVar5->fields)._size <= (int)uVar6) {
          return;
        }
        if (pSVar5 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) break;
        if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_1804a4229;
        lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar2 + -0x20);
        if (lVar3 == 0) break;
        if (*(int *)(lVar3 + 0x14) == skillid) {
          *(int32_t *)(lVar3 + 0x18) = _hp;
          pSVar5 = (__this->fields).buffs;
          if (pSVar5 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar6) {
LAB_1804a4229:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar2 + -0x20);
          if (lVar3 == 0) break;
          *(int32_t *)(lVar3 + 0x1c) = _att;
          pSVar5 = (__this->fields).buffs;
          if (pSVar5 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) break;
          if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_1804a4229;
          lVar3 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar2 + -0x20);
          if (lVar3 == 0) break;
          *(int32_t *)(lVar3 + 0x20) = pr;
        }
        uVar6 = uVar6 + 1;
        lVar2 = lVar2 + 8;
        pSVar5 = (__this->fields).buffs;
      } while (pSVar5 != (System_Collections_Generic_List_CSCardBuff__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$AllowAddBuff @ 1804a42c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillCard__AllowAddBuff
               (CardSkillCard_o *__this,int32_t _rank,int32_t _skillid,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_CSCardBuff__o *pSVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c356b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf480 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf484 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c356b = '\x01';
  }
  if ((__this->fields).nowcard == (SmallGame_CSCard_o *)0x0) {
LAB_1804a437f:
    bVar4 = false;
  }
  else {
    pSVar2 = (__this->fields).buffs;
    if (pSVar2 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
LAB_1804a4396:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar1 = (pSVar2->fields)._size;
    lVar5 = 0x20;
    for (; (int)uVar6 < (int)uVar1; uVar6 = uVar6 + 1) {
      if (uVar1 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar3 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar3 == 0) goto LAB_1804a4396;
      if ((*(int *)(lVar3 + 0x14) == _skillid) && (*(int *)(lVar3 + 0x10) == _rank))
      goto LAB_1804a437f;
      lVar5 = lVar5 + 8;
    }
    bVar4 = true;
  }
  return bVar4;
}


// ==== CardSkillCard$$DelBuff @ 1804a43b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__DelBuff
               (CardSkillCard_o *__this,int32_t _rank,int32_t _skillID,MethodInfo *method)

{
  longlong lVar1;
  System_Collections_Generic_List_CSCardBuff__o *pSVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34fd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf490 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf494 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34fd = '\x01';
  }
  pSVar2 = (__this->fields).buffs;
  if (pSVar2 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) {
LAB_1804a44aa:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar3 = (pSVar2->fields)._size - 1;
  if (-1 < (int)uVar3) {
    lVar4 = (longlong)(int)uVar3 * 8 + 0x20;
    do {
      if (pSVar2 == (System_Collections_Generic_List_CSCardBuff__o *)0x0) goto LAB_1804a44aa;
      if ((uint)(pSVar2->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar1 = *(longlong *)((longlong)((pSVar2->fields)._items)->m_Items + lVar4 + -0x20);
      if (lVar1 == 0) goto LAB_1804a44aa;
      if ((*(int *)(lVar1 + 0x10) == _rank) && (*(int *)(lVar1 + 0x14) == _skillID)) {
        System_Collections_Generic_List<SerieData>__RemoveAt
                  (pSVar2,uVar3,Method_System_Collections_Generic_List<CSCardBuff>_RemoveAt__);
        pSVar2 = (__this->fields).buffs;
      }
      lVar4 = lVar4 + -8;
      uVar3 = uVar3 - 1;
    } while (-1 < (int)uVar3);
  }
  return;
}


// ==== CardSkillCard$$VenueBuffOn @ 1804a44b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__VenueBuffOn(CardSkillCard_o *__this,int32_t cardStar,MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  int32_t iVar3;
  int iVar4;
  int _hp;
  
  iVar4 = (__this->fields).rank;
  if (iVar4 - 1U < 3) {
    bVar1 = CardSkillCard__AllowAddBuff(__this,iVar4,1,(MethodInfo *)0x0);
    if (bVar1) {
      iVar3 = (__this->fields).rank;
      lVar2 = FUN_1804c15b0();
      if (lVar2 != 0) {
        CardSkillCard__UnderBuff
                  (__this,iVar3,1,cardStar * *(int *)(lVar2 + 0x184),0,0,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      lVar2 = FUN_1804c15b0();
      if (lVar2 != 0) {
        _hp = cardStar * *(int *)(lVar2 + 0x184);
        iVar4 = 0;
        iVar3 = 1;
        goto LAB_1804a4514;
      }
    }
  }
  else {
    if (1 < iVar4 - 4U) {
      return;
    }
    bVar1 = CardSkillCard__AllowAddBuff(__this,iVar4,2,(MethodInfo *)0x0);
    if (bVar1) {
      iVar3 = (__this->fields).rank;
      lVar2 = FUN_1804c15b0();
      if (lVar2 != 0) {
        CardSkillCard__UnderBuff
                  (__this,iVar3,2,0,cardStar * *(int *)(lVar2 + 0x180),0,(MethodInfo *)0x0);
        return;
      }
    }
    else {
      lVar2 = FUN_1804c15b0();
      if (lVar2 != 0) {
        iVar4 = cardStar * *(int *)(lVar2 + 0x180);
        _hp = 0;
        iVar3 = 2;
LAB_1804a4514:
        CardSkillCard__ResetBuff(__this,iVar3,_hp,iVar4,0,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$SetCard @ 1804a4600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__SetCard(CardSkillCard_o *__this,SmallGame_CSCard_o *card,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  SmallGame_CardUI_o *pSVar2;
  VariableDelayAction_o *__this_01;
  intptr_t *piVar3;
  int iVar4;
  UnityEngine_UI_Image_o *pUVar5;
  code *pcVar6;
  CardSkillGameManager_o *pCVar7;
  SmallGame_CSCardData_o *__this_02;
  SmallGame_CSCard_o *pSVar8;
  longlong lVar9;
  UnityEngine_Events_UnityAction_o *_action;
  undefined8 uVar10;
  
  if (DAT_1826c3509 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4b8 + DAT_1826bf490)
                 );
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3509 = '\x01';
  }
  pUVar5 = CardSkillCard__get_curImg(__this,(MethodInfo *)0x0);
  if (pUVar5 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1804a487b;
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar6 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cdea0 = pcVar6;
  }
  (*DAT_1826cdea0)(pUVar5);
  pSVar8 = (__this->fields).nowcard;
  if (pSVar8 == (SmallGame_CSCard_o *)0x0) {
    (__this->fields).nowcard = card;
    CardSkillCard__ShowNowCard(__this,(MethodInfo *)0x0);
    (__this->fields).skillCD = 0;
    (__this->fields)._______ = 0;
    (__this->fields).nowCompose = 0;
    CardSkillCard__VenueBuffOn(__this,1,(MethodInfo *)0x0);
  }
  else {
    iVar4 = (__this->fields).nowCompose + 1;
    (__this->fields).nowCompose = iVar4;
    if ((pSVar8->fields).cardCompose <= iVar4) {
      pCVar7 = (CardSkillGameManager_o *)FUN_1804c15b0();
      if (pCVar7 == (CardSkillGameManager_o *)0x0) goto LAB_1804a487b;
      __this_02 = CardSkillGameManager__get_CardDatum(pCVar7,(MethodInfo *)0x0);
      pSVar8 = (__this->fields).nowcard;
      if ((pSVar8 == (SmallGame_CSCard_o *)0x0) || (__this_02 == (SmallGame_CSCardData_o *)0x0))
      goto LAB_1804a487b;
      pSVar8 = SmallGame_CSCardData__InputIDOutputCard
                         (__this_02,(pSVar8->fields).cardID + 1,(MethodInfo *)0x0);
      (__this->fields).nowcard = pSVar8;
      (__this->fields).nowCompose = 0;
      (__this->fields).skillCD = 0;
      pCVar7 = (CardSkillGameManager_o *)FUN_1804c15b0();
      pSVar8 = (__this->fields).nowcard;
      if ((pSVar8 == (SmallGame_CSCard_o *)0x0) || (pCVar7 == (CardSkillGameManager_o *)0x0))
      goto LAB_1804a487b;
      CardSkillGameManager__Buff102
                (pCVar7,(pSVar8->fields).cardRank,(__this->fields).Player,(MethodInfo *)0x0);
      pSVar8 = (__this->fields).nowcard;
      if (pSVar8 == (SmallGame_CSCard_o *)0x0) goto LAB_1804a487b;
      CardSkillCard__VenueBuffOn(__this,(pSVar8->fields).cardRank,(MethodInfo *)0x0);
    }
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1804a487b;
    FrameWork_AudioManager__PlaySound(__this_00,STR_CardSkillLevelUp_271c258,(MethodInfo *)0x0);
    pCVar7 = CardSkillGameManager_TypeInfo->static_fields->SP;
    pSVar2 = (__this->fields).cardpanel;
    if ((pSVar2 == (SmallGame_CardUI_o *)0x0) || (pCVar7 == (CardSkillGameManager_o *)0x0))
    goto LAB_1804a487b;
    CardSkillGameManager__ShowUnderLevelUPEff(pCVar7,(pSVar2->fields).trans,(MethodInfo *)0x0);
    CardSkillCard__ShowBoard(__this,(__this->fields).nowcard,(MethodInfo *)0x0);
  }
  lVar9 = FUN_1804c15b0();
  if (lVar9 != 0) {
    __this_01 = *(VariableDelayAction_o **)(lVar9 + 0x60);
    _action = (UnityEngine_Events_UnityAction_o *)
              FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    piVar3 = Method_CardSkillCard_<SetCard>b__38_0__;
    (_action->fields).super.super.method_ptr = *Method_CardSkillCard_<SetCard>b__38_0__;
    (_action->fields).super.super.method = (intptr_t)piVar3;
    (_action->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_01 != (VariableDelayAction_o *)0x0) {
      VariableDelayAction__SetEvent(__this_01,DAT_182365e44,_action,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1804a487b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$ShowNowCard @ 1804a4890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__ShowNowCard(CardSkillCard_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  SmallGame_CardUI_o *pSVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 uVar9;
  int local_res18 [4];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c353e == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c353e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_CardSkillUpCard_271c010,(MethodInfo *)0x0);
    lVar6 = FUN_1804c15b0();
    if (lVar6 != 0) {
      uVar7 = *(undefined8 *)(lVar6 + 0x2a8);
      pUVar2 = (__this->fields).CardPanel;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar6 = UnityEngine_Object__Instantiate<object>
                        (uVar7,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar6 != 0) {
        uVar7 = UnityEngine_Object__get_name(lVar6,0);
        lVar8 = FUN_1804c15b0();
        if (lVar8 != 0) {
          local_res18[0] = *(int *)(lVar8 + 0x380);
          *(int *)(lVar8 + 0x380) = local_res18[0] + 1;
          uVar9 = FUN_18011de60(int_TypeInfo,local_res18);
          uVar5 = STR__0___1__271b5d8;
          local_58 = 0;
          uStack_50 = 0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694f60(&local_58,uVar7,uVar9);
          local_38 = (undefined4)local_58;
          uStack_34 = local_58._4_4_;
          uStack_30 = (undefined4)uStack_50;
          uStack_2c = uStack_50._4_4_;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar7 = System_String__FormatHelper(0,uVar5,&local_38,0);
          UnityEngine_Object__set_name(lVar6,uVar7,0);
          lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar6,Method_UnityEngine_GameObject_GetComponent<CardSkillCom>__);
          if (lVar8 != 0) {
            lVar3 = *(longlong *)(lVar8 + 0x30);
            pSVar4 = (__this->fields).cardpanel;
            if ((lVar3 != 0) && (pSVar4 != (SmallGame_CardUI_o *)0x0)) {
              (pSVar4->fields).trans = *(UnityEngine_Transform_o **)(lVar3 + 0x10);
              pSVar4 = (__this->fields).cardpanel;
              if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                (pSVar4->fields).name = *(UnityEngine_UI_Text_o **)(lVar3 + 0x30);
                pSVar4 = (__this->fields).cardpanel;
                if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                  (pSVar4->fields).hp = *(UnityEngine_UI_Text_o **)(lVar3 + 0x48);
                  pSVar4 = (__this->fields).cardpanel;
                  if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                    (pSVar4->fields).hpImg = *(UnityEngine_UI_Image_o **)(lVar3 + 0x50);
                    pSVar4 = (__this->fields).cardpanel;
                    if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                      (pSVar4->fields).attackNum = *(UnityEngine_UI_Text_o **)(lVar3 + 0x38);
                      pSVar4 = (__this->fields).cardpanel;
                      if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                        (pSVar4->fields).attackRange = *(UnityEngine_UI_Text_o **)(lVar3 + 0x58);
                        pSVar4 = (__this->fields).cardpanel;
                        if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                          (pSVar4->fields).attackImg = *(UnityEngine_UI_Image_o **)(lVar3 + 0x40);
                          pSVar4 = (__this->fields).cardpanel;
                          if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                            (pSVar4->fields).backImg = *(UnityEngine_UI_Image_o **)(lVar3 + 0x18);
                            pSVar4 = (__this->fields).cardpanel;
                            if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                              (pSVar4->fields).cardImg = *(UnityEngine_UI_Image_o **)(lVar3 + 0x20);
                              pSVar4 = (__this->fields).cardpanel;
                              if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                                (pSVar4->fields).rank = *(UnityEngine_UI_Text_o **)(lVar3 + 0x60);
                                pSVar4 = (__this->fields).cardpanel;
                                if (pSVar4 != (SmallGame_CardUI_o *)0x0) {
                                  (pSVar4->fields).starsTrans =
                                       *(UnityEngine_Transform_o **)(lVar3 + 0x28);
                                  CardSkillCard__ShowBoard
                                            (__this,(__this->fields).nowcard,(MethodInfo *)0x0);
                                  lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                                                    (lVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<Animator>__
                                                  );
                                  if (lVar6 != 0) {
                                    UnityEngine_Animator__Play(lVar6,STR_CardDisplay_271a9b0,0,0,0);
                                    UnityEngine_Object__Destroy(lVar8,0);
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


// ==== CardSkillCard$$SetCardUI @ 1804a4ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__SetCardUI(CardSkillCard_o *__this,SmallGame_CardUI_o *cardui,MethodInfo *method)

{
  SmallGame_CardUI_o *pSVar1;
  
  if ((cardui != (SmallGame_CardUI_o *)0x0) &&
     (pSVar1 = (__this->fields).cardpanel, method = (MethodInfo *)0x0,
     pSVar1 != (SmallGame_CardUI_o *)0x0)) {
    (pSVar1->fields).trans = (cardui->fields).trans;
    pSVar1 = (__this->fields).cardpanel;
    method = (MethodInfo *)0x0;
    if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
      (pSVar1->fields).name = (cardui->fields).name;
      pSVar1 = (__this->fields).cardpanel;
      method = (MethodInfo *)0x0;
      if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
        (pSVar1->fields).hp = (cardui->fields).hp;
        pSVar1 = (__this->fields).cardpanel;
        method = (MethodInfo *)0x0;
        if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
          (pSVar1->fields).hpImg = (cardui->fields).hpImg;
          pSVar1 = (__this->fields).cardpanel;
          method = (MethodInfo *)0x0;
          if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
            (pSVar1->fields).attackNum = (cardui->fields).attackNum;
            pSVar1 = (__this->fields).cardpanel;
            method = (MethodInfo *)0x0;
            if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
              (pSVar1->fields).attackRange = (cardui->fields).attackRange;
              pSVar1 = (__this->fields).cardpanel;
              method = (MethodInfo *)0x0;
              if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
                (pSVar1->fields).attackImg = (cardui->fields).attackImg;
                pSVar1 = (__this->fields).cardpanel;
                method = (MethodInfo *)0x0;
                if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
                  (pSVar1->fields).backImg = (cardui->fields).backImg;
                  pSVar1 = (__this->fields).cardpanel;
                  method = (MethodInfo *)0x0;
                  if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
                    (pSVar1->fields).cardImg = (cardui->fields).cardImg;
                    pSVar1 = (__this->fields).cardpanel;
                    method = (MethodInfo *)0x0;
                    if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
                      (pSVar1->fields).rank = (cardui->fields).rank;
                      pSVar1 = (__this->fields).cardpanel;
                      method = (MethodInfo *)0x0;
                      if (pSVar1 != (SmallGame_CardUI_o *)0x0) {
                        (pSVar1->fields).starsTrans = (cardui->fields).starsTrans;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,cardui,method);
}


// ==== CardSkillCard$$ShowBoard @ 1804a4c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__ShowBoard(CardSkillCard_o *__this,SmallGame_CSCard_o *card,MethodInfo *method)

{
  uint uVar1;
  SmallGame_CardUI_o *pSVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  System_Collections_Generic_List_CSCardBuff__o *pSVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  int32_t iVar8;
  int32_t iVar9;
  longlong lVar10;
  CardSkillGameManager_o *__this_00;
  UnityEngine_Sprite_o *pUVar11;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  code *pcVar16;
  uint uVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int32_t local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar19 = 0;
  if (DAT_1826c3500 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4c8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4cc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3500 = '\x01';
  }
  if ((card != (SmallGame_CSCard_o *)0x0) ||
     (card = (__this->fields).nowcard, card != (SmallGame_CSCard_o *)0x0)) {
    pSVar12 = (card->fields).cardIcon;
    lVar10 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar10 != 0) {
      if (*(int *)(lVar10 + 0x18) == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      *(undefined2 *)(lVar10 + 0x20) = 0x3b;
      if (pSVar12 != (System_String_o *)0x0) {
        lVar10 = System_String__SplitInternal(pSVar12,lVar10,0x7fffffff,0,0);
        pSVar2 = (__this->fields).cardpanel;
        if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
          pUVar3 = (pSVar2->fields).cardImg;
          __this_00 = (CardSkillGameManager_o *)FUN_1804c15b0();
          if (lVar10 != 0) {
            if (*(int *)(lVar10 + 0x18) == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((__this_00 != (CardSkillGameManager_o *)0x0) &&
               (pUVar11 = CardSkillGameManager__GetImg
                                    (__this_00,*(System_String_o **)(lVar10 + 0x20),
                                     (MethodInfo *)0x0), pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
              UnityEngine_UI_Image__set_sprite(pUVar3,pUVar11);
              pSVar2 = (__this->fields).cardpanel;
              if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                pUVar3 = (pSVar2->fields).backImg;
                lVar10 = FUN_1804c15b0();
                if (lVar10 != 0) {
                  lVar10 = *(longlong *)(lVar10 + 0x2c8);
                  uVar17 = (card->fields).cardRank;
                  if (lVar10 != 0) {
                    if (*(uint *)(lVar10 + 0x18) <= uVar17) {
                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar13,0);
                    }
                    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                      UnityEngine_UI_Image__set_sprite
                                (pUVar3,*(undefined8 *)(lVar10 + 0x20 + (longlong)(int)uVar17 * 8));
                      pSVar2 = (__this->fields).cardpanel;
                      if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                        pUVar4 = (pSVar2->fields).name;
                        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
                        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                        pSVar12 = (card->fields).cardName;
                        if (pars != (System_Object_array *)0x0) {
                          if ((pSVar12 != (System_String_o *)0x0) &&
                             (lVar10 = FUN_18011e180(pSVar12,(((pars->obj).klass)->_1).element_class
                                                    ), lVar10 == 0)) {
                            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          if ((int)pars->max_length == 0) {
                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          pars->m_Items[0] = (Il2CppObject *)pSVar12;
                          if ((__this_01 != (LanguageTools_o *)0x0) &&
                             (pSVar12 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0)
                             , pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                      (pUVar4,pSVar12,(pUVar4->klass->vtable)._75_set_text.method);
                            pSVar2 = (__this->fields).cardpanel;
                            if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                              pUVar4 = (pSVar2->fields).attackNum;
                              iVar8 = CardSkillCard__get_Attack(__this,(MethodInfo *)0x0);
                              uVar13 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                              uVar13 = System_Number__FormatInt32(iVar8,0,uVar13,0);
                              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                          (pUVar4,uVar13,(pUVar4->klass->vtable)._75_set_text.method
                                          );
                                pSVar2 = (__this->fields).cardpanel;
                                if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                                  pUVar4 = (pSVar2->fields).hp;
                                  iVar8 = CardSkillCard__get_HP(__this,(MethodInfo *)0x0);
                                  uVar13 = STR__0___1__26f5b98;
                                  if (iVar8 < 1) {
                                    local_res10[0] = 0;
                                  }
                                  else {
                                    local_res10[0] = CardSkillCard__get_HP(__this,(MethodInfo *)0x0)
                                    ;
                                  }
                                  uVar14 = FUN_18011de60(int_TypeInfo);
                                  local_res10[0] =
                                       CardSkillCard__get_allHP(__this,(MethodInfo *)0x0);
                                  uVar15 = FUN_18011de60(int_TypeInfo,local_res10);
                                  local_78 = 0;
                                  uStack_70 = 0;
                                  local_68 = 0;
                                  uStack_60 = 0;
                                  FUN_181694f60(&local_78,uVar14,uVar15);
                                  local_58 = local_78;
                                  uStack_50 = uStack_70;
                                  local_48 = local_68;
                                  uStack_40 = uStack_60;
                                  uVar13 = System_String__FormatHelper(0,uVar13,&local_58,0);
                                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar4,uVar13,
                                               (pUVar4->klass->vtable)._75_set_text.method);
                                    pSVar2 = (__this->fields).cardpanel;
                                    if ((pSVar2 != (SmallGame_CardUI_o *)0x0) &&
                                       (pUVar3 = (pSVar2->fields).attackImg,
                                       pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar16 == (code *)0x0) {
                                          uVar13 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar13,0);
                                        }
                                        DAT_1826cda70 = pcVar16;
                                      }
                                      lVar10 = (*DAT_1826cda70)(pUVar3);
                                      iVar20 = (__this->fields).rank;
                                      if (lVar10 != 0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar16 == (code *)0x0) {
                                            uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar13,0);
                                          }
                                          DAT_1826ccce0 = pcVar16;
                                        }
                                        (*DAT_1826ccce0)(lVar10,iVar20 != 6);
                                        pSVar2 = (__this->fields).cardpanel;
                                        if ((pSVar2 != (SmallGame_CardUI_o *)0x0) &&
                                           (pUVar4 = (pSVar2->fields).attackRange,
                                           pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                          if (DAT_1826cdc30 == (code *)0x0) {
                                            pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                            if (pcVar16 == (code *)0x0) {
                                              uVar13 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar13,0);
                                            }
                                            DAT_1826cdc30 = pcVar16;
                                          }
                                          lVar10 = (*DAT_1826cdc30)(pUVar4);
                                          if (lVar10 != 0) {
                                            if (DAT_1826cabe8 == (code *)0x0) {
                                              pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetParent()");
                                              if (pcVar16 == (code *)0x0) {
                                                uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar13,0);
                                              }
                                              DAT_1826cabe8 = pcVar16;
                                            }
                                            lVar10 = (*DAT_1826cabe8)(lVar10);
                                            if (lVar10 != 0) {
                                              if (DAT_1826cda70 == (code *)0x0) {
                                                pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                if (pcVar16 == (code *)0x0) {
                                                  uVar13 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                }
                                                DAT_1826cda70 = pcVar16;
                                              }
                                              lVar10 = (*DAT_1826cda70)(lVar10);
                                              iVar20 = (__this->fields).rank;
                                              if (lVar10 != 0) {
                                                if (DAT_1826ccce0 == (code *)0x0) {
                                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar16;
                                                }
                                                (*DAT_1826ccce0)(lVar10,iVar20 != 6);
                                                pSVar2 = (__this->fields).cardpanel;
                                                if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                                                  pUVar4 = (pSVar2->fields).attackRange;
                                                  local_res10[0] = (card->fields).cardRangMin;
                                                  uVar13 = FUN_18011de60(int_TypeInfo,local_res10);
                                                  local_res10[0] = (card->fields).cardRange;
                                                  uVar14 = FUN_18011de60(int_TypeInfo,local_res10);
                                                  uVar13 = System_String__Concat
                                                                     (uVar13,STR___271b430,uVar14,0)
                                                  ;
                                                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar13,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    if (DAT_1826c34f9 == '\0') {
                                                      local_78 = 0;
                                                      uStack_70 = 0;
                                                      local_68 = 0;
                                                      FUN_18011c660(*(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0xf538 + DAT_1826bf490),
                                                                    *(undefined4 *)
                                                                     ((longlong)
                                                                      *(int *)(DAT_1826bf4b8 + 0xb8)
                                                                      + 0xf53c + DAT_1826bf490),
                                                                    &local_78);
                                                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)
                                                                (0);
                                                      DAT_1826c34f9 = '\x01';
                                                    }
                                                    iVar20 = 0;
                                                    uVar17 = 0;
                                                    pSVar5 = (__this->fields).buffs;
                                                    if (pSVar5 != (
                                                  System_Collections_Generic_List_CSCardBuff__o *)
                                                  0x0) {
                                                    uVar1 = (pSVar5->fields)._size;
                                                    lVar18 = 0x20;
                                                    lVar10 = 0x20;
                                                    for (; (int)uVar17 < (int)uVar1;
                                                        uVar17 = uVar17 + 1) {
                                                      if (uVar1 <= uVar17) goto LAB_1804a58e1;
                                                      lVar6 = *(longlong *)
                                                               ((longlong)
                                                                ((pSVar5->fields)._items)->m_Items +
                                                               lVar10 + -0x20);
                                                      if (lVar6 == 0) goto LAB_1804a5801;
                                                      iVar20 = iVar20 + *(int *)(lVar6 + 0x18);
                                                      lVar10 = lVar10 + 8;
                                                    }
                                                    if (iVar20 == 0) {
                                                      lVar10 = FUN_1804c15b0();
                                                      if (lVar10 == 0) goto LAB_1804a5801;
                                                      uVar21 = *(undefined4 *)(lVar10 + 0x308);
                                                      uVar22 = *(undefined4 *)(lVar10 + 0x30c);
                                                      uVar23 = *(undefined4 *)(lVar10 + 0x310);
                                                      uVar24 = *(undefined4 *)(lVar10 + 0x314);
                                                    }
                                                    else {
                                                      lVar10 = FUN_1804c15b0();
                                                      if (lVar10 == 0) goto LAB_1804a5801;
                                                      uVar21 = *(undefined4 *)(lVar10 + 0x318);
                                                      uVar22 = *(undefined4 *)(lVar10 + 0x31c);
                                                      uVar23 = *(undefined4 *)(lVar10 + 800);
                                                      uVar24 = *(undefined4 *)(lVar10 + 0x324);
                                                    }
                                                    pSVar2 = (__this->fields).cardpanel;
                                                    if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                                                      pUVar3 = (pSVar2->fields).hpImg;
                                                      iVar8 = CardSkillCard__get_HP
                                                                        (__this,(MethodInfo *)0x0);
                                                      if (iVar8 < 1) {
                                                        iVar8 = 0;
                                                      }
                                                      else {
                                                        iVar8 = CardSkillCard__get_HP
                                                                          (__this,(MethodInfo *)0x0)
                                                        ;
                                                      }
                                                      iVar9 = CardSkillCard__get_allHP
                                                                        (__this,(MethodInfo *)0x0);
                                                      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
                                                        UnityEngine_UI_Image__set_fillAmount
                                                                  (pUVar3,(float)iVar8 /
                                                                          (float)iVar9,0);
                                                        pSVar2 = (__this->fields).cardpanel;
                                                        if ((pSVar2 != (SmallGame_CardUI_o *)0x0) &&
                                                           (pUVar4 = (pSVar2->fields).hp,
                                                           pUVar4 != (UnityEngine_UI_Text_o *)0x0))
                                                        {
                                                          local_78 = CONCAT44(uVar22,uVar21);
                                                          uStack_70 = CONCAT44(uVar24,uVar23);
                                                          (*(pUVar4->klass->vtable)._23_set_color.
                                                            methodPtr)(pUVar4,&local_78,
                                                                       (pUVar4->klass->vtable).
                                                                       _23_set_color.method);
                                                          if (DAT_1826c34dc == '\0') {
                                                            local_78 = 0;
                                                            uStack_70 = 0;
                                                            local_68 = 0;
                                                            FUN_18011c660(*(undefined4 *)
                                                                           ((longlong)
                                                                            *(int *)(DAT_1826bf4b8 +
                                                                                    0xb8) + 0xf530 +
                                                                           DAT_1826bf490),
                                                                          *(undefined4 *)
                                                                           ((longlong)
                                                                            *(int *)(DAT_1826bf4b8 +
                                                                                    0xb8) + 0xf534 +
                                                                           DAT_1826bf490),&local_78)
                                                            ;
                                                            (*(code *)
                                                  PTR_thunk_FUN_18024c54c_182518d50)(0);
                                                  DAT_1826c34dc = '\x01';
                                                  }
                                                  iVar20 = 0;
                                                  uVar17 = 0;
                                                  pSVar5 = (__this->fields).buffs;
                                                  if (pSVar5 != (
                                                  System_Collections_Generic_List_CSCardBuff__o *)
                                                  0x0) {
                                                    uVar1 = (pSVar5->fields)._size;
                                                    for (; (int)uVar17 < (int)uVar1;
                                                        uVar17 = uVar17 + 1) {
                                                      if (uVar1 <= uVar17) {
LAB_1804a58e1:
                    /* WARNING: Subroutine does not return */
                                                                                                                
                                                  System_ThrowHelper__ThrowArgumentOutOfRangeException
                                                            (0);
                                                  }
                                                  lVar10 = *(longlong *)
                                                            ((longlong)
                                                             ((pSVar5->fields)._items)->m_Items +
                                                            lVar18 + -0x20);
                                                  if (lVar10 == 0) goto LAB_1804a5801;
                                                  iVar20 = iVar20 + *(int *)(lVar10 + 0x1c);
                                                  lVar18 = lVar18 + 8;
                                                  }
                                                  if (iVar20 == 0) {
                                                    lVar10 = FUN_1804c15b0();
                                                    if (lVar10 == 0) goto LAB_1804a5801;
                                                    uVar21 = *(undefined4 *)(lVar10 + 0x308);
                                                    uVar22 = *(undefined4 *)(lVar10 + 0x30c);
                                                    uVar23 = *(undefined4 *)(lVar10 + 0x310);
                                                    uVar24 = *(undefined4 *)(lVar10 + 0x314);
                                                  }
                                                  else {
                                                    lVar10 = FUN_1804c15b0();
                                                    if (lVar10 == 0) goto LAB_1804a5801;
                                                    uVar21 = *(undefined4 *)(lVar10 + 0x318);
                                                    uVar22 = *(undefined4 *)(lVar10 + 0x31c);
                                                    uVar23 = *(undefined4 *)(lVar10 + 800);
                                                    uVar24 = *(undefined4 *)(lVar10 + 0x324);
                                                  }
                                                  pSVar2 = (__this->fields).cardpanel;
                                                  if ((pSVar2 != (SmallGame_CardUI_o *)0x0) &&
                                                     (pUVar3 = (pSVar2->fields).attackImg,
                                                     pUVar3 != (UnityEngine_UI_Image_o *)0x0)) {
                                                    local_78 = CONCAT44(uVar22,uVar21);
                                                    uStack_70 = CONCAT44(uVar24,uVar23);
                                                    (*(pUVar3->klass->vtable)._23_set_color.
                                                      methodPtr)(pUVar3,&local_78,
                                                                 (pUVar3->klass->vtable).
                                                                 _23_set_color.method);
                                                    pSVar2 = (__this->fields).cardpanel;
                                                    if ((pSVar2 != (SmallGame_CardUI_o *)0x0) &&
                                                       (pUVar4 = (pSVar2->fields).attackNum,
                                                       pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                      local_78 = CONCAT44(uVar22,uVar21);
                                                      uStack_70 = CONCAT44(uVar24,uVar23);
                                                      (*(pUVar4->klass->vtable)._23_set_color.
                                                        methodPtr)(pUVar4,&local_78,
                                                                   (pUVar4->klass->vtable).
                                                                   _23_set_color.method);
                                                      pSVar2 = (__this->fields).cardpanel;
                                                      if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                                                        pUVar4 = (pSVar2->fields).rank;
                                                        iVar8 = (__this->fields).rank;
                                                        uVar13 = 
                                                  System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                            (0);
                                                  uVar13 = System_Number__FormatInt32
                                                                     (iVar8,0,uVar13,0);
                                                  if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                                    (*(pUVar4->klass->vtable)._75_set_text.methodPtr
                                                    )(pUVar4,uVar13,
                                                      (pUVar4->klass->vtable)._75_set_text.method);
                                                    pSVar2 = (__this->fields).cardpanel;
                                                    if ((pSVar2 != (SmallGame_CardUI_o *)0x0) &&
                                                       (pUVar4 = (pSVar2->fields).rank,
                                                       pUVar4 != (UnityEngine_UI_Text_o *)0x0)) {
                                                      if (DAT_1826cdea0 == (code *)0x0) {
                                                        pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cdea0 = pcVar16;
                                                  }
                                                  (*DAT_1826cdea0)(pUVar4,1);
                                                  pSVar2 = (__this->fields).cardpanel;
                                                  if ((pSVar2 != (SmallGame_CardUI_o *)0x0) &&
                                                     (pUVar7 = (pSVar2->fields).starsTrans,
                                                     pUVar7 != (UnityEngine_Transform_o *)0x0)) {
                                                    if (DAT_1826ca918 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826ca918 = pcVar16;
                                                  }
                                                  iVar20 = (*DAT_1826ca918)(pUVar7);
                                                  while (iVar20 = iVar20 + -1, -1 < iVar20) {
                                                    pSVar2 = (__this->fields).cardpanel;
                                                    if ((pSVar2 == (SmallGame_CardUI_o *)0x0) ||
                                                       (pUVar7 = (pSVar2->fields).starsTrans,
                                                       pUVar7 == (UnityEngine_Transform_o *)0x0))
                                                    goto LAB_1804a5801;
                                                    if (DAT_1826cac48 == (code *)0x0) {
                                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cac48 = pcVar16;
                                                  }
                                                  lVar10 = (*DAT_1826cac48)(pUVar7);
                                                  if (lVar10 == 0) goto LAB_1804a5801;
                                                  if (DAT_1826cda70 == (code *)0x0) {
                                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar16 == (code *)0x0) {
                                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar13,0);
                                                  }
                                                  DAT_1826cda70 = pcVar16;
                                                  }
                                                  uVar13 = (*DAT_1826cda70)(lVar10);
                                                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((UnityEngine_Object_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  UnityEngine_Object__Destroy(uVar13);
                                                  }
                                                  for (; iVar19 < (card->fields).cardRank;
                                                      iVar19 = iVar19 + 1) {
                                                    lVar10 = FUN_1804c15b0();
                                                    if ((lVar10 == 0) ||
                                                       (lVar10 = *(longlong *)(lVar10 + 0x2a0),
                                                       lVar10 == 0)) goto LAB_1804a5801;
                                                    if (*(int *)(lVar10 + 0x18) == 0) {
                                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar13,0);
                                                    }
                                                    uVar13 = *(undefined8 *)(lVar10 + 0x20);
                                                    pSVar2 = (__this->fields).cardpanel;
                                                    if (pSVar2 == (SmallGame_CardUI_o *)0x0)
                                                    goto LAB_1804a5801;
                                                    pUVar7 = (pSVar2->fields).starsTrans;
                                                    if ((((UnityEngine_Object_TypeInfo->_2).
                                                          bitflags2 & 2) != 0) &&
                                                       ((UnityEngine_Object_TypeInfo->_2).
                                                        cctor_finished == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    lVar10 = UnityEngine_Object__Instantiate<object>
                                                                       (uVar13,pUVar7,
                                                                                                                                                
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                                  if (lVar10 == 0) goto LAB_1804a5801;
                                                  lVar10 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar10,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                                  lVar18 = FUN_1804c15b0();
                                                  if ((lVar18 == 0) ||
                                                     (lVar18 = *(longlong *)(lVar18 + 0x2d0),
                                                     lVar18 == 0)) goto LAB_1804a5801;
                                                  if (*(int *)(lVar18 + 0x18) == 0) {
                                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar13,0);
                                                  }
                                                  if (lVar10 == 0) goto LAB_1804a5801;
                                                  UnityEngine_UI_Image__set_sprite
                                                            (lVar10,*(undefined8 *)(lVar18 + 0x20),0
                                                            );
                                                  }
                                                  if ((__this->fields).nowCompose != 1) {
                                                    return;
                                                  }
                                                  lVar10 = FUN_1804c15b0();
                                                  if ((lVar10 != 0) &&
                                                     (lVar10 = *(longlong *)(lVar10 + 0x2a0),
                                                     lVar10 != 0)) {
                                                    if (*(int *)(lVar10 + 0x18) == 0) {
                                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar13,0);
                                                    }
                                                    uVar13 = *(undefined8 *)(lVar10 + 0x20);
                                                    pSVar2 = (__this->fields).cardpanel;
                                                    if (pSVar2 != (SmallGame_CardUI_o *)0x0) {
                                                      pUVar7 = (pSVar2->fields).starsTrans;
                                                      if ((((UnityEngine_Object_TypeInfo->_2).
                                                            bitflags2 & 2) != 0) &&
                                                         ((UnityEngine_Object_TypeInfo->_2).
                                                          cctor_finished == 0)) {
                                                        FUN_180125050();
                                                      }
                                                      lVar10 = 
                                                  UnityEngine_Object__Instantiate<object>
                                                            (uVar13,pUVar7,
                                                                                                                          
                                                  Method_UnityEngine_Object_Instantiate<GameObject>__
                                                  );
                                                  if (lVar10 != 0) {
                                                    lVar10 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar10,
                                                  Method_UnityEngine_GameObject_GetComponent<Image>__
                                                  );
                                                  lVar18 = FUN_1804c15b0();
                                                  if ((lVar18 != 0) &&
                                                     (lVar18 = *(longlong *)(lVar18 + 0x2d0),
                                                     lVar18 != 0)) {
                                                    if (*(uint *)(lVar18 + 0x18) < 2) {
                                                      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar13,0);
                                                    }
                                                    if (lVar10 != 0) {
                                                      UnityEngine_UI_Image__set_sprite
                                                                (lVar10,*(undefined8 *)
                                                                         (lVar18 + 0x28),0);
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
      }
    }
  }
LAB_1804a5801:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$SetSkillCD @ 1804a5980

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__SetSkillCD(CardSkillCard_o *__this,MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  
  pSVar1 = (__this->fields).nowcard;
  if (pSVar1 == (SmallGame_CSCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).skillCD = (pSVar1->fields).skillCD;
  return;
}


// ==== CardSkillCard$$AllowSkill @ 1804a59b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillCard__AllowSkill(CardSkillCard_o *__this,MethodInfo *method)

{
  if ((__this->fields).nowcard == (SmallGame_CSCard_o *)0x0) {
    return false;
  }
  return (__this->fields).skillCD == 0;
}


// ==== CardSkillCard$$AllowPlacement @ 1804a59d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillCard__AllowPlacement
               (CardSkillCard_o *__this,SmallGame_CSCard_o *card,MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  
  pSVar1 = (__this->fields).nowcard;
  if (pSVar1 == (SmallGame_CSCard_o *)0x0) {
    if (card == (SmallGame_CSCard_o *)0x0) goto LAB_1804a5a20;
    if ((card->fields).cardType == 0) {
      if ((__this->fields).isLeader == false) {
        return false;
      }
    }
    else if ((__this->fields).isLeader != false) {
      return false;
    }
  }
  else {
    if (card == (SmallGame_CSCard_o *)0x0) {
LAB_1804a5a20:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((pSVar1->fields).cardType != (card->fields).cardType) ||
       ((pSVar1->fields).cardCompose <= (__this->fields).nowCompose)) {
      return false;
    }
  }
  return true;
}


// ==== CardSkillCard$$AllowAttackTo @ 1804a5a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillCard__AllowAttackTo(CardSkillCard_o *__this,MethodInfo *method)

{
  bool bVar1;
  CardSkillGameManager_o *__this_00;
  
  if (((__this->fields).nowcard != (SmallGame_CSCard_o *)0x0) && ((__this->fields).rank != 6)) {
    __this_00 = (CardSkillGameManager_o *)FUN_1804c15b0();
    if (__this_00 == (CardSkillGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar1 = CardSkillGameManager__TargetInRange(__this_00,__this,(MethodInfo *)0x0);
    if (bVar1) {
      return (__this->fields).isAttack == false;
    }
  }
  return false;
}


// ==== CardSkillCard$$ShowAttackAim @ 1804a5a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__ShowAttackAim(CardSkillCard_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34df == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4c0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34df = '\x01';
  }
  pUVar1 = (__this->fields).CardAim;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Animator__Play(pUVar1,STR_OnAttack_271af78,0,0,0);
  return;
}


// ==== CardSkillCard$$OnEnter @ 1804a5b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__OnEnter
               (CardSkillCard_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  longlong lVar1;
  CardSkillGameManager_o *pCVar2;
  
  lVar1 = FUN_1804c15b0();
  if (lVar1 == 0) goto LAB_1804a5be8;
  if (*(char *)(lVar1 + 900) != '\0') {
    lVar1 = FUN_1804c15b0();
    if (lVar1 == 0) goto LAB_1804a5be8;
    if ((*(char *)(lVar1 + 0x300) == '\0') &&
       ((__this->fields).nowcard != (SmallGame_CSCard_o *)0x0)) {
      pCVar2 = (CardSkillGameManager_o *)FUN_1804c15b0();
      if (pCVar2 == (CardSkillGameManager_o *)0x0) goto LAB_1804a5be8;
      CardSkillGameManager__ShowCardDetails
                (pCVar2,(SmallGame_CSCard_o *)0x0,__this,(MethodInfo *)0x0);
      pCVar2 = (CardSkillGameManager_o *)FUN_1804c15b0();
      if (pCVar2 == (CardSkillGameManager_o *)0x0) goto LAB_1804a5be8;
      CardSkillGameManager__PreviewAttack(pCVar2,__this,(__this->fields).Player,(MethodInfo *)0x0);
    }
    if ((__this->fields).Player != false) {
      lVar1 = FUN_1804c15b0();
      if (lVar1 != 0) {
        if (*(char *)(lVar1 + 0x370) == '\0') {
          lVar1 = FUN_1804c15b0();
          if (lVar1 == 0) goto LAB_1804a5be8;
          if (*(char *)(lVar1 + 0x39c) == '\0') {
            return;
          }
        }
        pCVar2 = (CardSkillGameManager_o *)FUN_1804c15b0();
        if (pCVar2 != (CardSkillGameManager_o *)0x0) {
          CardSkillGameManager__SetNowEnterCardPanel(pCVar2,__this,(MethodInfo *)0x0);
          return;
        }
      }
LAB_1804a5be8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== CardSkillCard$$OnExit @ 1804a5bf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__OnExit
               (CardSkillCard_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  CardSkillGameManager_o *__this_00;
  undefined8 uVar6;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined1 local_30 [40];
  
  if (DAT_1826c3553 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4a4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3553 = '\x01';
  }
  lVar3 = FUN_1804c15b0();
  if (lVar3 == 0) goto LAB_1804a5d6c;
  if (*(char *)(lVar3 + 900) != '\0') {
    if ((__this->fields).nowcard != (SmallGame_CSCard_o *)0x0) {
      pUVar1 = (__this->fields).CardAim;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1804a5d6c;
      puVar4 = (undefined8 *)UnityEngine_Animator__GetCurrentAnimatorStateInfo(local_30,pUVar1,0,0);
      uVar6 = STR_OnEnterAim_271aa28;
      local_58 = *puVar4;
      uStack_50 = puVar4[1];
      if (DAT_1826d1b88 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Animator::StringToHash(System.String)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d1b88 = pcVar5;
      }
      iVar2 = (*DAT_1826d1b88)(uVar6);
      if (((iVar2 == (int)uStack_50) || (iVar2 == (int)local_58)) || (iVar2 == local_58._4_4_)) {
        pUVar1 = (__this->fields).CardAim;
        if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1804a5d6c;
        UnityEngine_Animator__Play(pUVar1,STR_OnEnterOverAim_271b750,0,0,0);
      }
      __this_00 = (CardSkillGameManager_o *)FUN_1804c15b0();
      if (__this_00 == (CardSkillGameManager_o *)0x0) goto LAB_1804a5d6c;
      CardSkillGameManager__HideCardDetailsPanel(__this_00,(MethodInfo *)0x0);
    }
    if ((__this->fields).Player != false) {
      lVar3 = FUN_1804c15b0();
      if (lVar3 == 0) {
LAB_1804a5d6c:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined8 *)(lVar3 + 0x3b0) = 0;
    }
  }
  return;
}


// ==== CardSkillCard$$OnClick @ 1804a5d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__OnClick
               (CardSkillCard_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  bool bVar1;
  longlong lVar2;
  longlong *plVar3;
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
  longlong local_20;
  CardSkillCard_o *local_18;
  undefined8 local_10;
  
  if ((__this->fields).Player == false) {
    return;
  }
  lVar2 = FUN_1804c15b0();
  if (lVar2 != 0) {
    if (*(char *)(lVar2 + 900) == '\0') {
      return;
    }
    if ((__this->fields).isAttack != false) {
      return;
    }
    lVar2 = FUN_1804c15b0();
    if (lVar2 != 0) {
      if (*(char *)(lVar2 + 0x372) == '\0') {
        return;
      }
      bVar1 = CardSkillCard__AllowAttackTo(__this,(MethodInfo *)0x0);
      if (!bVar1) {
        return;
      }
      lVar2 = FUN_1804c15b0();
      if (lVar2 != 0) {
        if (DAT_1826c350e == '\0') {
          local_68 = (longlong *)0x0;
          uStack_60 = 0;
          uStack_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7d8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf7dc + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c350e = '\x01';
        }
        local_44 = 0;
        local_10 = 0;
        local_20 = lVar2;
        local_18 = __this;
        lVar2 = System_Threading_Thread__get_CurrentThread(0);
        if (lVar2 != 0) {
          if (((*(longlong *)(lVar2 + 0x40) != 0) &&
              (plVar3 = *(longlong **)(*(longlong *)(lVar2 + 0x40) + 0x18),
              plVar3 != (longlong *)0x0)) ||
             (plVar3 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0)
             , plVar3 != (longlong *)0x0)) {
            (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
          }
          uStack_60 = 0;
          uStack_58 = 0;
          uStack_50 = 0;
          local_68._0_4_ = SUB84(plVar3,0);
          local_68._4_4_ = (undefined4)((ulonglong)plVar3 >> 0x20);
          local_40 = (undefined4)local_68;
          uStack_3c = local_68._4_4_;
          uStack_38 = 0;
          uStack_34 = 0;
          local_30 = 0;
          uStack_2c = 0;
          uStack_28 = 0;
          uStack_24 = 0;
          local_48 = 0xffffffff;
          local_68 = plVar3;
          FUN_180c1cba0(&local_68,&local_48,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CardSkillGameManager_<OnClickCard>d__205>__
                       );
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$UnderAttack @ 1804a5f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__UnderAttack(CardSkillCard_o *__this,int32_t attack,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  VariableDelayAction_o *__this_01;
  intptr_t *piVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  UnityEngine_Events_UnityAction_o *_action;
  
  if (DAT_1826c34d9 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34d9 = '\x01';
  }
  pIVar4 = (Il2CppObject *)FUN_18011e230(CardSkillCard_<>c__DisplayClass51_0_TypeInfo);
  if (pIVar4 != (Il2CppObject *)0x0) {
    pIVar4[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar4[1].monitor = attack;
    lVar5 = FUN_1804c15b0();
    if (lVar5 != 0) {
      if ((*(char *)(lVar5 + 900) == '\0') ||
         ((__this->fields).nowcard == (SmallGame_CSCard_o *)0x0)) {
        return;
      }
      piVar1 = &(__this->fields)._______;
      *piVar1 = *piVar1 - *(int *)&pIVar4[1].monitor;
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_CardSkillAttack_271bf00,(MethodInfo *)0x0);
        lVar5 = FUN_1804c15b0();
        if (lVar5 != 0) {
          __this_01 = *(VariableDelayAction_o **)(lVar5 + 0x60);
          _action = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar3 = Method_CardSkillCard_<>c__DisplayClass51_0_<UnderAttack>b__0__;
          (_action->fields).super.super.method_ptr =
               *Method_CardSkillCard_<>c__DisplayClass51_0_<UnderAttack>b__0__;
          (_action->fields).super.super.method = (intptr_t)piVar3;
          (_action->fields).super.super.m_target = pIVar4;
          if (__this_01 != (VariableDelayAction_o *)0x0) {
            VariableDelayAction__SetEvent(__this_01,DAT_182365e44,_action,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$ShowArea @ 1804a6070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__ShowArea(CardSkillCard_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).UnderAim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cac48 = pcVar2;
      }
      lVar3 = (*DAT_1826cac48)(lVar3,cnt);
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(lVar3);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x0001804a615d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$ShowUnderAim @ 1804a61d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__ShowUnderAim(CardSkillCard_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34e6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e6 = '\x01';
  }
  pUVar1 = (__this->fields).UnderAim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cde70 = pcVar3;
    }
    cVar2 = (*DAT_1826cde70)(pUVar1);
    if (cVar2 != '\0') {
      return;
    }
    pUVar1 = (__this->fields).UnderAim;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
      pUVar1 = (__this->fields).UnderAim;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$HideAreaAim @ 1804a6310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__HideAreaAim(CardSkillCard_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  
  pUVar1 = (__this->fields).UnderAim;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    iVar6 = 0;
    pUVar1 = (__this->fields).UnderAim;
    while (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar1);
      if (lVar4 == 0) break;
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ca918 = pcVar3;
      }
      iVar2 = (*DAT_1826ca918)(lVar4);
      if (iVar2 <= iVar6) {
        return;
      }
      pUVar1 = (__this->fields).UnderAim;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) break;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar4 = (*DAT_1826cdc30)(pUVar1);
      if (lVar4 == 0) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cac48 = pcVar3;
      }
      lVar4 = (*DAT_1826cac48)(lVar4);
      if (lVar4 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      if (lVar4 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4);
      iVar6 = iVar6 + 1;
      pUVar1 = (__this->fields).UnderAim;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$DelCard @ 1804a65a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__DelCard(CardSkillCard_o *__this,MethodInfo *method)

{
  SmallGame_CSCard_o *pSVar1;
  CardSkillGameManager_o *__this_00;
  longlong lVar2;
  CardSkillPlayer_o *__this_01;
  
  __this_00 = (CardSkillGameManager_o *)FUN_1804c15b0();
  if (__this_00 != (CardSkillGameManager_o *)0x0) {
    if ((__this_00->fields).showCardRank == (__this->fields).rank) {
      CardSkillGameManager__HideCardDetailsPanel(__this_00,(MethodInfo *)0x0);
    }
    lVar2 = FUN_1804c15b0();
    pSVar1 = (__this->fields).nowcard;
    if ((pSVar1 != (SmallGame_CSCard_o *)0x0) && (lVar2 != 0)) {
      if ((__this->fields).Player == false) {
        __this_01 = *(CardSkillPlayer_o **)(lVar2 + 0x2f8);
      }
      else {
        __this_01 = *(CardSkillPlayer_o **)(lVar2 + 0x2f0);
      }
      if (__this_01 != (CardSkillPlayer_o *)0x0) {
        CardSkillPlayer__DelBuff
                  (__this_01,(__this->fields).rank,(pSVar1->fields).cardID,(MethodInfo *)0x0);
        CardSkillCard__CardReset(__this,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$CardReset @ 1804a6620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__CardReset(CardSkillCard_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  System_Collections_Generic_List_CSCardBuff__o *pSVar6;
  SmallGame_CardUI_o *pSVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c34e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf488 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf48c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c34e9 = '\x01';
  }
  pSVar7 = (__this->fields).cardpanel;
  if (pSVar7 != (SmallGame_CardUI_o *)0x0) {
    pUVar1 = (pSVar7->fields).trans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar2 == '\0') {
LAB_1804a6779:
      pSVar6 = (System_Collections_Generic_List_CSCardBuff__o *)
               FUN_18011e230(System_Collections_Generic_List<CSCardBuff>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar6,Method_System_Collections_Generic_List<CSCardBuff>__ctor__);
      (__this->fields).buffs = pSVar6;
      (__this->fields).isAttack = false;
      (__this->fields).useBuff = false;
      (__this->fields).nowcard = (SmallGame_CSCard_o *)0x0;
      pSVar7 = (SmallGame_CardUI_o *)FUN_18011e230(SmallGame_CardUI_TypeInfo);
      (__this->fields).cardpanel = pSVar7;
      (__this->fields).nowCompose = 0;
      (__this->fields)._______ = 0;
      return;
    }
    pSVar7 = (__this->fields).cardpanel;
    if ((pSVar7 != (SmallGame_CardUI_o *)0x0) &&
       (pUVar1 = (pSVar7->fields).trans, pUVar1 != (UnityEngine_Transform_o *)0x0)) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(pUVar1);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        uVar5 = (*DAT_1826cda70)(lVar4);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        UnityEngine_Object__Destroy(uVar5,0);
        goto LAB_1804a6779;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CardSkillCard$$AllowAttack @ 1804a6810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CardSkillCard__AllowAttack(CardSkillCard_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  
  if ((__this->fields).nowcard != (SmallGame_CSCard_o *)0x0) {
    iVar1 = CardSkillCard__get_HP(__this,(MethodInfo *)0x0);
    if (0 < iVar1) {
      return true;
    }
  }
  return false;
}


// ==== CardSkillCard$$.ctor @ 1804a6840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard___ctor(CardSkillCard_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_CSCardBuff__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3565 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4f0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf4f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3565 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_CSCardBuff__o *)
           FUN_18011e230(System_Collections_Generic_List<CSCardBuff>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<CSCardBuff>__ctor__);
  (__this->fields).buffs = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CardSkillCard$$<SetCard>b__38_0 @ 1804a68e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard__<SetCard>b__38_0(CardSkillCard_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = CardSkillCard__get_curImg(__this,(MethodInfo *)0x0);
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001804a6923. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,1);
  return;
}


// ==== CardSkillCard.<>c__DisplayClass51_0$$<UnderAttack>b__0 @ 1804a6950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CardSkillCard_<>c__DisplayClass51_0__<UnderAttack>b__0
               (CardSkillCard___c__DisplayClass51_0_o *__this,MethodInfo *method)

{
  CardSkillCard_o *pCVar1;
  SmallGame_CSCard_o *pSVar2;
  int32_t iVar3;
  CardSkillGameManager_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  CardSkillPlayer_o *__this_00;
  UnityEngine_Vector3_Fields local_28;
  UnityEngine_Vector3_Fields local_18;
  
  if ((__this->fields).__4__this != (CardSkillCard_o *)0x0) {
    pCVar4 = (CardSkillGameManager_o *)FUN_1804c15b0();
    pCVar1 = (__this->fields).__4__this;
    if (pCVar1 != (CardSkillCard_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pCVar1);
      if (lVar6 != 0) {
        local_28.x = 0.0;
        local_28.y = 0.0;
        local_28.z = 0.0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(lVar6,&local_28);
        if (pCVar4 != (CardSkillGameManager_o *)0x0) {
          local_18.x = local_28.x;
          local_18.y = local_28.y;
          local_18.z = local_28.z;
          CardSkillGameManager__ShowSubHP
                    (pCVar4,(UnityEngine_Vector3_o *)&local_18,-(__this->fields).attack,
                     (MethodInfo *)0x0);
          pCVar1 = (__this->fields).__4__this;
          if (pCVar1 != (CardSkillCard_o *)0x0) {
            if ((pCVar1->fields).isLeader != false) {
              pCVar4 = (CardSkillGameManager_o *)FUN_1804c15b0();
              pCVar1 = (__this->fields).__4__this;
              if ((pCVar1 == (CardSkillCard_o *)0x0) || (pCVar4 == (CardSkillGameManager_o *)0x0))
              goto LAB_1804a6b86;
              CardSkillGameManager__ShowLeaderUI(pCVar4,(pCVar1->fields).Player,(MethodInfo *)0x0);
            }
            pCVar1 = (__this->fields).__4__this;
            if (pCVar1 != (CardSkillCard_o *)0x0) {
              CardSkillCard__ShowBoard(pCVar1,(pCVar1->fields).nowcard,(MethodInfo *)0x0);
              pCVar1 = (__this->fields).__4__this;
              if (pCVar1 != (CardSkillCard_o *)0x0) {
                iVar3 = CardSkillCard__get_HP(pCVar1,(MethodInfo *)0x0);
                if (0 < iVar3) {
                  return;
                }
                pCVar1 = (__this->fields).__4__this;
                if (pCVar1 != (CardSkillCard_o *)0x0) {
                  if ((pCVar1->fields).isLeader == false) {
                    pCVar4 = (CardSkillGameManager_o *)FUN_1804c15b0();
                    if (pCVar4 != (CardSkillGameManager_o *)0x0) {
                      if ((pCVar4->fields).showCardRank == (pCVar1->fields).rank) {
                        CardSkillGameManager__HideCardDetailsPanel(pCVar4,(MethodInfo *)0x0);
                      }
                      lVar6 = FUN_1804c15b0();
                      pSVar2 = (pCVar1->fields).nowcard;
                      if ((pSVar2 != (SmallGame_CSCard_o *)0x0) && (lVar6 != 0)) {
                        if ((pCVar1->fields).Player == false) {
                          __this_00 = *(CardSkillPlayer_o **)(lVar6 + 0x2f8);
                        }
                        else {
                          __this_00 = *(CardSkillPlayer_o **)(lVar6 + 0x2f0);
                        }
                        if (__this_00 != (CardSkillPlayer_o *)0x0) {
                          CardSkillPlayer__DelBuff
                                    (__this_00,(pCVar1->fields).rank,(pSVar2->fields).cardID,
                                     (MethodInfo *)0x0);
                          CardSkillCard__CardReset(pCVar1,(MethodInfo *)0x0);
                          pCVar1 = (__this->fields).__4__this;
                          if (pCVar1 != (CardSkillCard_o *)0x0) {
                            CardSkillCard__CardReset(pCVar1,(MethodInfo *)0x0);
                            return;
                          }
                        }
                      }
                    }
                  }
                  else if ((pCVar1->fields).Player == false) {
                    pCVar4 = (CardSkillGameManager_o *)FUN_1804c15b0();
                    if (pCVar4 != (CardSkillGameManager_o *)0x0) {
                      iVar3 = 0;
LAB_1804a6b5b:
                      CardSkillGameManager__ShowSettlementPanel(pCVar4,iVar3,(MethodInfo *)0x0);
                      return;
                    }
                  }
                  else {
                    pCVar4 = (CardSkillGameManager_o *)FUN_1804c15b0();
                    if (pCVar4 != (CardSkillGameManager_o *)0x0) {
                      iVar3 = 1;
                      goto LAB_1804a6b5b;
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
LAB_1804a6b86:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


