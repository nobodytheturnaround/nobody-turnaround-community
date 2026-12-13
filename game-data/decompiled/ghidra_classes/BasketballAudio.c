// ==== BasketballAudio$$OnCollisionEnter @ 1806d2c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballAudio__OnCollisionEnter
               (BasketballAudio_o *__this,UnityEngine_Collision_o *collision,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  UnityEngine_Collider_o *pUVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Collections_Generic_List_bool__o *pSVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  char cVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  System_String_o *pSVar9;
  uint uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4192 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc38 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4192 = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 != (BasketballGameManager_o *)0x0) {
    if ((pBVar1->fields).playAudio == false) {
      return;
    }
    if ((collision != (UnityEngine_Collision_o *)0x0) &&
       (pUVar2 = (collision->fields).m_Collider, pUVar2 != (UnityEngine_Collider_o *)0x0)) {
      uVar7 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(uVar7,0,0);
      if (cVar6 != '\0') {
        return;
      }
      pSVar3 = (__this->fields).namelist;
      pUVar2 = (collision->fields).m_Collider;
      if ((pUVar2 != (UnityEngine_Collider_o *)0x0) &&
         (uVar8 = UnityEngine_Object__get_name(pUVar2,0),
         pSVar3 != (System_Collections_Generic_List_string__o *)0x0)) {
        cVar6 = System_Collections_Generic_List<Node>__Contains(pSVar3,uVar8);
        pUVar2 = (collision->fields).m_Collider;
        if (cVar6 == '\0') {
          pSVar3 = (__this->fields).namelist;
          if ((pUVar2 == (UnityEngine_Collider_o *)0x0) ||
             (uVar8 = UnityEngine_Object__get_name(pUVar2,0),
             pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806d2e80;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar3,uVar8,Method_System_Collections_Generic_List<string>_Add__);
          pSVar4 = (__this->fields).boollist;
          if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_1806d2e80;
          FUN_1800142d0(pSVar4,0);
          pSVar3 = (__this->fields).namelist;
          if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806d2e80;
          uVar10 = (pSVar3->fields)._size - 1;
        }
        else {
          if (pUVar2 == (UnityEngine_Collider_o *)0x0) goto LAB_1806d2e80;
          pSVar9 = (System_String_o *)UnityEngine_Object__get_name(pUVar2,0);
          uVar10 = BasketballAudio__GetListCnt(__this,pSVar9,(MethodInfo *)0x0);
        }
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar6 = UnityEngine_Object__op_Inequality(uVar7,0,0);
        if (cVar6 != '\0') {
          pSVar9 = (__this->fields).AudioName;
          if (pSVar9 == (System_String_o *)0x0) goto LAB_1806d2e80;
          if (0 < (pSVar9->fields).m_stringLength) {
            pSVar4 = (__this->fields).boollist;
            if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_1806d2e80;
            if ((uint)(pSVar4->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            if (((pSVar4->fields)._items)->m_Items[(int)uVar10] == false) {
              FUN_180014360(pSVar4,uVar10);
              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
                 (__this_00 = (pFVar5->fields).m_AudioManager,
                 __this_00 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1806d2e80;
              FrameWork_AudioManager__PlaySound
                        (__this_00,(__this->fields).AudioName,(MethodInfo *)0x0);
            }
          }
        }
        return;
      }
    }
  }
LAB_1806d2e80:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballAudio$$GetListCnt @ 1806d2e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BasketballAudio__GetListCnt
                  (BasketballAudio_o *__this,System_String_o *name,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_string__o *pSVar2;
  System_String_o *pSVar3;
  bool bVar4;
  uint16_t *puVar5;
  int iVar6;
  uint16_t *puVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41bd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc30 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41bd = '\x01';
  }
  uVar9 = 0;
  pSVar2 = (__this->fields).namelist;
  if (pSVar2 == (System_Collections_Generic_List_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uVar1 = (pSVar2->fields)._size;
  lVar10 = 0x20;
  do {
    while( true ) {
      if ((int)uVar1 <= (int)uVar9) {
        return 0;
      }
      if (uVar1 <= uVar9) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pSVar3 = *(System_String_o **)((longlong)((pSVar2->fields)._items)->m_Items + lVar10 + -0x20);
      if (pSVar3 == name) {
        return uVar9;
      }
      if (((pSVar3 != (System_String_o *)0x0) && (name != (System_String_o *)0x0)) &&
         (iVar6 = (pSVar3->fields).m_stringLength, iVar6 == (name->fields).m_stringLength)) break;
      uVar9 = uVar9 + 1;
      lVar10 = lVar10 + 8;
    }
    puVar5 = &(pSVar3->fields).m_firstChar;
    puVar7 = &(name->fields).m_firstChar;
    for (; 0xb < iVar6; iVar6 = iVar6 + -0xc) {
      if (((*(longlong *)puVar5 != *(longlong *)puVar7) ||
          (*(longlong *)(puVar5 + 4) != *(longlong *)(puVar7 + 4))) ||
         (*(longlong *)(puVar5 + 8) != *(longlong *)(puVar7 + 8))) {
        bVar4 = false;
        goto LAB_1806d2fb0;
      }
      puVar5 = puVar5 + 0xc;
      puVar7 = puVar7 + 0xc;
    }
    if (0 < iVar6) {
      lVar8 = (longlong)puVar7 - (longlong)puVar5;
      do {
        if (*(int *)puVar5 != *(int *)(lVar8 + (longlong)puVar5)) break;
        puVar5 = puVar5 + 2;
        iVar6 = iVar6 + -2;
      } while (0 < iVar6);
    }
    bVar4 = iVar6 < 1;
LAB_1806d2fb0:
    if (bVar4) {
      return uVar9;
    }
    uVar9 = uVar9 + 1;
    lVar10 = lVar10 + 8;
  } while( true );
}


// ==== BasketballAudio$$OnCollisionStay @ 1806d3000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballAudio__OnCollisionStay
               (BasketballAudio_o *__this,UnityEngine_Collision_o *collision,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  UnityEngine_Collider_o *pUVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Collections_Generic_List_bool__o *pSVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  System_String_o *pSVar8;
  int32_t iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc48 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41bf = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 != (BasketballGameManager_o *)0x0) {
    if ((pBVar1->fields).playAudio == false) {
      return;
    }
    if ((collision != (UnityEngine_Collision_o *)0x0) &&
       (pUVar2 = (collision->fields).m_Collider, pUVar2 != (UnityEngine_Collider_o *)0x0)) {
      uVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(uVar6,0,0);
      if (cVar5 != '\0') {
        return;
      }
      pSVar3 = (__this->fields).namelist;
      pUVar2 = (collision->fields).m_Collider;
      if ((pUVar2 != (UnityEngine_Collider_o *)0x0) &&
         (uVar7 = UnityEngine_Object__get_name(pUVar2,0),
         pSVar3 != (System_Collections_Generic_List_string__o *)0x0)) {
        cVar5 = System_Collections_Generic_List<Node>__Contains(pSVar3,uVar7);
        pUVar2 = (collision->fields).m_Collider;
        if (cVar5 == '\0') {
          pSVar3 = (__this->fields).namelist;
          if ((pUVar2 == (UnityEngine_Collider_o *)0x0) ||
             (uVar7 = UnityEngine_Object__get_name(pUVar2,0),
             pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806d3203;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar3,uVar7,Method_System_Collections_Generic_List<string>_Add__);
          pSVar4 = (__this->fields).boollist;
          if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_1806d3203;
          FUN_1800142d0(pSVar4,1);
          pSVar3 = (__this->fields).namelist;
          if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806d3203;
          iVar9 = (pSVar3->fields)._size + -1;
        }
        else {
          if (pUVar2 == (UnityEngine_Collider_o *)0x0) goto LAB_1806d3203;
          pSVar8 = (System_String_o *)UnityEngine_Object__get_name(pUVar2,0);
          iVar9 = BasketballAudio__GetListCnt(__this,pSVar8,(MethodInfo *)0x0);
        }
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(uVar6,0,0);
        if (cVar5 != '\0') {
          pSVar8 = (__this->fields).AudioName;
          if (pSVar8 == (System_String_o *)0x0) goto LAB_1806d3203;
          if (0 < (pSVar8->fields).m_stringLength) {
            pSVar4 = (__this->fields).boollist;
            if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_1806d3203;
            FUN_180014360(pSVar4,iVar9,1);
          }
        }
        return;
      }
    }
  }
LAB_1806d3203:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballAudio$$OnCollisionExit @ 1806d3210

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballAudio__OnCollisionExit
               (BasketballAudio_o *__this,UnityEngine_Collision_o *collision,MethodInfo *method)

{
  BasketballGameManager_o *pBVar1;
  UnityEngine_Collider_o *pUVar2;
  System_Collections_Generic_List_string__o *pSVar3;
  System_Collections_Generic_List_bool__o *pSVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  System_String_o *pSVar8;
  int32_t iVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4175 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc40 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4175 = '\x01';
  }
  pBVar1 = BasketballGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 != (BasketballGameManager_o *)0x0) {
    if ((pBVar1->fields).playAudio == false) {
      return;
    }
    if ((collision != (UnityEngine_Collision_o *)0x0) &&
       (pUVar2 = (collision->fields).m_Collider, pUVar2 != (UnityEngine_Collider_o *)0x0)) {
      uVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Rigidbody>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(uVar6,0,0);
      if (cVar5 != '\0') {
        return;
      }
      pSVar3 = (__this->fields).namelist;
      pUVar2 = (collision->fields).m_Collider;
      if ((pUVar2 != (UnityEngine_Collider_o *)0x0) &&
         (uVar7 = UnityEngine_Object__get_name(pUVar2,0),
         pSVar3 != (System_Collections_Generic_List_string__o *)0x0)) {
        cVar5 = System_Collections_Generic_List<Node>__Contains(pSVar3,uVar7);
        pUVar2 = (collision->fields).m_Collider;
        if (cVar5 == '\0') {
          pSVar3 = (__this->fields).namelist;
          if ((pUVar2 == (UnityEngine_Collider_o *)0x0) ||
             (uVar7 = UnityEngine_Object__get_name(pUVar2,0),
             pSVar3 == (System_Collections_Generic_List_string__o *)0x0)) goto LAB_1806d3413;
          System_Collections_Generic_List<lossItemInfo>__Add
                    (pSVar3,uVar7,Method_System_Collections_Generic_List<string>_Add__);
          pSVar4 = (__this->fields).boollist;
          if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_1806d3413;
          FUN_1800142d0(pSVar4,0);
          pSVar3 = (__this->fields).namelist;
          if (pSVar3 == (System_Collections_Generic_List_string__o *)0x0) goto LAB_1806d3413;
          iVar9 = (pSVar3->fields)._size + -1;
        }
        else {
          if (pUVar2 == (UnityEngine_Collider_o *)0x0) goto LAB_1806d3413;
          pSVar8 = (System_String_o *)UnityEngine_Object__get_name(pUVar2,0);
          iVar9 = BasketballAudio__GetListCnt(__this,pSVar8,(MethodInfo *)0x0);
        }
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Inequality(uVar6,0,0);
        if (cVar5 != '\0') {
          pSVar8 = (__this->fields).AudioName;
          if (pSVar8 == (System_String_o *)0x0) goto LAB_1806d3413;
          if (0 < (pSVar8->fields).m_stringLength) {
            pSVar4 = (__this->fields).boollist;
            if (pSVar4 == (System_Collections_Generic_List_bool__o *)0x0) goto LAB_1806d3413;
            FUN_180014360(pSVar4,iVar9,0);
          }
        }
        return;
      }
    }
  }
LAB_1806d3413:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BasketballAudio$$.ctor @ 1806d3420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BasketballAudio___ctor(BasketballAudio_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_string__o *pSVar1;
  System_Collections_Generic_List_bool__o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c419b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc50 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc54 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c419b = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_string__o *)
           FUN_18011e230(System_Collections_Generic_List<string>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<string>__ctor__);
  (__this->fields).namelist = pSVar1;
  pSVar2 = (System_Collections_Generic_List_bool__o *)
           FUN_18011e230(System_Collections_Generic_List<bool>_TypeInfo);
  FUN_1800143b0(pSVar2);
  (__this->fields).boollist = pSVar2;
  UnityEngine_Component___ctor(__this,0);
  return;
}


