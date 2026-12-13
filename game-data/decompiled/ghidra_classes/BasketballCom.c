// ==== BasketballCom$$get_GetBasketballVertexPositions @ 1806d34e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_array *
BasketballCom__get_GetBasketballVertexPositions(BasketballCom_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  undefined8 *puVar3;
  int iVar4;
  System_Collections_Generic_List_Vector3__o *pSVar5;
  code *pcVar6;
  longlong lVar7;
  UnityEngine_Vector3_array *pUVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  iVar10 = 0;
  if (DAT_1826c419a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc58 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbc5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c419a = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_Vector3__o *)
           FUN_18011e230(System_Collections_Generic_List<Vector3>_TypeInfo);
  FUN_180003300(pSVar5);
  (__this->fields).pos = pSVar5;
  do {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(__this);
    if (lVar7 == 0) {
LAB_1806d3776:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ca918 = pcVar6;
    }
    iVar4 = (*DAT_1826ca918)(lVar7);
    pSVar5 = (__this->fields).pos;
    if (iVar4 <= iVar10) {
      if (pSVar5 != (System_Collections_Generic_List_Vector3__o *)0x0) {
        pUVar8 = (UnityEngine_Vector3_array *)FUN_180016780(pSVar5);
        return pUVar8;
      }
      goto LAB_1806d3776;
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(__this);
    if (lVar7 == 0) goto LAB_1806d3776;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cac48 = pcVar6;
    }
    lVar7 = (*DAT_1826cac48)(lVar7,iVar10);
    if (lVar7 == 0) goto LAB_1806d3776;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(lVar7);
    if (lVar7 == 0) goto LAB_1806d3776;
    local_28 = 0;
    local_20 = local_20 & 0xffffffff00000000;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cade8 = pcVar6;
    }
    (*DAT_1826cade8)(lVar7,&local_28);
    if ((pSVar5 == (System_Collections_Generic_List_Vector3__o *)0x0) ||
       (pUVar8 = (pSVar5->fields)._items, pUVar8 == (UnityEngine_Vector3_array *)0x0))
    goto LAB_1806d3776;
    iVar4 = (pSVar5->fields)._size;
    if (iVar4 == (int)pUVar8->max_length) {
      puVar3 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<Vector3>_Add__ + 0x18) +
                  0xc0) + 0x60);
      (*(code *)*puVar3)(pSVar5,iVar4 + 1,puVar3);
    }
    pUVar8 = (pSVar5->fields)._items;
    uVar2 = (pSVar5->fields)._size;
    (pSVar5->fields)._size = uVar2 + 1;
    if (pUVar8 == (UnityEngine_Vector3_array *)0x0) goto LAB_1806d3776;
    if ((uint)pUVar8->max_length <= uVar2) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pUVar8->m_Items[(int)uVar2].fields.x = (float)(undefined4)local_28;
    pUVar8->m_Items[(int)uVar2].fields.y = (float)local_28._4_4_;
    pUVar8->m_Items[(int)uVar2].fields.z = (float)local_20;
    piVar1 = &(pSVar5->fields)._version;
    *piVar1 = *piVar1 + 1;
    iVar10 = iVar10 + 1;
  } while( true );
}


