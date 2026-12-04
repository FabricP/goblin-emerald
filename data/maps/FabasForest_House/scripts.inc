FabasForest_House_MapScripts::
	.byte 0

@ ---------- FABAS QUEST ----------

FabasForest_House_EventScript_FabasQuestStart::
	goto_if_unset FLAG_FB_QUEST_START, FabasForest_House_EventScript_FabasIntro
	goto_if_unset FLAG_FB_QUEST_BUG, FabasForest_House_EventScript_FabasFindBugs
	goto_if_set FLAG_FB_QUEST_BUG, FabasForest_House_EventScript_FabasFindScyther
	end

FabasForest_House_EventScript_FabasIntro::
	msgbox FabasForest_House_Text_FabasIntro, MSGBOX_NPC
	setflag FLAG_FB_QUEST_START
	goto FabasForest_House_EventScript_FabasFindBugs

FabasForest_House_Text_FabasIntro:
	.string "I’m busy right now!\p"
	.string "I’m  running late, and I don’t know where\n"
	.string "my Scyther is.\p"
	.string "Could you help me to find him?$"


FabasForest_House_EventScript_FabasFindBugs::
	msgbox FabasForest_House_Text_FabasFindBugs, MSGBOX_NPC
	clearflag FLAG_HIDE_BUG_FBFRST
	end

FabasForest_House_Text_FabasFindBugs:
	.string "My Scyther loves to eat SMALL BUGS,\n"
	.string "go outside and see if you can find some.$"

FabasForest_House_EventScript_FabasFindScyther::
	msgbox FabasForest_House_Text_FabasFindScyther, MSGBOX_NPC
	clearflag FLAG_HIDE_SC_SCLAIR
	setflag FLAG_HIDE_FB_HOUSE
	end

FabasForest_House_Text_FabasFindScyther:
	.string "Ohh found some bugs, thanks for the\n" 
	.string "help! Now let’s go look for him!\p"
	.string "He loves caves, perhaps he’s in one\n"
	.string "nearby...$"

@ ---------- OUTROS EVENTOS ----------

FabasForest_House_EventScript_Poster::
	msgbox FabasForest_House_Text_Poster, MSGBOX_SIGN
	end

FabasForest_House_Text_Poster:
	.string "“Battles, battles never changes!”\l"
	.string "This game looks amazing!\n"
	.string "I want to play it right now!$"