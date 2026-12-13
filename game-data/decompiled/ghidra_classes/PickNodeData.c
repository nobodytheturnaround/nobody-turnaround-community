// ==== PickNodeData$$FromPickNodeData @ 180368c20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PickNodeData_o * PickNodeData__FromPickNodeData(PickNodeConf_o *n,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  System_Collections_Generic_List_BirthInfo__o *pSVar3;
  longlong lVar4;
  PickNodeData_o *pPVar5;
  code *pcVar6;
  longlong lVar7;
  BirthInfo_array *pBVar8;
  BirthInfo_o *pBVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  uVar12 = 0;
  if (DAT_1826c2de1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ce0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38ce4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de1 = '\x01';
  }
  pPVar5 = (PickNodeData_o *)FUN_18011e230(PickNodeData_TypeInfo);
  if (n != (PickNodeConf_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar6 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar6;
    }
    lVar7 = (*DAT_1826cdc30)(n);
    if (lVar7 != 0) {
      local_48 = 0;
      local_40 = local_40 & 0xffffffff00000000;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar6 == (code *)0x0) {
          uVar11 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cade8 = pcVar6;
      }
      (*DAT_1826cade8)(lVar7,&local_48);
      if (pPVar5 != (PickNodeData_o *)0x0) {
        (pPVar5->fields).pos.fields.x = (float)(undefined4)local_48;
        (pPVar5->fields).pos.fields.y = (float)local_48._4_4_;
        (pPVar5->fields).pos.fields.z = (float)local_40;
        (pPVar5->fields).rotateY = (n->fields).RotateY;
        pSVar3 = (n->fields).birthinfolist;
        if ((pSVar3 == (System_Collections_Generic_List_BirthInfo__o *)0x0) ||
           (iVar1 = (pSVar3->fields)._size, iVar1 < 1)) {
          return pPVar5;
        }
        pBVar8 = (BirthInfo_array *)FUN_18010dcc0(BirthInfo___TypeInfo,iVar1);
        (pPVar5->fields).birthinfoArray = pBVar8;
        lVar7 = 0x20;
        while (pSVar3 = (n->fields).birthinfolist,
              pSVar3 != (System_Collections_Generic_List_BirthInfo__o *)0x0) {
          uVar2 = (pSVar3->fields)._size;
          if ((int)uVar2 <= (int)uVar12) {
            return pPVar5;
          }
          if (uVar2 <= uVar12) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0,uVar12);
          }
          lVar4 = *(longlong *)((longlong)((pSVar3->fields)._items)->m_Items + lVar7 + -0x20);
          pBVar8 = (pPVar5->fields).birthinfoArray;
          if (pBVar8 == (BirthInfo_array *)0x0) break;
          if ((uint)pBVar8->max_length <= uVar12) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pBVar8->m_Items[(int)uVar12] == (BirthInfo_o *)0x0) {
            pBVar9 = (BirthInfo_o *)FUN_18011e230(BirthInfo_TypeInfo);
            if ((pBVar9 != (BirthInfo_o *)0x0) &&
               (lVar10 = FUN_18011e180(pBVar9,(((pBVar8->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pBVar8->max_length <= uVar12) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pBVar8->m_Items[(int)uVar12] = pBVar9;
          }
          pBVar8 = (pPVar5->fields).birthinfoArray;
          if (pBVar8 == (BirthInfo_array *)0x0) break;
          if ((uint)pBVar8->max_length <= uVar12) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((lVar4 == 0) || (pBVar8->m_Items[(int)uVar12] == (BirthInfo_o *)0x0)) break;
          (pBVar8->m_Items[(int)uVar12]->fields).conf = *(NPCConf_o **)(lVar4 + 0x10);
          pBVar8 = (pPVar5->fields).birthinfoArray;
          if (pBVar8 == (BirthInfo_array *)0x0) break;
          if ((uint)pBVar8->max_length <= uVar12) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if (pBVar8->m_Items[(int)uVar12] == (BirthInfo_o *)0x0) break;
          (pBVar8->m_Items[(int)uVar12]->fields).probability = *(int32_t *)(lVar4 + 0x18);
          uVar12 = uVar12 + 1;
          lVar7 = lVar7 + 8;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


