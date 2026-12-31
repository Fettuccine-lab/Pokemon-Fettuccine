LilycoveCity_CoveLilyMotel_2F_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, LilycoveCity_CoveLilyMotel_2F_OnTransition
	.byte 0

@ Fettuccine: Joe Fettuccine and his team are here from the start. Saves made before
@ that change still have the hide flag set, so it's cleared on the way in.
LilycoveCity_CoveLilyMotel_2F_OnTransition:
	clearflag FLAG_HIDE_LILYCOVE_MOTEL_GAME_DESIGNERS
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesigner::
	lock
	faceplayer
	goto_if_unset FLAG_SYS_GAME_CLEAR, LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesignerDex
	goto_if_unset FLAG_ENABLE_SHIP_FARAWAY_ISLAND, LilycoveCity_CoveLilyMotel_2F_EventScript_GiveOldSeaMap
	goto_if_set FLAG_JOE_STARTER, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeCheckMirrorDefeated
	goto_if_not_defeated TRAINER_JOE_FETTUCCINE, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleOffer
LilycoveCity_CoveLilyMotel_2F_EventScript_JoeCheckRematch::
	goto_if_set FLAG_JOE_FETTUCCINE_REMATCH_READY, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeRematchOffer
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeRematchNotReady, MSGBOX_DEFAULT
LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesignerDex::
	call_if_unset FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex
	call_if_set FLAG_TEMP_2, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	specialvar VAR_RESULT, HasAllHoennMons
	goto_if_eq VAR_RESULT, TRUE, LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeSecretNames, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDex::
	goto_if_unset FLAG_SYS_GAME_CLEAR, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeIntro
	goto_if_set FLAG_RANDOMIZER_ON, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDexRandomizer
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex, MSGBOX_DEFAULT
	return

@ Before the Hall of Fame he introduces himself. The OLD SEA MAP and battle come after it.
LilycoveCity_CoveLilyMotel_2F_EventScript_JoeIntro::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeIntro, MSGBOX_DEFAULT
	goto_if_set FLAG_RANDOMIZER_ON, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeIntroDexRandomizer
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeIntroDex, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_JoeIntroDexRandomizer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeIntroDexRandomizer, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowMeCompletedDexRandomizer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDexRandomizer, MSGBOX_DEFAULT
	return

LilycoveCity_CoveLilyMotel_2F_EventScript_AllHoennMonsFanfare::
	setflag FLAG_TEMP_2
	playfanfare MUS_OBTAIN_ITEM
	waitfanfare
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiploma::
	goto_if_set FLAG_RANDOMIZER_ON, LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiplomaRandomizer
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis
	waitmessage
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_AwardDiploma
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_ShowDiplomaRandomizer::
	message LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThisRandomizer
	waitmessage
LilycoveCity_CoveLilyMotel_2F_EventScript_AwardDiploma::
	call Common_EventScript_PlayGymBadgeFanfare
	special Special_ShowDiploma
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Programmer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GraphicArtist::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_FatMan::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Woman::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GameBoyKid::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy, MSGBOX_NPC
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_Scott::
	lock
	faceplayer
	goto_if_set FLAG_MET_SCOTT_IN_LILYCOVE, LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles, MSGBOX_DEFAULT
	addvar VAR_SCOTT_STATE, 1
	setflag FLAG_MET_SCOTT_IN_LILYCOVE
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_MetScott::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_JoeIntro:
	.string "Hey! I'm JOE FETTUCCINE, the\n"
	.string "GAME DESIGNER.\p"
	.string "I created all of this! The towns, the\n"
	.string "sauce, the guy who hates pasta…\p"
	.string "My cousin told me to stop spending\n"
	.string "money on POKéMON games.\p"
	.string "So I made my own!\p"
	.string "Oh, and if you meet a guy named\n"
	.string "WILDCARD in a castle, that's not me.\p"
	.string "We just look alike. And dress alike.\n"
	.string "Total coincidence.$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeIntroDex:
	.string "Anyway, you're working on a POKéDEX?\n"
	.string "It's tough to fill, but don't give up.\p"
	.string "Fill every PASTALIA entry, then come\n"
	.string "show me. I'll make it official.$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeIntroDexRandomizer:
	.string "Anyway, you're working on a POKéDEX?\n"
	.string "It's tough to fill, but don't give up.\p"
	.string "Catch any 200 different POKéMON, then\n"
	.string "come show me. I'll make it official.$"

