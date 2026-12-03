FabasForest_House_MapScripts::
	.byte 0

@ ---------- DIALOGO COM O FABAS ANTES DO SCYTHER ----------

FabasForest_House_EventScript_FabasQuestStart::
	goto_if_unset FLAG_FB_QUEST_START, FabasForest_House_EventScript_FabasIntro
	goto_if_set FLAG_FB_QUEST_START, FabasForest_EventScript_FabasFindBugs
	end

FabasForest_House_EventScript_FabasIntro::
	msgbox FabasForest_House_Text_FabasIntro, MSGBOX_NPC
	clearflag FLAG_HIDE_BUG_FBFRST
	setflag FLAG_FB_QUEST_START
	end

FabasForest_House_Text_FabasIntro:
	.string "I’m busy right now!\p"
	.string "I’m  running late, and I don’t know where\n"
	.string "my Scyther is.\p"
	.string "Could you help me to find him?$"


FabasForest_EventScript_FabasFindBugs::
	msgbox FabasForest_House_Text_FabasFindBugs, MSGBOX_NPC
	end

FabasForest_House_Text_FabasFindBugs:
	.string "My Scyther loves to eat small bugs,\n"
	.string "go outside and see if you can find some.$"