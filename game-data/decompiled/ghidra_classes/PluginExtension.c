// ==== PluginExtension$$Shuffle<object> @ 180436020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__Shuffle<object>
               (System_Collections_Generic_IList_T__o *list,MethodInfo_436020 *method)

{
  ushort uVar1;
  Il2CppClass *pIVar2;
  System_Collections_Generic_IList_T__c *pSVar3;
  Il2CppRuntimeInterfaceOffsetPair *pIVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  longlong *plVar8;
  VirtualInvokeData *pVVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ushort uVar12;
  ushort uVar13;
  LARGE_INTEGER local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3175 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x396b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x396bc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3175 = '\x01';
  }
  plVar8 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
  if (DAT_1826bf410 == 0) {
    QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
  }
  QueryPerformanceCounter(&local_res8);
  System_Random___ctor(plVar8,(local_res8.QuadPart * 1000) / DAT_1826bf410,0);
  if (list != (System_Collections_Generic_IList_T__o *)0x0) {
    pIVar2 = method->rgctx_data->_0_System_Collections_Generic_ICollection_T_;
    if (((pIVar2->_2).bitflags1 & 1) == 0) {
      FUN_180114120(pIVar2);
    }
    uVar6 = FUN_1800022d0(0,pIVar2,list);
    uVar5 = (ulonglong)uVar6;
    while( true ) {
      if ((int)uVar6 < 2) {
        return;
      }
      uVar6 = (int)uVar5 - 1;
      if (plVar8 == (longlong *)0x0) break;
      uVar7 = (**(code **)(*plVar8 + 0x1a0))(plVar8,uVar5,*(undefined8 *)(*plVar8 + 0x1a8));
      pIVar2 = method->rgctx_data->_1_System_Collections_Generic_IList_T_;
      if (((pIVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar2);
      }
      pSVar3 = list->klass;
      uVar13 = 0;
      uVar1 = (pSVar3->_2).interface_offsets_count;
      if (uVar1 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        uVar12 = uVar13;
        do {
          if (pIVar4[uVar12].interfaceType == pIVar2) {
            pVVar9 = pSVar3->vtable + (uint)pIVar4[uVar12].offset;
            goto LAB_1804361a7;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_180114510(list,pIVar2,0);
LAB_1804361a7:
      uVar10 = (*pVVar9->methodPtr)(list,(ulonglong)uVar7,pVVar9->method);
      pIVar2 = method->rgctx_data->_1_System_Collections_Generic_IList_T_;
      if (((pIVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar2);
      }
      pSVar3 = list->klass;
      uVar1 = (pSVar3->_2).interface_offsets_count;
      if (uVar1 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar13].interfaceType == pIVar2) {
            pVVar9 = pSVar3->vtable + (uint)pIVar4[uVar13].offset;
            goto LAB_180436217;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_180114510(list,pIVar2,0);
LAB_180436217:
      uVar11 = (*pVVar9->methodPtr)(list,(ulonglong)uVar6,pVVar9->method);
      pIVar2 = method->rgctx_data->_1_System_Collections_Generic_IList_T_;
      if (((pIVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar2);
      }
      pSVar3 = list->klass;
      uVar13 = 0;
      uVar1 = (pSVar3->_2).interface_offsets_count;
      if (uVar1 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar13].interfaceType == pIVar2) {
            pVVar9 = pSVar3->vtable + (pIVar4[uVar13].offset + 1);
            goto LAB_18043628a;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_180114510(list,pIVar2,1);
LAB_18043628a:
      (*pVVar9->methodPtr)(list,(ulonglong)uVar7,uVar11,pVVar9->method);
      pIVar2 = method->rgctx_data->_1_System_Collections_Generic_IList_T_;
      if (((pIVar2->_2).bitflags1 & 1) == 0) {
        FUN_180114120(pIVar2);
      }
      pSVar3 = list->klass;
      uVar13 = 0;
      uVar1 = (pSVar3->_2).interface_offsets_count;
      if (uVar1 != 0) {
        pIVar4 = (pSVar3->_1).interfaceOffsets;
        do {
          if (pIVar4[uVar13].interfaceType == pIVar2) {
            pVVar9 = pSVar3->vtable + (pIVar4[uVar13].offset + 1);
            goto LAB_1804362fa;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar1);
      }
      pVVar9 = (VirtualInvokeData *)FUN_180114510(list,pIVar2,1);
LAB_1804362fa:
      (*pVVar9->methodPtr)(list,(ulonglong)uVar6,uVar10,pVVar9->method);
      uVar5 = (ulonglong)uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PluginExtension$$SetX @ 1806a0550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetX(UnityEngine_Transform_o *transform,float x,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(transform,&local_48);
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(transform,&local_38);
  local_24 = local_48._4_4_;
  local_20 = local_30;
  local_28 = x;
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb220 = pcVar1;
  }
  (*DAT_1826cb220)(transform,&local_28);
  return;
}


// ==== PluginExtension$$SetY @ 1806a0690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetY(UnityEngine_Transform_o *transform,float y,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(transform,&local_28);
  local_38 = CONCAT44(y,(int)local_38);
  local_30 = local_20;
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb220 = pcVar1;
  }
  (*DAT_1826cb220)(transform,&local_38);
  return;
}


// ==== PluginExtension$$SetZ @ 1806a07d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetZ(UnityEngine_Transform_o *transform,float z,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(transform,&local_28);
  local_38 = CONCAT44(local_28._4_4_,(int)local_38);
  local_30 = z;
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb220 = pcVar1;
  }
  (*DAT_1826cb220)(transform,&local_38);
  return;
}


// ==== PluginExtension$$SetPosition2D @ 1806a0910

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetPosition2D
               (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *target,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_48;
  undefined4 local_40;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28._0_4_ = (target->fields).x;
  local_28._4_4_ = (target->fields).y;
  fVar1 = (target->fields).x;
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar2;
  }
  (*DAT_1826cade8)(transform,&local_48);
  local_34 = local_28._4_4_;
  local_30 = local_40;
  local_38 = fVar1;
  if (DAT_1826cb220 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb220 = pcVar2;
  }
  (*DAT_1826cb220)(transform,&local_38);
  return;
}


// ==== PluginExtension$$SetLocalX @ 1806a0a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetLocalX(UnityEngine_Transform_o *transform,float x,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_48);
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_38);
  local_24 = local_48._4_4_;
  local_20 = local_30;
  local_28 = x;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ca9c0 = pcVar1;
  }
  (*DAT_1826ca9c0)(transform,&local_28);
  return;
}