@ Hints at the secret player names: "Joe" (B at the starter bag gives the shiny Charcadet)
@ and "My Guy" (Pocket Knight Adventures on the bedroom Genesis)
LilycoveCity_CoveLilyMotel_2F_Text_JoeSecretNames:
	.string "One more thing before you run off and\n"
	.string "potentially never come back here…\p"
	.string "Which you really should. Like, for\n"
	.string "real. Some crazy stuff might happen.\p"
	.string "Anyways, have you ever played POCKET\n"
	.string "KNIGHT ADVENTURES before, “My Guy”?\p"
	.string "It's a really great time, “My Guy”!\p"
	.string "“My Guy”, it's one of my favorite\n"
	.string "games!\p"
	.string "Also, if you have a cool name like\n"
	.string "mine and PROF. ALAN offers you his\l"
	.string "BAG, I recommend just B-ing yourself.\p"
	.string "But you didn't hear any of this\n"
	.string "from me!$"

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDex:
	.string "Hey! I'm JOE FETTUCCINE, the\n"
	.string "GAME DESIGNER.\p"
	.string "Yes, like the pasta. Around here,\n"
	.string "everything is like the pasta.\p"
	.string "My cousin told me to stop spending\n"
	.string "money on POKéMON games.\p"
	.string "So I made my own!\p"
	.string "You're working on a POKéDEX? It's\n"
	.string "tough to fill, but don't give up.\p"
	.string "Fill every PASTALIA entry, then come\n"
	.string "show me. I'll make it official.$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThis:
	.string "Whoa! This POKéDEX is completely\n"
	.string "filled!\p"
	.string "I put all those POKéMON in here, and\n"
	.string "even I never caught them all.\p"
	.string "You really must love POKéMON!\p"
	.string "Here, this makes it official!$"

LilycoveCity_CoveLilyMotel_2F_Text_ShowMeCompletedDexRandomizer:
	.string "Hey! I'm JOE FETTUCCINE, the\n"
	.string "GAME DESIGNER.\p"
	.string "Yes, like the pasta. Around here,\n"
	.string "everything is like the pasta.\p"
	.string "My cousin told me to stop spending\n"
	.string "money on POKéMON games.\p"
	.string "So I made my own!\p"
	.string "You're working on a POKéDEX? It's\n"
	.string "tough to fill, but don't give up.\p"
	.string "Catch any 200 different POKéMON, then\n"
	.string "come show me. I'll make it official.$"

LilycoveCity_CoveLilyMotel_2F_Text_FilledPokedexGiveYouThisRandomizer:
	.string "Whoa! 200 different POKéMON!\p"
	.string "With everything scrambled like this,\n"
	.string "even I couldn't have done that.\p"
	.string "You really must love POKéMON!\p"
	.string "Here, this makes it official!$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheProgrammer:
	.string "Me? You're talking to me?\n"
	.string "I'm the PROGRAMMER.\p"
	.string "I wonder what the SLOTS are\n"
	.string "like here.$"

LilycoveCity_CoveLilyMotel_2F_Text_ImTheGraphicArtist:
	.string "I'm the GRAPHIC ARTIST! Aren't the\n"
	.string "POKéMON of PASTALIA interesting?$"

