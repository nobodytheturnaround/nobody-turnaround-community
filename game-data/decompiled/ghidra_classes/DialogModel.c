// ==== DialogModel$$EventChangeAction @ 1803d5430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogModel__EventChangeAction(DialogModel_o *__this,MethodInfo *method)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  System_Collections_Generic_List_DialogEventModel__o *pSVar5;
  Il2CppObject *message;
  uint uVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826c2f9c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f9c = '\x01';
  }
  lVar4 = FUN_18011e230(System_Collections_Generic_List<DialogEventEnum>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (lVar4,Method_System_Collections_Generic_List<DialogEventEnum>__ctor__);
  pSVar5 = (__this->fields).DialogEventModels;
  if (pSVar5 != (System_Collections_Generic_List_DialogEventModel__o *)0x0) {
    lVar7 = 0x20;
    while( true ) {
      if ((pSVar5->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar5 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) {
LAB_1803d57c7:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if ((lVar2 == 0) || (iVar1 = *(int *)(lVar2 + 0x10), lVar4 == 0)) break;
      cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                        (lVar4,iVar1,
                         Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
      if (cVar3 != '\0') {
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        message = STR_____________26dad90;
        goto LAB_1803d5596;
      }
      pSVar5 = (__this->fields).DialogEventModels;
      if (pSVar5 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) break;
      if ((uint)(pSVar5->fields)._size <= uVar6) goto LAB_1803d57c7;
      lVar2 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar7 + -0x20);
      if (lVar2 == 0) break;
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (lVar4,*(undefined4 *)(lVar2 + 0x10),
                 Method_System_Collections_Generic_List<DialogEventEnum>_Add__);
      if (iVar1 == 4) {
        if (1 < *(int *)(lVar4 + 0x18)) {
LAB_1803d556f:
          if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0))
          {
            FUN_180125050();
          }
          message = STR_LastDialog__________________________26dbe90;
LAB_1803d5596:
          Log__Error(message,(MethodInfo *)0x0);
          return;
        }
      }
      else {
        if (iVar1 == 1) {
          cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                            (lVar4,2,
                             Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
          if (cVar3 != '\0') {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            message = STR_ExidDialog______JumpDialog________26dba50;
            goto LAB_1803d5596;
          }
          cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                            (lVar4,0,
                             Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
          if (cVar3 != '\0') {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            message = STR_ExidDialog______NextDialog________26db6e8;
            goto LAB_1803d5596;
          }
        }
        else if (iVar1 == 2) {
          cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                            (lVar4,0,
                             Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
          if (cVar3 != '\0') {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            message = STR_JumpDialog______NextDialog________26db950;
            goto LAB_1803d5596;
          }
          cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                            (lVar4,1,
                             Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
          if (cVar3 != '\0') {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            message = STR_JumpDialog______ExidDialog________26dc0c8;
            goto LAB_1803d5596;
          }
        }
        else {
          if (iVar1 != 0) goto LAB_1803d56ce;
          cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                            (lVar4,2,
                             Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
          if (cVar3 != '\0') {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            message = STR_NextDialog______JumpDialog________26dad28;
            goto LAB_1803d5596;
          }
          cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                            (lVar4,1,
                             Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
          if (cVar3 != '\0') {
            if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Log_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            message = STR_NextDialog______ExidDialog________26dc0d0;
            goto LAB_1803d5596;
          }
        }
        cVar3 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                          (lVar4,4,
                           Method_System_Collections_Generic_List<DialogEventEnum>_Contains__);
        if (cVar3 != '\0') goto LAB_1803d556f;
      }
LAB_1803d56ce:
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 8;
      pSVar5 = (__this->fields).DialogEventModels;
      if (pSVar5 == (System_Collections_Generic_List_DialogEventModel__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogModel$$.ctor @ 1803d57e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogModel___ctor(DialogModel_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f7b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x199fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f7b = '\x01';
  }
  (__this->fields).AudioAuthor = string_TypeInfo->static_fields->Empty;
  (__this->fields).isDiBan = true;
  return;
}