// ==== PluginExtension$$SetLocalY @ 1806a0b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetLocalY(UnityEngine_Transform_o *transform,float y,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_28);
  local_38 = CONCAT44(y,(int)local_38);
  local_30 = local_20;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ca9c0 = pcVar1;
  }
  (*DAT_1826ca9c0)(transform,&local_38);
  return;
}


// ==== PluginExtension$$SetLocalZ @ 1806a0c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetLocalZ(UnityEngine_Transform_o *transform,float z,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_28);
  local_38 = CONCAT44(local_28._4_4_,(int)local_38);
  local_30 = z;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ca9c0 = pcVar1;
  }
  (*DAT_1826ca9c0)(transform,&local_38);
  return;
}


// ==== PluginExtension$$MoveLocalX @ 1806a0dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__MoveLocalX(UnityEngine_Transform_o *transform,float deltaX,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_48);
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_28);
  local_40 = local_20;
  local_48 = CONCAT44(local_38._4_4_,(float)local_48 + deltaX);
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ca9c0 = pcVar1;
  }
  (*DAT_1826ca9c0)(transform,&local_48);
  return;
}


// ==== PluginExtension$$MoveLocalY @ 1806a0f60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__MoveLocalY(UnityEngine_Transform_o *transform,float deltaY,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_48);
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_28);
  local_40 = local_20;
  local_48 = CONCAT44(local_38._4_4_ + deltaY,(int)local_48);
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ca9c0 = pcVar1;
  }
  (*DAT_1826ca9c0)(transform,&local_48);
  return;
}


// ==== PluginExtension$$MoveLocalZ @ 1806a1100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__MoveLocalZ(UnityEngine_Transform_o *transform,float deltaZ,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  float local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_48);
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_38);
  local_28 = 0;
  local_20 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_28);
  local_48 = CONCAT44(local_38._4_4_,(int)local_48);
  local_40 = local_20 + deltaZ;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ca9c0 = pcVar1;
  }
  (*DAT_1826ca9c0)(transform,&local_48);
  return;
}


