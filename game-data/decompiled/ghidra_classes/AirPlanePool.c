// ==== AirPlanePool$$.ctor @ 180559e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlanePool___ctor(AirPlanePool_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *pSVar2;
  System_Collections_Generic_List_GameObject__o *pSVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3828 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3828 = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *)
           FUN_18011e230(
                        System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_TypeInfo
                        );
  if (pSVar2 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *)0x0)
  {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (
                 Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>__ctor__
                 + 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar2,0,0,puVar1);
    (__this->fields)._pool = pSVar2;
    pSVar3 = (System_Collections_Generic_List_GameObject__o *)
             FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (pSVar3,Method_System_Collections_Generic_List<GameObject>__ctor__);
    (__this->fields).activeGoList = pSVar3;
    pSVar2 = (__this->fields)._pool;
    lVar4 = FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
    if (lVar4 != 0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)(Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18)
                 + 0xc0);
      uVar5 = (*(code *)*puVar1)(puVar1);
      *(undefined8 *)(lVar4 + 0x10) = uVar5;
      if (pSVar2 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *)
                    0x0) {
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (
                      Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_Add__
                      + 0x18) + 0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar2,0,lVar4,2,puVar1);
        pSVar2 = (__this->fields)._pool;
        lVar4 = FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
        if (lVar4 != 0) {
          puVar1 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) + 0xc0);
          uVar5 = (*(code *)*puVar1)(puVar1);
          *(undefined8 *)(lVar4 + 0x10) = uVar5;
          if (pSVar2 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o
                         *)0x0) {
            puVar1 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (
                          Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_Add__
                          + 0x18) + 0xc0) + 0x90);
            (*(code *)*puVar1)(pSVar2,1,lVar4,2,puVar1);
            pSVar2 = (__this->fields)._pool;
            lVar4 = FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
            if (lVar4 != 0) {
              puVar1 = (undefined8 *)
                       **(undefined8 **)
                         (*(longlong *)
                           (Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18) +
                         0xc0);
              uVar5 = (*(code *)*puVar1)(puVar1);
              *(undefined8 *)(lVar4 + 0x10) = uVar5;
              if (pSVar2 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o
                             *)0x0) {
                puVar1 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_Add__
                              + 0x18) + 0xc0) + 0x90);
                (*(code *)*puVar1)(pSVar2,2,lVar4,2,puVar1);
                pSVar2 = (__this->fields)._pool;
                lVar4 = FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
                if (lVar4 != 0) {
                  puVar1 = (undefined8 *)
                           **(undefined8 **)
                             (*(longlong *)
                               (Method_System_Collections_Generic_Stack<GameObject>__ctor__ + 0x18)
                             + 0xc0);
                  uVar5 = (*(code *)*puVar1)(puVar1);
                  *(undefined8 *)(lVar4 + 0x10) = uVar5;
                  if (pSVar2 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o
                                 *)0x0) {
                    puVar1 = *(undefined8 **)
                              (*(longlong *)
                                (*(longlong *)
                                  (
                                  Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_Add__
                                  + 0x18) + 0xc0) + 0x90);
                    (*(code *)*puVar1)(pSVar2,3,lVar4,2,puVar1);
                    pSVar2 = (__this->fields)._pool;
                    lVar4 = FUN_18011e230(System_Collections_Generic_Stack<GameObject>_TypeInfo);
                    if (lVar4 != 0) {
                      puVar1 = (undefined8 *)
                               **(undefined8 **)
                                 (*(longlong *)
                                   (Method_System_Collections_Generic_Stack<GameObject>__ctor__ +
                                   0x18) + 0xc0);
                      uVar5 = (*(code *)*puVar1)(puVar1);
                      *(undefined8 *)(lVar4 + 0x10) = uVar5;
                      if (pSVar2 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o
                                     *)0x0) {
                        puVar1 = *(undefined8 **)
                                  (*(longlong *)
                                    (*(longlong *)
                                      (
                                      Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_Add__
                                      + 0x18) + 0xc0) + 0x90);
                        (*(code *)*puVar1)(pSVar2,4,lVar4,2,puVar1);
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
  FUN_18015bce0();
}


// ==== AirPlanePool$$Pop @ 18055a120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_GameObject_o * AirPlanePool__Pop(AirPlanePool_o *__this,int32_t type,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  Il2CppObject *pIVar4;
  char cVar5;
  uint uVar6;
  UnityEngine_GameObject_o *pUVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c380e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13d0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c380e = '\x01';
  }
  pSVar1 = (__this->fields)._pool;
  if (pSVar1 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *)0x0)
  {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar6 = (*(code *)*puVar2)(pSVar1,type,puVar2);
    if ((int)uVar6 < 0) {
      return (UnityEngine_GameObject_o *)0x0;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar6) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pIVar4 = pSVar3->m_Items[(int)uVar6].fields.value;
      if (pIVar4 != (Il2CppObject *)0x0) {
        if (*(int *)&pIVar4[1].monitor < 1) {
          return (UnityEngine_GameObject_o *)0x0;
        }
        pUVar7 = (UnityEngine_GameObject_o *)
                 System_Collections_Generic_Stack<object>__Pop
                           (pIVar4,Method_System_Collections_Generic_Stack<GameObject>_Pop__);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar5 = UnityEngine_Object__op_Equality(pUVar7,0,0);
        if (cVar5 != '\0') {
          return pUVar7;
        }
        if (pUVar7 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar7,1,0);
          return pUVar7;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlanePool$$Push @ 18055a270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlanePool__Push(AirPlanePool_o *__this,int32_t type,UnityEngine_GameObject_o *obj,
                       MethodInfo *method)

{
  System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *pSVar1;
  undefined8 *puVar2;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar3;
  Il2CppObject *pIVar4;
  System_Collections_Generic_List_GameObject__o *pSVar5;
  longlong lVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3842 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3842 = '\x01';
  }
  pSVar1 = (__this->fields)._pool;
  if (pSVar1 != (System_Collections_Generic_Dictionary_AirPlneEnemyType__Stack_GameObject___o *)0x0)
  {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (
                  Method_System_Collections_Generic_Dictionary<AirPlneEnemyType,_Stack<GameObject>>_TryGetValue__
                  + 0x18) + 0xc0) + 0x88);
    uVar8 = (*(code *)*puVar2)(pSVar1,type,puVar2);
    if ((int)uVar8 < 0) {
      return;
    }
    pSVar3 = (pSVar1->fields).entries;
    if (pSVar3 != (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0) {
      if ((uint)pSVar3->max_length <= uVar8) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pIVar4 = pSVar3->m_Items[(int)uVar8].fields.value;
      if (obj != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar10 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826ccce0 = pcVar10;
        }
        (*DAT_1826ccce0)(obj,0);
        if (pIVar4 != (Il2CppObject *)0x0) {
          System_Collections_Generic_Stack<Node>__Push
                    (pIVar4,obj,Method_System_Collections_Generic_Stack<GameObject>_Push__);
          pSVar5 = (__this->fields).activeGoList;
          if (pSVar5 != (System_Collections_Generic_List_GameObject__o *)0x0) {
            cVar7 = System_Collections_Generic_List<Node>__Contains
                              (pSVar5,obj,
                               Method_System_Collections_Generic_List<GameObject>_Contains__);
            lVar6 = Method_System_Collections_Generic_List<GameObject>_Remove__;
            if (cVar7 != '\0') {
              pSVar5 = (__this->fields).activeGoList;
              if (pSVar5 == (System_Collections_Generic_List_GameObject__o *)0x0)
              goto LAB_18055a429;
              puVar2 = *(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<GameObject>_Remove__ + 0x18) +
                          0xc0) + 0x110);
              iVar9 = (*(code *)*puVar2)(pSVar5,obj,puVar2);
              if (-1 < iVar9) {
                puVar2 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar6 + 0x18) + 0xc0) + 0x120)
                ;
                (*(code *)*puVar2)(pSVar5,iVar9,puVar2);
              }
            }
            return;
          }
        }
      }
    }
  }
LAB_18055a429:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== AirPlanePool$$PushActive @ 18055a440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AirPlanePool__PushActive
               (AirPlanePool_o *__this,UnityEngine_GameObject_o *obj,int32_t type,MethodInfo *method
               )

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3840 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13d8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3840 = '\x01';
  }
  pSVar1 = (__this->fields).activeGoList;
  if (pSVar1 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar1,obj,Method_System_Collections_Generic_List<GameObject>_Add__);
  return;
}