LilycoveCity_CoveLilyMotel_2F_Text_GirlsAreCute:
	.string "The girl TUBERS, they're cute, hey?\n"
	.string "To battle against a cute TUBER…\p"
	.string "Whoop, it's so awesome!\p"
	.string "And the TWINS! Aren't they cute?\n"
	.string "A 2-on-2 battle with TWINS…\p"
	.string "Whoop, it's unbearably fun!$"

LilycoveCity_CoveLilyMotel_2F_Text_SeaBreezeTicklesHeart:
	.string "The sea breeze tickles my heart.\n"
	.string "It feels wonderful here!$"

LilycoveCity_CoveLilyMotel_2F_Text_NeverLeaveWithoutGameBoy:
	.string "You never know when and where\n"
	.string "people will challenge you.\p"
	.string "That's why I never leave home without\n"
	.string "my GAME BOY ADVANCE.$"

LilycoveCity_CoveLilyMotel_2F_Text_SnoozingPreferBattles:
	.string "JOE Q: … … … … …\n"
	.string "… … … … … Zzz…\p"
	.string "… … … … … Huh?!\n"
	.string "I wasn't sleeping, I was… buffering.\p"
	.string "I came to check out this POKéMON\n"
	.string "CONTEST thing.\p"
	.string "CONTESTS aren't really my thing.\p"
	.string "But I once played SPIDER-MAN on kid\n"
	.string "mode with the door shut…\p"
	.string "So who am I to judge?\p"
	.string "{PLAYER}{KUN}, I hope you'll enjoy everything\n"
	.string "like the GYMS, CONTESTS, BATTLE TENT,\l"
	.string "the whole works!$"

LilycoveCity_CoveLilyMotel_2F_Text_ContestsDoTakeStrategy:
	.string "JOE Q: Don't tell anyone about\n"
	.string "the kid mode thing.$"

@ Post-game: the GAME DESIGNER gives the OLD SEA MAP (Faraway Island)
LilycoveCity_CoveLilyMotel_2F_EventScript_GiveOldSeaMap::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_OldSeaMapOffer, MSGBOX_DEFAULT
	checkitemspace ITEM_OLD_SEA_MAP
	goto_if_eq VAR_RESULT, FALSE, LilycoveCity_CoveLilyMotel_2F_EventScript_GiveOldSeaMapBagFull
	giveitem ITEM_OLD_SEA_MAP
	setflag FLAG_ENABLE_SHIP_FARAWAY_ISLAND
	setflag FLAG_RECEIVED_OLD_SEA_MAP
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_OldSeaMapUseAtPort, MSGBOX_DEFAULT
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeFirstChallenge, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleAccepted
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeDeclined, MSGBOX_DEFAULT
	release
	end

@ Post-game: Joe Fettuccine battles the player after the OLD SEA MAP,
@ then again once after every Hall of Fame entry (FLAG_JOE_FETTUCCINE_REMATCH_READY).
LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleOffer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeBattleOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleAccepted
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeDeclined, MSGBOX_DEFAULT
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesignerDex
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_JoeRematchOffer::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeRematchOffer, MSGBOX_YESNO
	goto_if_eq VAR_RESULT, YES, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleAccepted
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeDeclined, MSGBOX_DEFAULT
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_GameDesignerDex
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleAccepted::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoeAccepted, MSGBOX_DEFAULT
LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattle::
	goto_if_set FLAG_JOE_STARTER, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleMirror
	trainerbattle_no_intro TRAINER_JOE_FETTUCCINE, LilycoveCity_CoveLilyMotel_2F_Text_JoeDefeat
	clearflag FLAG_JOE_FETTUCCINE_REMATCH_READY
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoePostBattle, MSGBOX_DEFAULT
	release
	end

