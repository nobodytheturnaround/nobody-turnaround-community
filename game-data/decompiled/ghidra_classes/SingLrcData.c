// ==== SmallGame.SingLrcData$$.ctor @ 180013380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_SingLrcData___ctor
               (SmallGame_SingLrcData_o *__this,System_String_array *word,
               System_Collections_Generic_List_SingDataTime__o *datas,MethodInfo *method)

{
  FUN_18048d330(&(__this->fields).EndTime.fields.Secound);
  return;
}


// ==== SmallGame.SingLrcData$$.cctor @ 18048d470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_SingLrcData___cctor(MethodInfo *method)

{
  SmallGame_SingLrcData_StaticFields *pSVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  System_String_array *pSStack_20;
  System_Collections_Generic_List_SingDataTime__o *local_18;
  
  if (DAT_1826c3458 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ff4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3458 = '\x01';
  }
  plVar2 = (longlong *)FUN_18010dcc0(string___TypeInfo,1);
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR__270fd88 != 0) &&
     (lVar3 = FUN_18011e180(STR__270fd88,*(undefined8 *)(*plVar2 + 0x40)), lVar3 == 0)) {
    uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  if ((int)plVar2[3] == 0) {
    uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar4,0);
  }
  plVar2[4] = STR__270fd88;
  uVar4 = FUN_18011e230(System_Collections_Generic_List<SingDataTime>_TypeInfo);
  FUN_180012ce0(uVar4);
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  pSStack_20 = (System_String_array *)0x0;
  local_18 = (System_Collections_Generic_List_SingDataTime__o *)0x0;
  FUN_18048d330(&local_38,plVar2,uVar4);
  pSVar1 = SmallGame_SingLrcData_TypeInfo->static_fields;
  (pSVar1->Zero).fields.StartTime.fields.Minute = (undefined4)local_38;
  (pSVar1->Zero).fields.StartTime.fields.Secound = local_38._4_4_;
  *(undefined8 *)&(pSVar1->Zero).fields.StartTime.fields.Millisecond = uStack_30;
  (pSVar1->Zero).fields.EndTime.fields.Secound = (undefined4)local_28;
  (pSVar1->Zero).fields.EndTime.fields.Millisecond = local_28._4_4_;
  (pSVar1->Zero).fields.Words = pSStack_20;
  (pSVar1->Zero).fields.Times = local_18;
  return;
}