// ==== PluginExtension$$MoveLocalXYZ @ 1806a12a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__MoveLocalXYZ
               (UnityEngine_Transform_o *transform,float deltaX,float deltaY,float deltaZ,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  float local_40;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = 0;
  local_60 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_68);
  local_58 = 0;
  local_50 = 0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_58);
  local_48 = 0;
  local_40 = 0.0;
  if (DAT_1826cb250 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb250 = pcVar1;
  }
  (*DAT_1826cb250)(transform,&local_48);
  local_68 = CONCAT44(local_58._4_4_ + deltaY,(float)local_68 + deltaX);
  local_60 = local_40 + deltaZ;
  if (DAT_1826ca9c0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240(
                           "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ca9c0 = pcVar1;
  }
  (*DAT_1826ca9c0)(transform,&local_68);
  return;
}


// ==== PluginExtension$$SetLocalScaleX @ 1806a1460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetLocalScaleX(UnityEngine_Transform_o *transform,float x,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined4 local_30;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_48 = 0;
  local_40 = 0;
  if (DAT_1826cb208 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb208 = pcVar1;
  }
  (*DAT_1826cb208)(transform,&local_48);
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb208 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb208 = pcVar1;
  }
  (*DAT_1826cb208)(transform,&local_38);
  local_24 = local_48._4_4_;
  local_20 = local_30;
  local_28 = x;
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cae70 = pcVar1;
  }
  (*DAT_1826cae70)(transform,&local_28);
  return;
}


// ==== PluginExtension$$SetLocalScaleY @ 1806a15a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetLocalScaleY(UnityEngine_Transform_o *transform,float y,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0;
  if (DAT_1826cb208 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb208 = pcVar1;
  }
  (*DAT_1826cb208)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cb208 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb208 = pcVar1;
  }
  (*DAT_1826cb208)(transform,&local_28);
  local_38 = CONCAT44(y,(int)local_38);
  local_30 = local_20;
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cae70 = pcVar1;
  }
  (*DAT_1826cae70)(transform,&local_38);
  return;
}


// ==== PluginExtension$$SetLocalScaleZ @ 1806a16e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetLocalScaleZ(UnityEngine_Transform_o *transform,float z,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_38;
  float local_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  local_30 = 0.0;
  if (DAT_1826cb208 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb208 = pcVar1;
  }
  (*DAT_1826cb208)(transform,&local_38);
  local_28 = 0;
  local_20 = 0;
  if (DAT_1826cb208 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cb208 = pcVar1;
  }
  (*DAT_1826cb208)(transform,&local_28);
  local_38 = CONCAT44(local_28._4_4_,(int)local_38);
  local_30 = z;
  if (DAT_1826cae70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cae70 = pcVar1;
  }
  (*DAT_1826cae70)(transform,&local_38);
  return;
}


// ==== PluginExtension$$Times @ 1806a1820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__Times(int32_t count,System_Action_o *action,MethodInfo *method)