@ Fettuccine: with the secret "Joe" Charcadet, he uses the mirror team (Armarouge ace)
LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleMirror::
	trainerbattle_no_intro TRAINER_JOE_FETTUCCINE_MIRROR, LilycoveCity_CoveLilyMotel_2F_Text_JoeDefeat
	clearflag FLAG_JOE_FETTUCCINE_REMATCH_READY
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_JoePostBattleMirror, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_JoeCheckMirrorDefeated::
	goto_if_not_defeated TRAINER_JOE_FETTUCCINE_MIRROR, LilycoveCity_CoveLilyMotel_2F_EventScript_JoeBattleOffer
	goto LilycoveCity_CoveLilyMotel_2F_EventScript_JoeCheckRematch
	end

LilycoveCity_CoveLilyMotel_2F_EventScript_GiveOldSeaMapBagFull::
	msgbox LilycoveCity_CoveLilyMotel_2F_Text_OldSeaMapBagFull, MSGBOX_DEFAULT
	release
	end

LilycoveCity_CoveLilyMotel_2F_Text_OldSeaMapOffer:
	.string "Oh! You're the new CHAMPION!\p"
	.string "It's me, JOE FETTUCCINE, the\n"
	.string "GAME DESIGNER!\p"
	.string "Want to know a secret? I hid an island\n"
	.string "in this region that nobody has ever\l"
	.string "found.\p"
	.string "Not even my testers. Here, take this\n"
	.string "OLD SEA MAP.$"

LilycoveCity_CoveLilyMotel_2F_Text_OldSeaMapUseAtPort:
	.string "Show it at the LINGUICOVE harbor. The\n"
	.string "ferry will take you to FARAWAY ISLAND.\p"
	.string "Don't tell anyone I told you!\n"
	.string "Especially not that WILDCARD guy at\l"
	.string "the castle. We've never met.$"

LilycoveCity_CoveLilyMotel_2F_Text_OldSeaMapBagFull:
	.string "Your BAG is full! Come back when you've\n"
	.string "made some room, and I'll tell you my\l"
	.string "secret.$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeFirstChallenge:
	.string "Oh, and one more thing.\p"
	.string "I didn't just make this game. I play\n"
	.string "it too. A lot. Too much, maybe.\p"
	.string "Let's see if the new CHAMPION can\n"
	.string "beat the guy who made the rules!\p"
	.string "Ready to battle the GAME DESIGNER?$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeBattleOffer:
	.string "JOE FETTUCCINE: Changed your mind?\n"
	.string "I've been practicing. Kind of.\p"
	.string "Ready to battle the GAME DESIGNER?$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeRematchOffer:
	.string "JOE FETTUCCINE: You beat the ELITE\n"
	.string "FOUR again? I saw it on the news.\p"
	.string "That means I get another shot.\n"
	.string "Ready to battle the GAME DESIGNER?$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeAccepted:
	.string "JOE FETTUCCINE: Alright! No cheat\n"
	.string "codes. I promise. Mostly.$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeDeclined:
	.string "JOE FETTUCCINE: No worries. I'll be\n"
	.string "right here, playtesting.$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeDefeat:
	.string "Beaten in my own game?!\n"
	.string "I need to rebalance this…$"

LilycoveCity_CoveLilyMotel_2F_Text_JoePostBattle:
	.string "JOE FETTUCCINE: That CERULEDGE is\n"
	.string "supposed to be unbeatable!\p"
	.string "Beat the ELITE FOUR again, and I'll\n"
	.string "be ready for a rematch.$"

LilycoveCity_CoveLilyMotel_2F_Text_JoeRematchNotReady:
	.string "JOE FETTUCCINE: I'm still tweaking my\n"
	.string "team after that last battle.\p"
	.string "Beat the ELITE FOUR again, and I'll\n"
	.string "be ready for a rematch.$"

LilycoveCity_CoveLilyMotel_2F_Text_JoePostBattleMirror:
	.string "JOE FETTUCCINE: That ARMAROUGE is\n"
	.string "supposed to be unbeatable!\p"
	.string "Beat the ELITE FOUR again, and I'll\n"
	.string "be ready for a rematch.$"
