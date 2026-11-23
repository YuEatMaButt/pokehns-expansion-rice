MahoganyTown_House1_hns_MapScripts::
    .byte 0

MahoganyTown_House1_EventScript_BlackBelt::
    lock
    faceplayer
    msgbox MahoganyRedGyaradosHouse_Text_BlackBelt, MSGBOX_YESNO
    goto_if_eq VAR_RESULT, FALSE, MahoganyTown_House1_EventScript_NoGengar
    special ChoosePartyMon
    waitstate
    lock
    goto_if_eq VAR_0x8004, PARTY_NOTHING_CHOSEN, MahoganyTown_House1_EventScript_NoGengar
    specialvar VAR_RESULT, ScriptGetPartyMonSpecies
    goto_if_eq VAR_RESULT, SPECIES_GENGAR, MahoganyTown_House1_EventScript_GengarFound
    goto MahoganyTown_House1_EventScript_NoGengar

MahoganyTown_House1_EventScript_GengarFound::
    checkitemspace ITEM_GENGARITE
    goto_if_eq VAR_RESULT, FALSE, MahoganyTown_House1_EventScript_BagFull
    msgbox MahoganyRedGyaradosHouse_Text_BlackBeltReward, MSGBOX_DEFAULT
    giveitem ITEM_GENGARITE
    msgbox MahoganyRedGyaradosHouse_Text_GengariteReceived, MSGBOX_DEFAULT
    release
    end

MahoganyTown_House1_EventScript_NoGengar::
    msgbox MahoganyRedGyaradosHouse_Text_NoGengar, MSGBOX_DEFAULT
    release
    end

MahoganyTown_House1_EventScript_BagFull::
    msgbox MahoganyRedGyaradosHouse_Text_BagFull, MSGBOX_DEFAULT
    release
    end

MahoganyTown_House1_EventScript_Teacher::
    goto_if_lt VAR_GOLDENROD_CITY_STATE, 6, MahoganyTown_House1_EventScript_TeacherBeforeAfter
    goto_if_lt VAR_GOLDENROD_CITY_STATE, 10, MahoganyTown_House1_EventScript_TeacherDuring
MahoganyTown_House1_EventScript_TeacherBeforeAfter::
    msgbox MahoganyRedGyaradosHouse_Text_Teacher, MSGBOX_NPC
    end

MahoganyTown_House1_EventScript_TeacherDuring::
    msgbox MahoganyRedGyaradosHouse_Text_Teacher_Rockets, MSGBOX_NPC
    end

MahoganyRedGyaradosHouse_Text_BlackBelt:
    .string "I can't wait for my HAUNTER to\n"
    .string "evolve already.\p"
    .string "Historically they only evolved\n"
    .string "when you had traded them!\p"
    .string "Say, would you happen to have a\n"
    .string "GENGAR? I'd love to see one!$"

MahoganyRedGyaradosHouse_Text_BlackBeltReward:
    .string "Amazing! That's a GENGAR!\p"
    .string "I've always wanted to see one up\n"
    .string "close. Here, take this!$"

MahoganyRedGyaradosHouse_Text_GengariteReceived:
    .string "You received GENGARITE!$"

MahoganyRedGyaradosHouse_Text_NoGengar:
    .string "Oh, that's too bad. I'd love to see\n"
    .string "a GENGAR someday.$"

MahoganyRedGyaradosHouse_Text_BagFull:
    .string "You don't have room for this.$"

MahoganyRedGyaradosHouse_Text_Teacher:
    .string "My favorite radio program? I'd say\n"
    .string "POKéMON MUSIC.$"

MahoganyRedGyaradosHouse_Text_Teacher_Rockets:
    .string "I've been hearing laughter on the\n"
    .string "radio…\p"
    .string "It's creepy.$"