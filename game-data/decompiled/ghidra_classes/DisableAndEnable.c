// ==== DisableAndEnable$$OnEnable @ 181d73d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DisableAndEnable__OnEnable(DisableAndEnable_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  longlong lVar2;
  char cVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar5 = 0;
  if (DAT_1826d59fe == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8ac + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59fe = '\x01';
  }
  pSVar4 = (__this->fields).DisableGo;
  if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
    lVar7 = 0x20;
    if ((pSVar4->fields)._size < 1) {
LAB_181d73e75:
      pSVar4 = (__this->fields).EnableGo;
      if (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0) {
        if ((pSVar4->fields)._size < 1) {
          return;
        }
        do {
          if ((pSVar4->fields)._size <= (int)uVar5) {
            return;
          }
          if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_181d73f3b;
          uVar1 = *(undefined8 *)((longlong)((pSVar4->fields)._items)->m_Items + lVar7 + -0x20);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar3 = UnityEngine_Object__op_Inequality(uVar1,0,0);
          if (cVar3 != '\0') {
            pSVar4 = (__this->fields).EnableGo;
            if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
            if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_181d73f3b:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            lVar8 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar7 + -0x20);
            if (lVar8 == 0) break;
            UnityEngine_GameObject__SetActive(lVar8,1);
          }
          uVar5 = uVar5 + 1;
          lVar7 = lVar7 + 8;
          pSVar4 = (__this->fields).EnableGo;
        } while (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0);
      }
    }
    else {
      uVar6 = 0;
      lVar8 = 0x20;
      do {
        if ((pSVar4->fields)._size <= (int)uVar6) goto LAB_181d73e75;
        if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
        if ((uint)(pSVar4->fields)._size <= uVar6) goto LAB_181d73f3b;
        uVar1 = *(undefined8 *)((longlong)((pSVar4->fields)._items)->m_Items + lVar8 + -0x20);
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        cVar3 = UnityEngine_Object__op_Inequality(uVar1,0,0);
        if (cVar3 != '\0') {
          pSVar4 = (__this->fields).DisableGo;
          if (pSVar4 == (System_Collections_Generic_List_GameObject__o *)0x0) break;
          if ((uint)(pSVar4->fields)._size <= uVar6) goto LAB_181d73f3b;
          lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar8 + -0x20);
          if (lVar2 == 0) break;
          UnityEngine_GameObject__SetActive(lVar2,0);
        }
        uVar6 = uVar6 + 1;
        lVar8 = lVar8 + 8;
        pSVar4 = (__this->fields).DisableGo;
      } while (pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DisableAndEnable$$.ctor @ 181d73f50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DisableAndEnable___ctor(DisableAndEnable_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59ea == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b8b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59ea = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).DisableGo = pSVar1;
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields).EnableGo = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


