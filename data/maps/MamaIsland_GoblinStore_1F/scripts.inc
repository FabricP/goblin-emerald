MamaIsland_GoblinStore_1F_MapScripts::
	.byte 0

@ ---------- EVENTOS DA LOJA ----------

MamaIsland_GoblinStore_1F_EventScript_Pedrinho::
	lock
	faceplayer
	message MamaIsland_GoblinStore_1F_Text_PedrinhoOpening
	waitmessage
	pokemart MamaIsland_GoblinStore_1F_Pokemart
	msgbox MamaIsland_GoblinStore_1F_Text_PedrinhoClosing, MSGBOX_DEFAULT
	release
	end

MamaIsland_GoblinStore_1F_Text_PedrinhoOpening:
	.string "Welcome to GOBLIN HERO STORE!\n"
	.string "My name is PEDRINHO, how can i help?$"

MamaIsland_GoblinStore_1F_Text_PedrinhoClosing:
	.string "Happy gaming!$"

	.align 2

MamaIsland_GoblinStore_1F_Pokemart:
	.2byte ITEM_ABILITY_CAPSULE
	.2byte ITEM_ABILITY_PATCH
	pokemartlistend


@ ---------- OUTROS EVENTOS ----------

MamaIsland_GoblinStore_1F_EventScript_Poster1::
	msgbox MamaIsland_GoblinStore_1F_Text_Poster1, MSGBOX_SIGN
	end

MamaIsland_GoblinStore_1F_Text_Poster1:
	.string "A poster about a magical game!\n"
	.string "It seems complex.$"

MamaIsland_GoblinStore_1F_EventScript_Poster2::
	msgbox MamaIsland_GoblinStore_1F_Text_Poster2, MSGBOX_SIGN
	end

MamaIsland_GoblinStore_1F_Text_Poster2:
	.string "A poster about a linked-fissure!\n"
	.string "This game looks fun!$"

MamaIsland_GoblinStore_1F_EventScript_Display::
	msgbox MamaIsland_GoblinStore_1F_Text_Display, MSGBOX_SIGN
	end

MamaIsland_GoblinStore_1F_Text_Display:
	.string "A display showing the results of the\n"
	.string "matches.$"

MamaIsland_GoblinStore_1F_EventScript_Clock::
	msgbox MamaIsland_GoblinStore_1F_Text_Clock, MSGBOX_SIGN
	end

MamaIsland_GoblinStore_1F_Text_Clock:
	.string "Time flies when we’re having fun!$"

MamaIsland_GoblinStore_1F_EventScript_Treats::
	msgbox MamaIsland_GoblinStore_1F_Text_Treats, MSGBOX_SIGN
	end

MamaIsland_GoblinStore_1F_Text_Treats:
	.string "A shelf full of delicious treats!$"

MamaIsland_GoblinStore_1F_EventScript_Fridge::
	msgbox MamaIsland_GoblinStore_1F_Text_Fridge, MSGBOX_SIGN
	end

MamaIsland_GoblinStore_1F_Text_Fridge:
	.string "Do they have my favorite drink?$"