{
  char cVar1;
  ushort uVar2;
  System_Delegate_array *pSVar3;
  System_Delegate_o *pSVar4;
  Il2CppObject *pIVar5;
  Il2CppClass *pIVar6;
  Il2CppClass *pIVar7;
  Il2CppRuntimeInterfaceOffsetPair *pIVar8;
  undefined8 uVar9;
  longlong *plVar10;
  VirtualInvokeData *pVVar11;
  undefined8 *puVar12;
  ushort uVar13;
  MethodInfo *pMVar14;
  longlong lVar15;
  code *pcVar16;
  int iVar17;
  System_Delegate_o **ppSVar18;
  ulonglong uVar19;
  ulonglong local_68;
  System_Action_o *local_60;
  undefined1 local_58 [32];
  
  if (0 < count) {
    iVar17 = 0;
    if (action == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    do {
      local_60 = action;
      pSVar3 = (action->fields).super.delegates;
      if (pSVar3 == (System_Delegate_array *)0x0) {
        uVar19 = 1;
        ppSVar18 = (System_Delegate_o **)&local_60;
        local_68 = 0;
LAB_1806a18a1:
        do {
          pSVar4 = ppSVar18[local_68];
          pcVar16 = (code *)(pSVar4->fields).method_ptr;
          pIVar5 = (pSVar4->fields).m_target;
          plVar10 = (longlong *)(pSVar4->fields).method;
          if (((short)plVar10[9] == -1) && (*plVar10 == 0)) {
            if (plVar10[3] == 0) {
              uVar9 = FUN_18011cc30(local_58,plVar10);
              uVar9 = FUN_1800eabe0(uVar9);
                    /* WARNING: Subroutine does not return */
              FUN_18010e010(uVar9);
            }
            uVar9 = FUN_18011d260();
            uVar9 = FUN_1800eabe0(uVar9);
                    /* WARNING: Subroutine does not return */
            FUN_18010e010(uVar9);
          }
          if ((*(byte *)((longlong)plVar10 + 0x44) >> 4 & 1) == 0) {
            if ((((pIVar5 != (Il2CppObject *)0x0) && ((short)plVar10[9] != -1)) &&
                (pIVar6 = pIVar5->klass, ((pIVar6->_2).flags >> 8 & 1) == 0)) &&
               ((action->fields).super.super.invoke_impl != 0)) {
              if (((*(byte *)((longlong)plVar10 + 0x4b) & 2) == 0) ||
                 ((*(byte *)((longlong)plVar10 + 0x4b) & 1) != 0)) {
                pIVar7 = (Il2CppClass *)plVar10[3];
                if ((((pIVar7->_2).flags & 0x20) == 0) &&
                   ((cVar1 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2), cVar1 != '\x13'
                    && (cVar1 != '\x1e')))) {
                  (*pIVar6->vtable[*(ushort *)(plVar10 + 9)].methodPtr)
                            (pIVar5,pIVar6->vtable[*(ushort *)(plVar10 + 9)].method);
                }
                else {
                  uVar13 = 0;
                  uVar2 = (pIVar6->_2).interface_offsets_count;
                  if (uVar2 != 0) {
                    pIVar8 = (pIVar6->_1).interfaceOffsets;
                    do {
                      if (pIVar8[uVar13].interfaceType == pIVar7) {
                        (*pIVar6->vtable[pIVar8[uVar13].offset + (uint)*(ushort *)(plVar10 + 9)].
                          methodPtr)(pIVar5,pIVar6->vtable
                                            [pIVar8[uVar13].offset + (uint)*(ushort *)(plVar10 + 9)]
                                            .method);
                        goto LAB_1806a1ae4;
                      }
                      uVar13 = uVar13 + 1;
                    } while (uVar13 < uVar2);
                  }
                  puVar12 = (undefined8 *)FUN_180114510(pIVar5,pIVar7,*(ushort *)(plVar10 + 9));
                  (*(code *)*puVar12)(pIVar5,puVar12[1]);
                }
                goto LAB_1806a1ae4;
              }
              pIVar7 = (Il2CppClass *)plVar10[3];
              if (((((pIVar7->_2).flags & 0x20) == 0) &&
                  (cVar1 = *(char *)((longlong)&(pIVar7->_1).byval_arg.bits + 2), cVar1 != '\x13'))
                 && (cVar1 != '\x1e')) {
                pMVar14 = pIVar6->vtable[*(ushort *)(plVar10 + 9)].method;
                lVar15 = 0;
                if ((pMVar14->bitflags & 2) != 0) {
                  lVar15 = *(longlong *)((longlong)(pMVar14->field7_0x38).genericMethod + 8);
                  pMVar14 = *(MethodInfo **)(pMVar14->field7_0x38).genericMethod;
                }
                uVar9 = FUN_18011af20(pMVar14,lVar15,*(undefined8 *)(plVar10[7] + 0x10));
                plVar10 = (longlong *)FUN_18014c150(uVar9,0);
                pcVar16 = (code *)*plVar10;
                if (pcVar16 == (code *)0x0) {
                  uVar9 = FUN_18014c680(local_58,uVar9);
                  uVar9 = FUN_1800eabe0(uVar9);
                    /* WARNING: Subroutine does not return */
                  FUN_18010e010(uVar9);
                }
              }
              else {
                uVar13 = 0;
                uVar2 = (pIVar6->_2).interface_offsets_count;
                if (uVar2 != 0) {
                  pIVar8 = (pIVar6->_1).interfaceOffsets;
                  do {
                    if (pIVar8[uVar13].interfaceType == pIVar7) {
                      pVVar11 = pIVar6->vtable +
                                (pIVar8[uVar13].offset + (uint)*(ushort *)(plVar10 + 9));
                      goto LAB_1806a19e3;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar2);
                }
                pVVar11 = (VirtualInvokeData *)FUN_180114510(pIVar5,pIVar7,*(ushort *)(plVar10 + 9))
                ;
LAB_1806a19e3:
                pMVar14 = pVVar11->method;
                lVar15 = 0;
                if ((pMVar14->bitflags & 2) != 0) {
                  lVar15 = *(longlong *)((longlong)(pMVar14->field7_0x38).genericMethod + 8);
                  pMVar14 = *(MethodInfo **)(pMVar14->field7_0x38).genericMethod;
                }
                uVar9 = FUN_18011af20(pMVar14,lVar15,*(undefined8 *)(plVar10[7] + 0x10));
                plVar10 = (longlong *)FUN_18014c150(uVar9,0);
                pcVar16 = (code *)*plVar10;
                if (pcVar16 == (code *)0x0) {
                  uVar9 = FUN_18014c680(local_58,uVar9);
                  uVar9 = FUN_1800eabe0(uVar9);
                    /* WARNING: Subroutine does not return */
                  FUN_18010e010(uVar9);
                }
              }
            }
LAB_1806a1ade:
            (*pcVar16)(pIVar5,plVar10);
          }
          else {
            if (*(char *)((longlong)plVar10 + 0x4a) != '\0') goto LAB_1806a1ade;
            (*pcVar16)(plVar10);
          }
LAB_1806a1ae4:
          local_68 = local_68 + 1;
        } while (local_68 < uVar19);
      }
      else {
        uVar19 = pSVar3->max_length;
        ppSVar18 = pSVar3->m_Items;
        local_68 = 0;
        if (uVar19 != 0) goto LAB_1806a18a1;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < count);
  }
  return;
}


// ==== PluginExtension$$SetColorAlpha @ 1806a1bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__SetColorAlpha(UnityEngine_UI_Image_o *image,float a,MethodInfo *method)

{
  undefined4 *puVar1;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  
  if (image == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar1 = (undefined4 *)
           (*(image->klass->vtable)._22_get_color.methodPtr)
                     (&local_28,image,(image->klass->vtable)._22_get_color.method);
  local_28 = *puVar1;
  uStack_24 = puVar1[1];
  uStack_20 = puVar1[2];
  fStack_1c = a;
  (*(image->klass->vtable)._23_set_color.methodPtr)
            (image,&local_28,(image->klass->vtable)._23_set_color.method);
  return;
}


// ==== PluginExtension$$LookAt2D @ 1806a1c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__LookAt2D
               (UnityEngine_Transform_o *transform,UnityEngine_Vector3_o *target,float angle,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  if (DAT_1826c4070 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x396b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x396b4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4070 = '\x01';
  }
  if (transform == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_68 = 0;
  local_60 = 0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(transform,&local_68);
  if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_58._0_4_ = (target->fields).x;
  local_58._4_4_ = (target->fields).y;
  uStack_50 = CONCAT44((int)((ulonglong)uStack_50 >> 0x20),(target->fields).z);
  fVar4 = (float)local_58._4_4_ - local_68._4_4_;
  fVar5 = (float)(undefined4)local_58 - (float)local_68;
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  fVar4 = (float)FUN_180265bc8(fVar4,fVar5);
  fVar4 = fVar4 * DAT_1823666a0;
  if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  puVar2 = (undefined8 *)
           UnityEngine_Quaternion__Euler(&local_68,0,0,(fVar4 + angle) - DAT_1823666ec,0);
  local_58 = *puVar2;
  uStack_50 = puVar2[1];
  if (DAT_1826cab28 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Transform::set_rotation_Injected(UnityEngine.Quaternion&)")
      ;
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cab28 = pcVar1;
  }
  (*DAT_1826cab28)(transform,&local_58);
  return;
}


// ==== PluginExtension$$LookAt2D @ 1806a1e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PluginExtension__LookAt2D
               (UnityEngine_Transform_o *transform,UnityEngine_Transform_o *target,float angle,
               MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  UnityEngine_Vector3_Fields local_38;
  UnityEngine_Vector3_Fields local_28 [2];
  
  if (target == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38.x = 0.0;
  local_38.y = 0.0;
  local_38.z = 0.0;
  if (DAT_1826cade8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0(
                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                  );
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cade8 = pcVar1;
  }
  (*DAT_1826cade8)(target,&local_38);
  local_28[0].x = local_38.x;
  local_28[0].y = local_38.y;
  local_28[0].z = local_38.z;
  PluginExtension__LookAt2D(transform,(UnityEngine_Vector3_o *)local_28,angle,(MethodInfo *)0x0);
  return;
}


// ==== PluginExtension$$Delta @ 1806a1f10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PluginExtension__Delta(float number,float delta,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)UnityEngine_Random__Range((uint)delta ^ DAT_182367740,delta,0);
  return fVar1 + number;
}


// ==== PluginExtension$$DeltaPercent @ 1806a1f40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PluginExtension__DeltaPercent(float number,float percent,MethodInfo *method)

{
  float fVar1;
  
  fVar1 = (float)UnityEngine_Random__Range
                           ((uint)(number * percent) ^ DAT_182367740,number * percent,0);
  return fVar1 + number;
}


