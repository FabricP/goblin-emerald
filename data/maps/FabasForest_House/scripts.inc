FabasForest_House_MapScripts::
	.byte 0

@ ---------- DIALOGO COM O FABAS ANTES DO SCYTHER ----------

FabasForest_House_EventScript_FabasPreBugRock::
	lock
	faceplayer
	msgbox FabasForest_House_Text_FabasPreBugRock, MSGBOX_NPC
	msgbox FabasForest_House_Text_FabasNeedHelp, MSGBOX_NPC
	closemessage
	applymovement LOCALID_FABASHOUSE_FABAS, Common_Movement_FaceOriginalDirection
	waitmovement 0
	clearflag FLAG_HIDE_BUG_FBFRST
	release
	end

FabasForest_House_Text_FabasPreBugRock:
	.string "I’m busy right now!\p"
	.string "I’m  late, and I don’t know where my\n"
	.string "Scyther is.$"

FabasForest_House_Text_FabasNeedHelp:
	.string "Can you help me?$"