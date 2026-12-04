GoldenrodCity_House3_hns_MapScripts::
	.byte 0

GoldenrodCity_House3_EventScript_PokefanM::
    lock
    faceplayer
    msgbox GoldenrodHappinessRater_Text_PokefanM, MSGBOX_DEFAULT
    giveitem ITEM_CLEFABLITE
    release
    end

GoldenrodCity_House3_EventScript_Twin::
	lock
	faceplayer
	msgbox GoldenrodHappinessRater_Text_Twin, MSGBOX_DEFAULT
	closemessage
	release
	end

GoldenrodHappinessRater_Text_PokefanM:
    .string "My CLEFFA just won't evolve…\p"
    .string "I guess it really doesn't like me\n"
    .string "very much…\p"
    .string "Well, I suppose I won't be needing\n"
    .string "this CLEFABLITE anymore.\p"
    .string "Here, you can have it!$"

GoldenrodHappinessRater_Text_Twin:
    .string "When I use an item on my POKéMON,\n"
    .string "it acts really glad!$"
