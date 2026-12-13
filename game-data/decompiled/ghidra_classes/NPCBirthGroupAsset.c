// ==== NPCBirthGroupAsset$$.ctor @ 1804f6df0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGroupAsset___ctor
               (NPCBirthGroupAsset_o *__this,System_Collections_Generic_List_NPCBirthGroup__o *n,
               System_Collections_Generic_Dictionary_int__List_PathNode___o *d,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  int iVar3;
  NPCBirthGroup_o *__this_00;
  NPCBirthGroupData_array *pNVar4;
  System_Collections_Generic_List_NPCBirthGroupData__o *pSVar5;
  NPCBirthGroupData_o *pNVar6;
  undefined8 uVar7;
  uint uVar8;
  longlong lVar9;
  
  uVar8 = 0;
  if (DAT_1826c3659 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34044 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3659 = '\x01';
  }
  UnityEngine_ScriptableObject___ctor(__this,0);
  pSVar5 = (System_Collections_Generic_List_NPCBirthGroupData__o *)
           FUN_18011e230(System_Collections_Generic_List<NPCBirthGroupData>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(pSVar5);
  (__this->fields).npcbirths = pSVar5;
  if (n == (System_Collections_Generic_List_NPCBirthGroup__o *)0x0) {
LAB_1804f6f81:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar9 = 0x20;
  do {
    uVar2 = (n->fields)._size;
    if ((int)uVar2 <= (int)uVar8) {
      return;
    }
    if (uVar2 <= uVar8) {
LAB_1804f6f97:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    __this_00 = *(NPCBirthGroup_o **)((longlong)((n->fields)._items)->m_Items + lVar9 + -0x20);
    if (__this_00 == (NPCBirthGroup_o *)0x0) goto LAB_1804f6f81;
    NPCBirthGroup__CheckNode(__this_00,(MethodInfo *)0x0);
    pSVar5 = (__this->fields).npcbirths;
    if ((uint)(n->fields)._size <= uVar8) goto LAB_1804f6f97;
    pNVar6 = NPCBirthGroupData__FromNPCBirthData
                       (*(NPCBirthGroup_o **)
                         ((longlong)((n->fields)._items)->m_Items + lVar9 + -0x20),d,
                        (MethodInfo *)0x0);
    if ((pSVar5 == (System_Collections_Generic_List_NPCBirthGroupData__o *)0x0) ||
       (pNVar4 = (pSVar5->fields)._items, pNVar4 == (NPCBirthGroupData_array *)0x0))
    goto LAB_1804f6f81;
    iVar3 = (pSVar5->fields)._size;
    if (iVar3 == (int)pNVar4->max_length) {
      (*(code *)**(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_List<NPCBirthGroupData>_Add__ + 0x18) +
                    0xc0) + 0x60))(pSVar5,iVar3 + 1);
    }
    pNVar4 = (pSVar5->fields)._items;
    uVar2 = (pSVar5->fields)._size;
    (pSVar5->fields)._size = uVar2 + 1;
    if (pNVar4 == (NPCBirthGroupData_array *)0x0) goto LAB_1804f6f81;
    if ((uint)pNVar4->max_length <= uVar2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pNVar4->m_Items[(int)uVar2] = pNVar6;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    uVar8 = uVar8 + 1;
    lVar9 = lVar9 + 8;
  } while( true );
}


// ==== NPCBirthGroupAsset$$Load @ 1804f6fa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NPCBirthGroupAsset_o * NPCBirthGroupAsset__Load(MethodInfo *method)

{
  NPCBirthGroupAsset_o *pNVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36d6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d6 = '\x01';
  }
  pNVar1 = (NPCBirthGroupAsset_o *)
           UnityEngine_Resources__Load<object>
                     (STR_assetdata_mapconf_newnpcbirthGroupda_270f460,
                      Method_UnityEngine_Resources_Load<NPCBirthGroupAsset>__);
  return pNVar1;
}


// ==== NPCBirthGroupAsset$$.cctor @ 1804f7020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NPCBirthGroupAsset___cctor(MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c371b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3403c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c371b = '\x01';
  }
  NPCBirthGroupAsset_TypeInfo->static_fields->Path =
       STR_Assets_Resources_assetdata_mapconf_n_2711270;
  return;
}


