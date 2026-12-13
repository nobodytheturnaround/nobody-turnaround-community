// ==== NPCConf$$ChangePrefab @ 1804f7fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConf__ChangePrefab(NPCConf_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  System_String_o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36f7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3408c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f7 = '\x01';
  }
  pUVar1 = (__this->fields).prefab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    (__this->fields).prefabName = STR__270fd88;
    return;
  }
  pUVar1 = (__this->fields).prefab;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar3 = (System_String_o *)UnityEngine_Object__get_name(pUVar1,0);
  (__this->fields).prefabName = pSVar3;
  return;
}


// ==== NPCConf$$.ctor @ 1804f80a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCConf___ctor(NPCConf_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_Collections_Generic_Dictionary_StallType__int__o *pSVar2;
  System_Collections_Generic_List_NPCDialogInfo__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36ff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34094 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ff = '\x01';
  }
  pSVar2 = (System_Collections_Generic_Dictionary_StallType__int__o *)
           FUN_18011e230(System_Collections_Generic_Dictionary<StallType,_int>_TypeInfo);
  if (pSVar2 == (System_Collections_Generic_Dictionary_StallType__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined8 *)
           **(undefined8 **)
             (*(longlong *)
               (Method_System_Collections_Generic_Dictionary<StallType,_int>__ctor__ + 0x18) + 0xc0)
  ;
  (*(code *)*puVar1)(pSVar2,0,0,puVar1);
  (__this->fields).stallattackprobably = pSVar2;
  (__this->fields).AttractRange = 10.0;
  (__this->fields).UIHeight = 1.5;
  (__this->fields).isShowTopUI = true;
  pSVar3 = (System_Collections_Generic_List_NPCDialogInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCDialogInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar3,Method_System_Collections_Generic_List<NPCDialogInfo>__ctor__);
  (__this->fields).pCDialogInfos = pSVar3;
  UnityEngine_ScriptableObject___ctor(__this,0);
  return;
}


