// Majora's Mask audio names and sample rates, generated from zeldaret/mm (assets/xml/audio, sequence_table.h)
#include "z64rom.h"

const char* gMM_Sequence[128] = {
	/* 0x00 */ "General_Sfx",
	/* 0x01 */ "Ambience",
	/* 0x02 */ "Termina_Field",
	/* 0x03 */ "Chase",
	/* 0x04 */ "Majoras_Theme",
	/* 0x05 */ "Clock_Tower",
	/* 0x06 */ "Stone_Tower_Temple",
	/* 0x07 */ "Inv_Stone_Tower_Temple",
	/* 0x08 */ "Failure_0",
	/* 0x09 */ "Failure_1",
	/* 0x0A */ "Happy_Mask_Salesman",
	/* 0x0B */ "Song_Of_Healing",
	/* 0x0C */ "Swamp_Region",
	/* 0x0D */ "Alien_Invasion",
	/* 0x0E */ "Swamp_Cruise",
	/* 0x0F */ "Sharps_Curse",
	/* 0x10 */ "Great_Bay_Region",
	/* 0x11 */ "Ikana_Region",
	/* 0x12 */ "Deku_Palace",
	/* 0x13 */ "Mountain_Region",
	/* 0x14 */ "Pirates_Fortress",
	/* 0x15 */ "Clock_Town_Day_1",
	/* 0x16 */ "Clock_Town_Day_2",
	/* 0x17 */ "Clock_Town_Day_3",
	/* 0x18 */ "File_Select",
	/* 0x19 */ "Clear_Event",
	/* 0x1A */ "Enemy",
	/* 0x1B */ "Boss",
	/* 0x1C */ "Woodfall_Temple",
	/* 0x1D */ "Clock_Town_Main_Sequence",
	/* 0x1E */ "Opening",
	/* 0x1F */ "Inside_A_House",
	/* 0x20 */ "Game_Over",
	/* 0x21 */ "Clear_Boss",
	/* 0x22 */ "Get_Item",
	/* 0x23 */ "Clock_Town_Day_2_Ptr",
	/* 0x24 */ "Get_Heart",
	/* 0x25 */ "Timed_Mini_Game",
	/* 0x26 */ "Goron_Race",
	/* 0x27 */ "Music_Box_House",
	/* 0x28 */ "Fairy_Fountain",
	/* 0x29 */ "Zeldas_Lullaby",
	/* 0x2A */ "Rosa_Sisters",
	/* 0x2B */ "Open_Chest",
	/* 0x2C */ "Marine_Research_Lab",
	/* 0x2D */ "Giants_Theme",
	/* 0x2E */ "Song_Of_Storms",
	/* 0x2F */ "Romani_Ranch",
	/* 0x30 */ "Goron_Village",
	/* 0x31 */ "Mayors_Office",
	/* 0x32 */ "Ocarina_Epona",
	/* 0x33 */ "Ocarina_Suns",
	/* 0x34 */ "Ocarina_Time",
	/* 0x35 */ "Ocarina_Storm",
	/* 0x36 */ "Zora_Hall",
	/* 0x37 */ "Get_New_Mask",
	/* 0x38 */ "Mini_Boss",
	/* 0x39 */ "Get_Small_Item",
	/* 0x3A */ "Astral_Observatory",
	/* 0x3B */ "Cavern",
	/* 0x3C */ "Milk_Bar",
	/* 0x3D */ "Zelda_Appear",
	/* 0x3E */ "Sarias_Song",
	/* 0x3F */ "Goron_Goal",
	/* 0x40 */ "Horse",
	/* 0x41 */ "Horse_Goal",
	/* 0x42 */ "Ingo",
	/* 0x43 */ "Kotake_Potion_Shop",
	/* 0x44 */ "Shop",
	/* 0x45 */ "Owl",
	/* 0x46 */ "Shooting_Gallery",
	/* 0x47 */ "Ocarina_Soaring",
	/* 0x48 */ "Ocarina_Healing",
	/* 0x49 */ "Inverted_Song_Of_Time",
	/* 0x4A */ "Song_Of_Double_Time",
	/* 0x4B */ "Sonata_Of_Awakening",
	/* 0x4C */ "Goron_Lullaby",
	/* 0x4D */ "New_Wave_Bossa_Nova",
	/* 0x4E */ "Elegy_Of_Emptiness",
	/* 0x4F */ "Oath_To_Order",
	/* 0x50 */ "Sword_Training_Hall",
	/* 0x51 */ "Ocarina_Lullaby_Intro",
	/* 0x52 */ "Learned_New_Song",
	/* 0x53 */ "Bremen_March",
	/* 0x54 */ "Ballad_Of_The_Wind_Fish",
	/* 0x55 */ "Song_Of_Soaring",
	/* 0x56 */ "Milk_Bar_Duplicate",
	/* 0x57 */ "Final_Hours",
	/* 0x58 */ "Mikau_Riff",
	/* 0x59 */ "Mikau_Finale",
	/* 0x5A */ "Frog_Song",
	/* 0x5B */ "Ocarina_Sonata",
	/* 0x5C */ "Ocarina_Lullaby",
	/* 0x5D */ "Ocarina_New_Wave",
	/* 0x5E */ "Ocarina_Elegy",
	/* 0x5F */ "Ocarina_Oath",
	/* 0x60 */ "Majoras_Lair",
	/* 0x61 */ "Ocarina_Lullaby_Intro_Ptr",
	/* 0x62 */ "Ocarina_Guitar_Bass_Session",
	/* 0x63 */ "Piano_Session",
	/* 0x64 */ "Indigo_Go_Session",
	/* 0x65 */ "Snowhead_Temple",
	/* 0x66 */ "Great_Bay_Temple",
	/* 0x67 */ "New_Wave_Saxophone",
	/* 0x68 */ "New_Wave_Vocal",
	/* 0x69 */ "Majoras_Wrath",
	/* 0x6A */ "Majoras_Incarnation",
	/* 0x6B */ "Majoras_Mask",
	/* 0x6C */ "Bass_Play",
	/* 0x6D */ "Drums_Play",
	/* 0x6E */ "Piano_Play",
	/* 0x6F */ "Ikana_Castle",
	/* 0x70 */ "Gathering_Giants",
	/* 0x71 */ "Kamaro_Dance",
	/* 0x72 */ "Cremia_Carriage",
	/* 0x73 */ "Keaton_Quiz",
	/* 0x74 */ "End_Credits",
	/* 0x75 */ "Opening_Loop",
	/* 0x76 */ "Title_Theme",
	/* 0x77 */ "Dungeon_Appear",
	/* 0x78 */ "Woodfall_Clear",
	/* 0x79 */ "Snowhead_Clear",
	/* 0x7A */ "Seq_122",
	/* 0x7B */ "Into_The_Moon",
	/* 0x7C */ "Goodbye_Giant",
	/* 0x7D */ "Tatl_And_Tael",
	/* 0x7E */ "Moons_Destruction",
	/* 0x7F */ "End_Credits_Second_Half",
};

// names: Deathbasket Wiki, "Majora's Mask instrument sets"
// (zeldaboy14.github.io/Deathbasket_Wiki/instrument-sets-and-sequences.html); 0x1A and 0x1E are both
// "Ikana Canyon" there, 0x1A is only used by seq 0x3B (Cavern). 0x28 is the fake font for sample bank 2.
const char* gMM_Soundfont[41] = {
	/* 0x00 */ "Ocarina_Songs",
	/* 0x01 */ "Actor_Sounds",
	/* 0x02 */ "Nature_Sounds",
	/* 0x03 */ "Termina_Field",
	/* 0x04 */ "Lost_Woods",
	/* 0x05 */ "Mini_Game",
	/* 0x06 */ "Fairy_Fountain",
	/* 0x07 */ "Romani_Ranch",
	/* 0x08 */ "Horse_Race",
	/* 0x09 */ "Bremen_Mask_March",
	/* 0x0A */ "Game_House",
	/* 0x0B */ "Zoras_Domain",
	/* 0x0C */ "Shop",
	/* 0x0D */ "Ghost_Shop",
	/* 0x0E */ "Kotake_And_Koume",
	/* 0x0F */ "Game_Over_Fanfares",
	/* 0x10 */ "Owl",
	/* 0x11 */ "Majoras_Mask",
	/* 0x12 */ "The_Four_Giants",
	/* 0x13 */ "Zora_Music",
	/* 0x14 */ "Woodfall_Dungeon",
	/* 0x15 */ "Snowhead",
	/* 0x16 */ "UFO_Attack",
	/* 0x17 */ "Clock_Tower",
	/* 0x18 */ "Sword_Game",
	/* 0x19 */ "Clock_Town",
	/* 0x1A */ "Ikana_Canyon_Cavern",
	/* 0x1B */ "Song_of_Healing_Mask_Seller",
	/* 0x1C */ "Southern_Swamp",
	/* 0x1D */ "Great_Bay",
	/* 0x1E */ "Ikana_Canyon",
	/* 0x1F */ "Kamaros_Dance",
	/* 0x20 */ "Milk_Bar",
	/* 0x21 */ "Ikana_Castle",
	/* 0x22 */ "Kamaros_Song_Flute",
	/* 0x23 */ "Introduction",
	/* 0x24 */ "Credits",
	/* 0x25 */ "Credits_2",
	/* 0x26 */ "Goron_City",
	/* 0x27 */ "Garos_Song",
	/* 0x28 */ "Unused_Bank_2",
};

// sample names: samples whose data is identical to an OoT sample use the OoT dump name (z64rom OoT naming),
// "was" keeps the MM decomp name. Unnamed instrument samples are named from the Deathbasket Wiki instrument
// lists (zeldaboy14.github.io/Deathbasket_Wiki/instrument-lists.html). Everything else keeps the decomp name.
// names marked "z64rom_mm:" below were added by z64rom_mm (ocarina instrument table, seq 0 offset 0xB1CE)
// referenced samples sorted by rom address: SampleBank_0 (671), then SampleBank_2 (6)
const N64AudioInfo gMM_Sample[677] = {
	/*   0 */ { 16000, 0, NULL, "SAMPLE_0_0" },
	/*   1 */ { 16000, 0, NULL, "Anim_Bird_Nightingale2" }, // was "InsectChirrup"
	/*   2 */ { 16000, 0, NULL, "Anim_Bird_Nightingale3" }, // was "BirdChirp2"
	/*   3 */ { 16000, 0, NULL, "SAMPLE_0_3" },
	/*   4 */ { 16000, 0, NULL, "SAMPLE_0_4" },
	/*   5 */ { 22050, 0, NULL, "Anim_Bird_Crow" }, // was "CrowCaws"
	/*   6 */ { 32000, 0, NULL, "Anim_Bird_Flamingo1" }, // was "BirdCall"
	/*   7 */ { 32000, 0, NULL, "Anim_Bird_Hawk" }, // was "BirdScreech"
	/*   8 */ { 32000, 0, NULL, "Anim_Bird_Robbin" }, // was "BirdSongUnused"
	/*   9 */ { 22050, 0, NULL, "SAMPLE_0_9" },
	/*  10 */ { 16000, 0, NULL, "SAMPLE_0_10" },
	/*  11 */ { 32000, 0, NULL, "Anim_Bird_Nightingale6" }, // was "SmallBirdChirps"
	/*  12 */ { 22050, 0, NULL, "SAMPLE_0_12" },
	/*  13 */ { 16000, 0, NULL, "Water_Waterfall1" }, // was "SlapBass1"
	/*  14 */ { 16000, 0, NULL, "Amb_Sandstorm" }, // was "Howling"
	/*  15 */ { 24000, 0, NULL, "SAMPLE_0_15" },
	/*  16 */ { 22050, 0, NULL, "SAMPLE_0_16" },
	/*  17 */ { 22050, 0, NULL, "Amb_Wind" }, // was "HowlingWindShort"
	/*  18 */ { 16000, 0, NULL, "Anim_Cucco_Call" }, // was "CuccoCrows"
	/*  19 */ { 32000, 0, NULL, "Anim_Bird_Flamingo2" }, // was "CawingBird"
	/*  20 */ { 22050, 0, NULL, "Step_Dirt" }, // was "StepGround"
	/*  21 */ { 16000, 0, NULL, "Step_Sand" }, // was "StepSand"
	/*  22 */ { 16000, 0, NULL, "Step_Concrete" }, // was "StepRock"
	/*  23 */ { 16000, 0, NULL, "Step_Puddle" }, // was "StepJabuJabu"
	/*  24 */ { 16000, 0, NULL, "Step_Shallow_Water" }, // was "StepWater"
	/*  25 */ { 16000, 0, NULL, "Step_Grass" }, // was "StepCarpet"
	/*  26 */ { 16000, 0, NULL, "Step_Carpet" }, // was "StepThickCarpet"
	/*  27 */ { 16000, 0, NULL, "Generic_Rattle" }, // was "StepTallGrass"
	/*  28 */ { 22050, 0, NULL, "Magic_Dark" }, // was "SynthPadSting"
	/*  29 */ { 22050, 0, NULL, "Generic_Cloth_Rustle" }, // was "SmallSplash"
	/*  30 */ { 16000, 0, NULL, "Generic_Clothy_Scrub" }, // was "CrunchyDrop"
	/*  31 */ { 16000, 0, NULL, "Step_Wood" }, // was "StepWood"
	/*  32 */ { 16000, 0, NULL, "Water_Noise1" }, // was "SlidingBlock"
	/*  33 */ { 23220, 0, NULL, "Water_Noise2" }, // was "BootsSliding"
	/*  34 */ { 16000, 0, NULL, "Water_Noise3" }, // was "HeavySlide"
	/*  35 */ { 16000, 0, NULL, "Water_Noise4" }, // was "HighStatic"
	/*  36 */ { 16000, 0, NULL, "Water_Noise5" }, // was "DistortedStatic"
	/*  37 */ { 16000, 0, NULL, "Water_Noise6" }, // was "HeavyStatic"
	/*  38 */ { 16000, 0, NULL, "Water_Splash_Big" }, // was "LargeWaterSplash"
	/*  39 */ { 16000, 0, NULL, "Water_Swim" }, // was "Swimming"
	/*  40 */ { 16000, 0, NULL, "Generic_Thump" }, // was "StoneDoof"
	/*  41 */ { 16000, 0, NULL, "Step_Wood_Bridge" }, // was "StepWoodenBridge"
	/*  42 */ { 16000, 0, NULL, "Unk_Sample_42" }, // was "StepFire"
	/*  43 */ { 16000, 0, NULL, "Step_Ice" }, // was "StepIce"
	/*  44 */ { 16000, 0, NULL, "SAMPLE_0_44" },
	/*  45 */ { 16000, 0, NULL, "SAMPLE_0_45" },
	/*  46 */ { 24000, 0, NULL, "SAMPLE_0_46" },
	/*  47 */ { 16000, 0, NULL, "SAMPLE_0_47" },
	/*  48 */ { 16000, 0, NULL, "SAMPLE_0_48" },
	/*  49 */ { 22050, 0, NULL, "Metal_Sword_Hit1" }, // was "MetalClink"
	/*  50 */ { 22050, 0, NULL, "Generic_Swipe1" }, // was "Whish"
	/*  51 */ { 22050, 0, NULL, "Metal_Sheath" }, // was "SheatheSword"
	/*  52 */ { 22050, 0, NULL, "Metal_Draw" }, // was "DrawSword"
	/*  53 */ { 22050, 0, NULL, "Generic_Swipe2" }, // was "AirSwish"
	/*  54 */ { 22050, 0, NULL, "Unk_Swoosh" }, // was "AirWhistle"
	/*  55 */ { 22050, 0, NULL, "SAMPLE_0_55" },
	/*  56 */ { 22050, 0, NULL, "Metal_Hit_Hard" }, // was "SwordStrikingMetalShield"
	/*  57 */ { 22050, 0, NULL, "Metal_Chain_Pull" }, // was "MovingMetalChain"
	/*  58 */ { 16000, 0, NULL, "SAMPLE_0_58" },
	/*  59 */ { 22050, 0, NULL, "Unk_Sample_56" }, // was "HeavyThump"
	/*  60 */ { 22050, 0, NULL, "Generic_Flesh_Cut" }, // was "EggHatching"
	/*  61 */ { 22050, 0, NULL, "Generic_Arrow_Hit" }, // was "ArrowThunkinWood"
	/*  62 */ { 22050, 0, NULL, "Generic_Swoosh" }, // was "AirWhoosh"
	/*  63 */ { 22050, 0, NULL, "Unk_Sample_60" }, // was "BrokenWood"
	/*  64 */ { 22050, 0, NULL, "Generic_Whip" }, // was "WhipSnap"
	/*  65 */ { 16000, 0, NULL, "Generic_Lazer" }, // was "BuzzingSynth"
	/*  66 */ { 22050, 0, NULL, "Unk_Sample_63" }, // was "SoftThump"
	/*  67 */ { 22050, 0, NULL, "Metal_Sword_Hit2" }, // was "SwordStrike"
	/*  68 */ { 22050, 0, NULL, "Magic_Fortune_Bells" }, // was "EyeofTruth"
	/*  69 */ { 22050, 0, NULL, "Generic_Cork" }, // was "PoppingCork"
	/*  70 */ { 16000, 0, NULL, "Generic_Dryfire" }, // was "BowstringTwang"
	/*  71 */ { 22050, 0, NULL, "Generic_Motor" }, // was "BombchuMotor"
	/*  72 */ { 16000, 0, NULL, "SAMPLE_0_72" },
	/*  73 */ { 12000, 0, NULL, "SAMPLE_0_73" },
	/*  74 */ { 45530, 0, NULL, "Generic_Coin_Bag" }, // was "Rupee"
	/*  75 */ { 16000, 0, NULL, "SAMPLE_0_75" },
	/*  76 */ { 16000, 0, NULL, "Wood_Door_Close" }, // was "ClosingWoodenDoor"
	/*  77 */ { 16000, 0, NULL, "Generic_Explosion" }, // was "Explosion1"
	/*  78 */ { 16000, 0, NULL, "Anim_Horse_Gallop" }, // was "Gallop"
	/*  79 */ { 16000, 0, NULL, "Anim_Horse_Neigh" }, // was "HorseNeigh"
	/*  80 */ { 22050, 0, NULL, "Water_Stream" }, // was "FlowingCreek"
	/*  81 */ { 16000, 0, NULL, "Water_Waterfall2" }, // was "RushingWaterfall"
	/*  82 */ { 16000, 0, NULL, "Stone_Scrape1" }, // was "MechanicallyShiftingStone"
	/*  83 */ { 22050, 0, NULL, "Stone_Scrape2" }, // was "RollingBoulder"
	/*  84 */ { 22050, 0, NULL, "SAMPLE_0_84" },
	/*  85 */ { 16000, 0, NULL, "Metal_Crank1" }, // was "RetractingMetalChain"
	/*  86 */ { 16000, 0, NULL, "Anim_Chicken_Cluck" }, // was "RelaxedCuccoClucks"
	/*  87 */ { 16000, 0, NULL, "Wood_Slam" }, // was "StoneStrike"
	/*  88 */ { 16000, 0, NULL, "Anim_Horse_Snort" }, // was "HorseSnort"
	/*  89 */ { 16000, 0, NULL, "Water_Splash_Small" }, // was "WaterSplish"
	/*  90 */ { 16000, 0, NULL, "Wood_Impact1" }, // was "WoodenStrike"
	/*  91 */ { 24000, 0, NULL, "Magic_Shine" }, // was "FlyingFairy"
	/*  92 */ { 16000, 0, NULL, "Stone_Impact" }, // was "SettledStoneBlock"
	/*  93 */ { 16000, 0, NULL, "SAMPLE_0_93" },
	/*  94 */ { 16000, 0, NULL, "Wood_Creak2" }, // was "CreakingWood"
	/*  95 */ { 16000, 0, NULL, "Generic_Fire_Ignite" }, // was "Ignition"
	/*  96 */ { 32000, 0, NULL, "Magic_Light" }, // was "WarpCircleAmbience"
	/*  97 */ { 16000, 0, NULL, "Magic_Fairy" }, // was "FairyMagic"
	/*  98 */ { 22050, 0, NULL, "Amb_Water_Drip" }, // was "WaterDrips"
	/*  99 */ { 16000, 0, NULL, "Amb_Underwater" }, // was "UnderwaterBubbles"
	/* 100 */ { 16000, 0, NULL, "SAMPLE_0_100" },
	/* 101 */ { 16000, 0, NULL, "Metal_Crank2" }, // was "HeavyPlatformRotating"
	/* 102 */ { 16000, 0, NULL, "Metal_Slam" }, // was "LightRockSlam"
	/* 103 */ { 16000, 0, NULL, "Generic_Cloth_Cape" }, // was "FlappingCloak"
	/* 104 */ { 16000, 0, NULL, "SAMPLE_0_104" },
	/* 105 */ { 22050, 0, NULL, "Generic_Creek" }, // was "ClothRipping"
	/* 106 */ { 16000, 0, NULL, "Generic_Engine_Start" }, // was "MechanicalRampUp"
	/* 107 */ { 16000, 0, NULL, "Magic_Voice" },
	/* 108 */ { 22050, 0, NULL, "Magic_Beam" }, // was "ShimmeringTreasure"
	/* 109 */ { 16000, 0, NULL, "Generic_Gunshot" }, // was "Gunshot"
	/* 110 */ { 16000, 0, NULL, "Anim_Wolf_Howl" }, // was "WolfHowl"
	/* 111 */ { 16000, 0, NULL, "SAMPLE_0_111" },
	/* 112 */ { 16000, 0, NULL, "Anim_Dog_Woof" }, // was "DogYip"
	/* 113 */ { 16000, 0, NULL, "Metal_Door" }, // was "MetalDoor"
	/* 114 */ { 16000, 0, NULL, "Anim_Cow_Moo" }, // was "CowMoo"
	/* 115 */ { 22050, 0, NULL, "SAMPLE_0_115" },
	/* 116 */ { 22050, 0, NULL, "SAMPLE_0_116" },
	/* 117 */ { 22050, 0, NULL, "SAMPLE_0_117" },
	/* 118 */ { 22050, 0, NULL, "SAMPLE_0_118" },
	/* 119 */ { 15950, 0, NULL, "Inst_Ocarina_Monkey" }, // z64rom_mm: ocarina instrument 10 (monkey), prim
	/* 120 */ { 16000, 0, NULL, "Inst_Ocarina_Monkey_Hi" }, // z64rom_mm: ocarina instrument 10 (monkey), hi
	/* 121 */ { 16000, 0, NULL, "SAMPLE_0_121" },
	/* 122 */ { 16000, 0, NULL, "SAMPLE_0_122" },
	/* 123 */ { 16000, 0, NULL, "SAMPLE_0_123" },
	/* 124 */ { 16000, 0, NULL, "SAMPLE_0_124" },
	/* 125 */ { 16000, 0, NULL, "SAMPLE_0_125" },
	/* 126 */ { 16000, 0, NULL, "SAMPLE_0_126" },
	/* 127 */ { 16000, 0, NULL, "SAMPLE_0_127" },
	/* 128 */ { 16000, 0, NULL, "Inst_Ocarina_Tatl_Bells" }, // z64rom_mm: ocarina instrument 6 (Tatl)
	/* 129 */ { 22050, 0, NULL, "SAMPLE_0_129" },
	/* 130 */ { 12000, 0, NULL, "SAMPLE_0_130" },
	/* 131 */ { 16000, 0, NULL, "SAMPLE_0_131" },
	/* 132 */ { 16000, 0, NULL, "SAMPLE_0_132" },
	/* 133 */ {  8000, 0, NULL, "SAMPLE_0_133" },
	/* 134 */ { 16000, 0, NULL, "SAMPLE_0_134" },
	/* 135 */ { 16000, 0, NULL, "SAMPLE_0_135" },
	/* 136 */ { 16000, 0, NULL, "SAMPLE_0_136" },
	/* 137 */ { 16000, 0, NULL, "SAMPLE_0_137" },
	/* 138 */ { 16000, 0, NULL, "System_Harp" }, // was "DialogueContinueHarp"
	/* 139 */ { 22050, 0, NULL, "System_Wrong_Note" }, // was "DongFailedLearning"
	/* 140 */ { 16000, 0, NULL, "Generic_Referee_Whistle" }, // was "Whistle"
	/* 141 */ { 22050, 0, NULL, "Generic_Bell_Fanfare" }, // was "ClangingBells"
	/* 142 */ { 22050, 0, NULL, "Inst_Whistle" }, // was "PersonWhistling"
	/* 143 */ { 16000, 0, NULL, "System_Focus_Intense" }, // was "ZTarget"
	/* 144 */ { 16000, 0, NULL, "System_Focus_Lock_On" }, // was "EnemyTargetLockOn"
	/* 145 */ { 16000, 0, NULL, "SAMPLE_0_145" },
	/* 146 */ { 16000, 0, NULL, "Generic_Shatter_Pottery1" }, // was "BrokenPottery"
	/* 147 */ { 16000, 0, NULL, "Generic_Shatter_Window" }, // was "ShatteredGlass"
	/* 148 */ { 20000, 0, NULL, "Inst_Ocarina_Ikana_King" }, // z64rom_mm: ocarina instrument 5 (Ikana King)
	/* 149 */ { 20000, 0, NULL, "Link_Adult_Attack_Small1" }, // was "AdultLinkAttack1"
	/* 150 */ { 20000, 0, NULL, "SAMPLE_0_150" },
	/* 151 */ { 20000, 0, NULL, "Link_Adult_Attack_Small2" }, // was "AdultLinkAttack2"
	/* 152 */ { 20000, 0, NULL, "SAMPLE_0_152" },
	/* 153 */ { 20000, 0, NULL, "Link_Adult_Attack_Small3" }, // was "AdultLinkAttack3"
	/* 154 */ { 20000, 0, NULL, "SAMPLE_0_154" },
	/* 155 */ { 20000, 0, NULL, "Link_Adult_Attack_Small4" }, // was "AdultLinkAttack4"
	/* 156 */ { 20000, 0, NULL, "SAMPLE_0_156" },
	/* 157 */ { 20000, 0, NULL, "Link_Adult_Jump1" }, // was "AdultLinkHup"
	/* 158 */ { 20000, 0, NULL, "Link_Adult_Jump2" }, // was "AdultLinkGasp1"
	/* 159 */ { 20000, 0, NULL, "Link_Adult_Attack_Big1" }, // was "AdultLinkStrongAttack1"
	/* 160 */ { 20000, 0, NULL, "SAMPLE_0_160" },
	/* 161 */ { 20000, 0, NULL, "Link_Adult_Attack_Big2" }, // was "AdultLinkStrongAttack2"
	/* 162 */ { 20000, 0, NULL, "SAMPLE_0_162" },
	/* 163 */ { 20000, 0, NULL, "SAMPLE_0_163" },
	/* 164 */ { 20000, 0, NULL, "SAMPLE_0_164" },
	/* 165 */ { 20000, 0, NULL, "SAMPLE_0_165" },
	/* 166 */ { 20000, 0, NULL, "SAMPLE_0_166" },
	/* 167 */ { 20000, 0, NULL, "SAMPLE_0_167" },
	/* 168 */ { 20000, 0, NULL, "SAMPLE_0_168" },
	/* 169 */ { 20000, 0, NULL, "SAMPLE_0_169" },
	/* 170 */ { 20000, 0, NULL, "SAMPLE_0_170" },
	/* 171 */ { 20000, 0, NULL, "SAMPLE_0_171" },
	/* 172 */ { 20000, 0, NULL, "SAMPLE_0_172" },
	/* 173 */ { 20000, 0, NULL, "SAMPLE_0_173" },
	/* 174 */ { 20000, 0, NULL, "SAMPLE_0_174" },
	/* 175 */ { 20000, 0, NULL, "SAMPLE_0_175" },
	/* 176 */ { 20000, 0, NULL, "SAMPLE_0_176" },
	/* 177 */ { 20000, 0, NULL, "SAMPLE_0_177" },
	/* 178 */ { 20000, 0, NULL, "SAMPLE_0_178" },
	/* 179 */ { 20000, 0, NULL, "Link_Adult_Scream1" }, // was "AdultLinkFalling1"
	/* 180 */ { 20000, 0, NULL, "SAMPLE_0_180" },
	/* 181 */ { 20000, 0, NULL, "Link_Adult_Scream2" }, // was "AdultLinkFalling2"
	/* 182 */ { 20000, 0, NULL, "SAMPLE_0_182" },
	/* 183 */ { 20000, 0, NULL, "SAMPLE_0_183" },
	/* 184 */ { 20000, 0, NULL, "SAMPLE_0_184" },
	/* 185 */ { 20000, 0, NULL, "SAMPLE_0_185" },
	/* 186 */ { 20000, 0, NULL, "SAMPLE_0_186" },
	/* 187 */ { 20000, 0, NULL, "SAMPLE_0_187" },
	/* 188 */ { 20000, 0, NULL, "SAMPLE_0_188" },
	/* 189 */ { 20000, 0, NULL, "SAMPLE_0_189" },
	/* 190 */ { 20000, 0, NULL, "SAMPLE_0_190" },
	/* 191 */ { 20000, 0, NULL, "SAMPLE_0_191" },
	/* 192 */ { 20000, 0, NULL, "SAMPLE_0_192" },
	/* 193 */ { 20000, 0, NULL, "SAMPLE_0_193" },
	/* 194 */ { 20000, 0, NULL, "SAMPLE_0_194" },
	/* 195 */ { 20000, 0, NULL, "SAMPLE_0_195" },
	/* 196 */ { 20000, 0, NULL, "SAMPLE_0_196" },
	/* 197 */ { 20000, 0, NULL, "SAMPLE_0_197" },
	/* 198 */ { 20000, 0, NULL, "SAMPLE_0_198" },
	/* 199 */ { 20000, 0, NULL, "Link_Child_Attack_Big1" }, // was "ChildLinkStrongAttack1"
	/* 200 */ { 20000, 0, NULL, "Link_Child_Attack_Big2" }, // was "ChildLinkStrongAttack2"
	/* 201 */ { 20000, 0, NULL, "SAMPLE_0_201" },
	/* 202 */ { 20000, 0, NULL, "SAMPLE_0_202" },
	/* 203 */ { 20000, 0, NULL, "SAMPLE_0_203" },
	/* 204 */ { 20000, 0, NULL, "SAMPLE_0_204" },
	/* 205 */ { 20000, 0, NULL, "SAMPLE_0_205" },
	/* 206 */ { 20000, 0, NULL, "SAMPLE_0_206" },
	/* 207 */ { 20000, 0, NULL, "SAMPLE_0_207" },
	/* 208 */ { 20000, 0, NULL, "SAMPLE_0_208" },
	/* 209 */ { 20000, 0, NULL, "SAMPLE_0_209" },
	/* 210 */ { 20000, 0, NULL, "SAMPLE_0_210" },
	/* 211 */ { 20000, 0, NULL, "SAMPLE_0_211" },
	/* 212 */ { 20000, 0, NULL, "SAMPLE_0_212" },
	/* 213 */ { 20000, 0, NULL, "SAMPLE_0_213" },
	/* 214 */ { 20000, 0, NULL, "SAMPLE_0_214" },
	/* 215 */ { 20000, 0, NULL, "Link_Child_Gasp_Fall1" }, // was "ChildLinkGasp1"
	/* 216 */ { 20000, 0, NULL, "Link_Child_Gasp_Fall2" }, // was "ChildLinkGasp2"
	/* 217 */ { 20000, 0, NULL, "SAMPLE_0_217" },
	/* 218 */ { 20000, 0, NULL, "SAMPLE_0_218" },
	/* 219 */ { 20000, 0, NULL, "Link_Child_Gulp" }, // was "ChildLinkGlug"
	/* 220 */ { 20000, 0, NULL, "SAMPLE_0_220" },
	/* 221 */ { 20000, 0, NULL, "Link_Child_Lift" }, // was "ChildLinkChargeUpUnused"
	/* 222 */ { 20000, 0, NULL, "Link_Child_Attack_Magic" }, // was "ChildLinkCastAttackSpell"
	/* 223 */ { 20000, 0, NULL, "SAMPLE_0_223" },
	/* 224 */ { 20000, 0, NULL, "SAMPLE_0_224" },
	/* 225 */ { 20000, 0, NULL, "SAMPLE_0_225" },
	/* 226 */ { 20000, 0, NULL, "SAMPLE_0_226" },
	/* 227 */ { 20000, 0, NULL, "SAMPLE_0_227" },
	/* 228 */ { 20000, 0, NULL, "Link_Child_Idle_Cold1" }, // was "ChildLinkShivers"
	/* 229 */ { 20000, 0, NULL, "Link_Child_Idle_Cold2" }, // was "ChildLinkSneeze"
	/* 230 */ { 20000, 0, NULL, "Link_Child_Idle_Cold3" }, // was "ChildLinkGrunt"
	/* 231 */ { 20000, 0, NULL, "Link_Child_Idle_Hot1" }, // was "ChildLinkMoansFromHeat"
	/* 232 */ { 20000, 0, NULL, "Link_Child_Idle_Hot2" }, // was "ChildLinkAwakeningGrunt"
	/* 233 */ { 20000, 0, NULL, "Link_Child_Idle_Hot3" }, // was "ChildLinkWipingOffSweat"
	/* 234 */ { 20000, 0, NULL, "Link_Child_Idle_Yawn1" }, // was "ChildLinkYawnStarts"
	/* 235 */ { 20000, 0, NULL, "Link_Child_Idle_Yawn2" }, // was "ChildLinkYawnandStretch"
	/* 236 */ { 20000, 0, NULL, "Link_Child_Idle_Yawn3" }, // was "ChildLinkStretchRefreshingly"
	/* 237 */ { 16000, 0, NULL, "Npc_Great_Fairy_Laugh1" }, // was "GreatFairyLaughter"
	/* 238 */ { 16000, 0, NULL, "Npc_Great_Fairy_Laugh2" },
	/* 239 */ { 16000, 0, NULL, "SAMPLE_0_239" },
	/* 240 */ { 16000, 0, NULL, "SAMPLE_0_240" },
	/* 241 */ { 16000, 0, NULL, "Npc_Ingo_Charge" },
	/* 242 */ { 16000, 0, NULL, "Npc_Ingo_Yell" },
	/* 243 */ { 16000, 0, NULL, "Npc_Ingo_Lash1" },
	/* 244 */ { 16000, 0, NULL, "Npc_Ingo_Lash2" },
	/* 245 */ { 16000, 0, NULL, "SAMPLE_0_245" },
	/* 246 */ { 12000, 0, NULL, "SAMPLE_0_246" },
	/* 247 */ { 12000, 0, NULL, "SAMPLE_0_247" },
	/* 248 */ { 12000, 0, NULL, "SAMPLE_0_248" },
	/* 249 */ { 12000, 0, NULL, "SAMPLE_0_249" },
	/* 250 */ { 12000, 0, NULL, "SAMPLE_0_250" },
	/* 251 */ { 12000, 0, NULL, "SAMPLE_0_251" },
	/* 252 */ { 12000, 0, NULL, "SAMPLE_0_252" },
	/* 253 */ { 12000, 0, NULL, "SAMPLE_0_253" },
	/* 254 */ { 12000, 0, NULL, "SAMPLE_0_254" },
	/* 255 */ { 12000, 0, NULL, "SAMPLE_0_255" },
	/* 256 */ { 12000, 0, NULL, "SAMPLE_0_256" },
	/* 257 */ { 12000, 0, NULL, "SAMPLE_0_257" },
	/* 258 */ { 12000, 0, NULL, "SAMPLE_0_258" },
	/* 259 */ { 12000, 0, NULL, "SAMPLE_0_259" },
	/* 260 */ { 12000, 0, NULL, "SAMPLE_0_260" },
	/* 261 */ { 12000, 0, NULL, "SAMPLE_0_261" },
	/* 262 */ { 12000, 0, NULL, "SAMPLE_0_262" },
	/* 263 */ { 12000, 0, NULL, "SAMPLE_0_263" },
	/* 264 */ { 12000, 0, NULL, "SAMPLE_0_264" },
	/* 265 */ { 12000, 0, NULL, "SAMPLE_0_265" },
	/* 266 */ { 12000, 0, NULL, "SAMPLE_0_266" },
	/* 267 */ { 12000, 0, NULL, "SAMPLE_0_267" },
	/* 268 */ { 12000, 0, NULL, "SAMPLE_0_268" },
	/* 269 */ { 12000, 0, NULL, "SAMPLE_0_269" },
	/* 270 */ { 12000, 0, NULL, "SAMPLE_0_270" },
	/* 271 */ { 12000, 0, NULL, "SAMPLE_0_271" },
	/* 272 */ { 12000, 0, NULL, "SAMPLE_0_272" },
	/* 273 */ { 12000, 0, NULL, "SAMPLE_0_273" },
	/* 274 */ { 12000, 0, NULL, "SAMPLE_0_274" },
	/* 275 */ { 12000, 0, NULL, "SAMPLE_0_275" },
	/* 276 */ { 12000, 0, NULL, "SAMPLE_0_276" },
	/* 277 */ { 12000, 0, NULL, "SAMPLE_0_277" },
	/* 278 */ { 12000, 0, NULL, "SAMPLE_0_278" },
	/* 279 */ { 12000, 0, NULL, "SAMPLE_0_279" },
	/* 280 */ { 12000, 0, NULL, "SAMPLE_0_280" },
	/* 281 */ { 12000, 0, NULL, "SAMPLE_0_281" },
	/* 282 */ { 12000, 0, NULL, "SAMPLE_0_282" },
	/* 283 */ { 12000, 0, NULL, "SAMPLE_0_283" },
	/* 284 */ { 12000, 0, NULL, "SAMPLE_0_284" },
	/* 285 */ { 12000, 0, NULL, "SAMPLE_0_285" },
	/* 286 */ { 12000, 0, NULL, "SAMPLE_0_286" },
	/* 287 */ { 12000, 0, NULL, "SAMPLE_0_287" },
	/* 288 */ { 12000, 0, NULL, "SAMPLE_0_288" },
	/* 289 */ { 12000, 0, NULL, "SAMPLE_0_289" },
	/* 290 */ { 12000, 0, NULL, "SAMPLE_0_290" },
	/* 291 */ { 12000, 0, NULL, "SAMPLE_0_291" },
	/* 292 */ { 12000, 0, NULL, "SAMPLE_0_292" },
	/* 293 */ { 12000, 0, NULL, "SAMPLE_0_293" },
	/* 294 */ { 12000, 0, NULL, "SAMPLE_0_294" },
	/* 295 */ { 12000, 0, NULL, "SAMPLE_0_295" },
	/* 296 */ { 12000, 0, NULL, "SAMPLE_0_296" },
	/* 297 */ { 12000, 0, NULL, "SAMPLE_0_297" },
	/* 298 */ { 12000, 0, NULL, "SAMPLE_0_298" },
	/* 299 */ { 12000, 0, NULL, "SAMPLE_0_299" },
	/* 300 */ { 24000, 0, NULL, "SAMPLE_0_300" },
	/* 301 */ { 24000, 0, NULL, "SAMPLE_0_301" },
	/* 302 */ { 24000, 0, NULL, "SAMPLE_0_302" },
	/* 303 */ { 24000, 0, NULL, "SAMPLE_0_303" },
	/* 304 */ { 24000, 0, NULL, "SAMPLE_0_304" },
	/* 305 */ { 12000, 0, NULL, "SAMPLE_0_305" },
	/* 306 */ { 24000, 0, NULL, "SAMPLE_0_306" },
	/* 307 */ { 12000, 0, NULL, "SAMPLE_0_307" },
	/* 308 */ { 16000, 0, NULL, "SAMPLE_0_308" },
	/* 309 */ { 16000, 0, NULL, "SAMPLE_0_309" },
	/* 310 */ { 16000, 0, NULL, "SAMPLE_0_310" },
	/* 311 */ { 16000, 0, NULL, "SAMPLE_0_311" },
	/* 312 */ { 16000, 0, NULL, "SAMPLE_0_312" },
	/* 313 */ { 16000, 0, NULL, "SAMPLE_0_313" },
	/* 314 */ { 16000, 0, NULL, "SAMPLE_0_314" },
	/* 315 */ { 16000, 0, NULL, "SAMPLE_0_315" },
	/* 316 */ { 16000, 0, NULL, "SAMPLE_0_316" },
	/* 317 */ { 16000, 0, NULL, "SAMPLE_0_317" },
	/* 318 */ { 16000, 0, NULL, "SAMPLE_0_318" },
	/* 319 */ { 16000, 0, NULL, "SAMPLE_0_319" },
	/* 320 */ { 16000, 0, NULL, "SAMPLE_0_320" },
	/* 321 */ { 16000, 0, NULL, "SAMPLE_0_321" },
	/* 322 */ { 16000, 0, NULL, "SAMPLE_0_322" },
	/* 323 */ { 16000, 0, NULL, "SAMPLE_0_323" },
	/* 324 */ { 16000, 0, NULL, "SAMPLE_0_324" },
	/* 325 */ { 16000, 0, NULL, "SAMPLE_0_325" },
	/* 326 */ { 16000, 0, NULL, "SAMPLE_0_326" },
	/* 327 */ { 16000, 0, NULL, "SAMPLE_0_327" },
	/* 328 */ { 16000, 0, NULL, "SAMPLE_0_328" },
	/* 329 */ { 16000, 0, NULL, "SAMPLE_0_329" },
	/* 330 */ { 16000, 0, NULL, "SAMPLE_0_330" },
	/* 331 */ { 16000, 0, NULL, "SAMPLE_0_331" },
	/* 332 */ { 16000, 0, NULL, "SAMPLE_0_332" },
	/* 333 */ { 16000, 0, NULL, "SAMPLE_0_333" },
	/* 334 */ { 16000, 0, NULL, "SAMPLE_0_334" },
	/* 335 */ { 16000, 0, NULL, "SAMPLE_0_335" },
	/* 336 */ { 16000, 0, NULL, "SAMPLE_0_336" },
	/* 337 */ { 16000, 0, NULL, "SAMPLE_0_337" },
	/* 338 */ { 16000, 0, NULL, "SAMPLE_0_338" },
	/* 339 */ { 16000, 0, NULL, "SAMPLE_0_339" },
	/* 340 */ { 16000, 0, NULL, "SAMPLE_0_340" },
	/* 341 */ { 16000, 0, NULL, "SAMPLE_0_341" },
	/* 342 */ { 16000, 0, NULL, "SAMPLE_0_342" },
	/* 343 */ { 16000, 0, NULL, "SAMPLE_0_343" },
	/* 344 */ { 16000, 0, NULL, "SAMPLE_0_344" },
	/* 345 */ { 16000, 0, NULL, "SAMPLE_0_345" },
	/* 346 */ { 16000, 0, NULL, "SAMPLE_0_346" },
	/* 347 */ { 16000, 0, NULL, "SAMPLE_0_347" },
	/* 348 */ { 16000, 0, NULL, "SAMPLE_0_348" },
	/* 349 */ { 16000, 0, NULL, "SAMPLE_0_349" },
	/* 350 */ { 16000, 0, NULL, "SAMPLE_0_350" },
	/* 351 */ { 16000, 0, NULL, "SAMPLE_0_351" },
	/* 352 */ { 16000, 0, NULL, "SAMPLE_0_352" },
	/* 353 */ { 16000, 0, NULL, "SAMPLE_0_353" },
	/* 354 */ { 16000, 0, NULL, "SAMPLE_0_354" },
	/* 355 */ { 16000, 0, NULL, "SAMPLE_0_355" },
	/* 356 */ { 16000, 0, NULL, "SAMPLE_0_356" },
	/* 357 */ { 16000, 0, NULL, "SAMPLE_0_357" },
	/* 358 */ { 16000, 0, NULL, "SAMPLE_0_358" },
	/* 359 */ { 16000, 0, NULL, "SAMPLE_0_359" },
	/* 360 */ { 16000, 0, NULL, "SAMPLE_0_360" },
	/* 361 */ { 16000, 0, NULL, "SAMPLE_0_361" },
	/* 362 */ { 16000, 0, NULL, "SAMPLE_0_362" },
	/* 363 */ { 16000, 0, NULL, "SAMPLE_0_363" },
	/* 364 */ { 16000, 0, NULL, "SAMPLE_0_364" },
	/* 365 */ { 16000, 0, NULL, "SAMPLE_0_365" },
	/* 366 */ { 16000, 0, NULL, "SAMPLE_0_366" },
	/* 367 */ { 16000, 0, NULL, "SAMPLE_0_367" },
	/* 368 */ { 16000, 0, NULL, "SAMPLE_0_368" },
	/* 369 */ { 16000, 0, NULL, "SAMPLE_0_369" },
	/* 370 */ { 16000, 0, NULL, "SAMPLE_0_370" },
	/* 371 */ { 16000, 0, NULL, "SAMPLE_0_371" },
	/* 372 */ { 16000, 0, NULL, "SAMPLE_0_372" },
	/* 373 */ { 32000, 0, NULL, "Inst_Ocarina" }, // was "OcarinaLooped"
	/* 374 */ { 32000, 0, NULL, "Inst_Bandoneon" }, // was "Accordion"
	/* 375 */ { 24000, 0, NULL, "Inst_Harp_Hi" }, // was "Harp1"
	/* 376 */ { 22050, 0, NULL, "Inst_Malon" }, // was "Malon"
	/* 377 */ {  8000, 0, NULL, "Inst_Piccolo" }, // was "Flute"
	/* 378 */ { 32000, 0, NULL, "Inst_Ocarina_Elder_Goron_Drums" }, // z64rom_mm: ocarina instrument 12 (Elder Goron drums)
	/* 379 */ { 32000, 0, NULL, "Perc_Tambourine_Rim" }, // was "TamboDrum"
	/* 380 */ { 32000, 0, NULL, "Perc_Tambourine_Cymbal" }, // was "FingerCymbals"
	/* 381 */ { 32000, 0, NULL, "Inst_Ocarina_Goron_Drums" }, // z64rom_mm: ocarina instrument 7 (Goron drums)
	/* 382 */ { 16000, 0, NULL, "Inst_Ocarina_Zora_Guitar" }, // z64rom_mm: ocarina instrument 8 (Zora guitar) and 16 (amplified guitar)
	/* 383 */ { 22050, 0, NULL, "Inst_Ocarina_Deku_Pipes" }, // z64rom_mm: ocarina instrument 9 (Deku pipes) and 11 (Deku trumpet)
	/* 384 */ { 32000, 0, NULL, "Perc_Timpani" }, // was "Timpani"
	/* 385 */ { 32000, 0, NULL, "Inst_Gong_Prim" },
	/* 386 */ { 16000, 0, NULL, "Inst_Piano_Hi" }, // was "PianoSoft"
	/* 387 */ { 24000, 0, NULL, "Inst_Ocarina_Bass_Guitar" }, // z64rom_mm: ocarina instrument 14 (bass guitar)
	/* 388 */ { 16000, 0, NULL, "Inst_Ocarina_Baby_Singing" }, // z64rom_mm: ocarina instrument 15 (baby singing)
	/* 389 */ { 44100, 0, NULL, "Inst_Giant" },
	/* 390 */ { 16000, 0, NULL, "SAMPLE_0_390" },
	/* 391 */ { 16000, 0, NULL, "SAMPLE_0_391" },
	/* 392 */ { 16000, 0, NULL, "Wood_Impact2" }, // was "ClatteringSpear"
	/* 393 */ { 16000, 0, NULL, "Generic_Electric" }, // was "GanonsElectricalCharge"
	/* 394 */ { 16000, 0, NULL, "Magic_Swoosh" }, // was "DramaticSwoosh"
	/* 395 */ { 16000, 0, NULL, "Generic_Flapping" }, // was "RustlingLargeWings"
	/* 396 */ { 16000, 0, NULL, "Enemy_Crackling" }, // was "CrackingEgg"
	/* 397 */ { 16000, 0, NULL, "Enemy_Dodongo_Swallow" }, // was "Gulp"
	/* 398 */ { 16000, 0, NULL, "SAMPLE_0_398" },
	/* 399 */ { 16000, 0, NULL, "SAMPLE_0_399" },
	/* 400 */ { 16000, 0, NULL, "SAMPLE_0_400" },
	/* 401 */ { 16000, 0, NULL, "SAMPLE_0_401" },
	/* 402 */ { 16000, 0, NULL, "SAMPLE_0_402" },
	/* 403 */ { 16000, 0, NULL, "Generic_Rustle" }, // was "RustlingThicket"
	/* 404 */ { 16000, 0, NULL, "SAMPLE_0_404" },
	/* 405 */ { 16000, 0, NULL, "SAMPLE_0_405" },
	/* 406 */ { 16000, 0, NULL, "SAMPLE_0_406" },
	/* 407 */ { 16000, 0, NULL, "SAMPLE_0_407" },
	/* 408 */ { 16000, 0, NULL, "Step_Big1" }, // was "HeavyGunshot"
	/* 409 */ { 16000, 0, NULL, "Enemy_Dodongo_Breathe" }, // was "DodongoInhale"
	/* 410 */ { 16000, 0, NULL, "Step_Big2" }, // was "ResoundingSmash"
	/* 411 */ { 16000, 0, NULL, "Enemy_Distorted_Voice" }, // was "CloakingPoe"
	/* 412 */ { 16000, 0, NULL, "Enemy_Keese_Hit" }, // was "ChitteringKeese"
	/* 413 */ { 16000, 0, NULL, "Enemy_Scream" }, // was "GuayHurt"
	/* 414 */ { 16000, 0, NULL, "Generic_Scrape_Small" }, // was "Scritch"
	/* 415 */ { 16000, 0, NULL, "Enemy_Moblin_Breath" }, // was "GruffVoice"
	/* 416 */ { 16000, 0, NULL, "Enemy_Goose" }, // was "LizalfosTriumphantCry"
	/* 417 */ { 16000, 0, NULL, "Step_Barefoot" }, // was "LizalfosFootPatter"
	/* 418 */ { 16000, 0, NULL, "Generic_Laugh" }, // was "LizalfosLaughter"
	/* 419 */ { 16000, 0, NULL, "Enemy_Whine" }, // was "DekuScrubCollapses"
	/* 420 */ { 16000, 0, NULL, "Generic_Shatter_Pottery2" }, // was "BrokenSmallPottery"
	/* 421 */ { 16000, 0, NULL, "Enemy_Stalfos_Attack" }, // was "MonstrousGrowl"
	/* 422 */ { 16000, 0, NULL, "Enemy_Stalfos_Die" }, // was "MoaningPhantomGanon"
	/* 423 */ { 16000, 0, NULL, "Enemy_Stalfos_Laugh" }, // was "PhantomGanonLaughing"
	/* 424 */ { 16000, 0, NULL, "Generic_Swipe3" }, // was "GerudoScimitarSlash"
	/* 425 */ { 16000, 0, NULL, "SAMPLE_0_425" },
	/* 426 */ { 16000, 0, NULL, "SAMPLE_0_426" },
	/* 427 */ { 16000, 0, NULL, "SAMPLE_0_427" },
	/* 428 */ { 16000, 0, NULL, "SAMPLE_0_428" },
	/* 429 */ { 16000, 0, NULL, "SAMPLE_0_429" },
	/* 430 */ { 16000, 0, NULL, "SAMPLE_0_430" },
	/* 431 */ { 16000, 0, NULL, "SAMPLE_0_431" },
	/* 432 */ { 16000, 0, NULL, "SAMPLE_0_432" },
	/* 433 */ { 16000, 0, NULL, "SAMPLE_0_433" },
	/* 434 */ { 16000, 0, NULL, "SAMPLE_0_434" },
	/* 435 */ { 16000, 0, NULL, "SAMPLE_0_435" },
	/* 436 */ { 16000, 0, NULL, "SAMPLE_0_436" },
	/* 437 */ { 16000, 0, NULL, "SAMPLE_0_437" },
	/* 438 */ { 16000, 0, NULL, "Enemy_Deku_Baba_Chomp" }, // was "DekuBabaChomp"
	/* 439 */ { 16000, 0, NULL, "Enemy_Deku_Baba_Lunge" }, // was "DekuBabaLunge"
	/* 440 */ { 16000, 0, NULL, "Generic_Buzz" }, // was "Buzzing"
	/* 441 */ { 16000, 0, NULL, "Magic_Thunder1" }, // was "ElectricBurst"
	/* 442 */ { 16000, 0, NULL, "Enemy_Die" }, // was "PhantomGanonInAgony"
	/* 443 */ { 16000, 0, NULL, "Enemy_Redead_Moan" }, // was "GoronAndRedeadMoan"
	/* 444 */ { 16000, 0, NULL, "Npc_Goron_Notice" }, // was "GoronInquiring"
	/* 445 */ { 16000, 0, NULL, "Npc_Goron_Move" }, // was "GoronRecognizes"
	/* 446 */ { 16000, 0, NULL, "Npc_Goron_Happy" }, // was "GoronYawn"
	/* 447 */ { 16000, 0, NULL, "Enemy_Poe_Whine" },
	/* 448 */ { 16000, 0, NULL, "Enemy_Iron_Knuckle_Attack" }, // was "IronKnuckleAttacks"
	/* 449 */ { 16000, 0, NULL, "Enemy_Iron_Knuckle_Hurt" }, // was "IronKnuckleGruntUnused"
	/* 450 */ { 16000, 0, NULL, "Enemy_Iron_Knuckle_Charge" }, // was "IronKnuckleCharges"
	/* 451 */ { 16000, 0, NULL, "Enemy_Iron_Knuckle_Die" }, // was "IronKnuckleDies"
	/* 452 */ { 16000, 0, NULL, "Enemy_Iron_Knuckle_Grunt" }, // was "IronKnuckleGrunts"
	/* 453 */ { 16000, 0, NULL, "SAMPLE_0_453" },
	/* 454 */ { 16000, 0, NULL, "SAMPLE_0_454" },
	/* 455 */ { 16000, 0, NULL, "SAMPLE_0_455" },
	/* 456 */ { 16000, 0, NULL, "SAMPLE_0_456" },
	/* 457 */ { 16000, 0, NULL, "SAMPLE_0_457" },
	/* 458 */ { 16000, 0, NULL, "SAMPLE_0_458" },
	/* 459 */ { 16000, 0, NULL, "SAMPLE_0_459" },
	/* 460 */ { 16000, 0, NULL, "SAMPLE_0_460" },
	/* 461 */ { 22050, 0, NULL, "Enemy_Damage" }, // was "EnemyStruck"
	/* 462 */ { 16000, 0, NULL, "Enemy_Redead_Scream" }, // was "RedeadScream"
	/* 463 */ { 16000, 0, NULL, "SAMPLE_0_463" },
	/* 464 */ { 16000, 0, NULL, "SAMPLE_0_464" },
	/* 465 */ { 16000, 0, NULL, "SAMPLE_0_465" },
	/* 466 */ { 16000, 0, NULL, "SAMPLE_0_466" },
	/* 467 */ { 16000, 0, NULL, "Boss_Phantom_Ganon_Attack" }, // was "PhantomGanonAttacks"
	/* 468 */ { 16000, 0, NULL, "SAMPLE_0_468" },
	/* 469 */ { 16000, 0, NULL, "SAMPLE_0_469" },
	/* 470 */ { 16000, 0, NULL, "SAMPLE_0_470" },
	/* 471 */ { 16000, 0, NULL, "SAMPLE_0_471" },
	/* 472 */ { 16000, 0, NULL, "SAMPLE_0_472" },
	/* 473 */ { 16000, 0, NULL, "SAMPLE_0_473" },
	/* 474 */ { 16000, 0, NULL, "SAMPLE_0_474" },
	/* 475 */ { 16000, 0, NULL, "SAMPLE_0_475" },
	/* 476 */ { 16000, 0, NULL, "SAMPLE_0_476" },
	/* 477 */ { 16000, 0, NULL, "SAMPLE_0_477" },
	/* 478 */ { 16000, 0, NULL, "SAMPLE_0_478" },
	/* 479 */ { 16000, 0, NULL, "SAMPLE_0_479" },
	/* 480 */ { 16000, 0, NULL, "SAMPLE_0_480" },
	/* 481 */ { 16000, 0, NULL, "SAMPLE_0_481" },
	/* 482 */ { 16000, 0, NULL, "SAMPLE_0_482" },
	/* 483 */ { 16000, 0, NULL, "SAMPLE_0_483" },
	/* 484 */ { 16000, 0, NULL, "SAMPLE_0_484" },
	/* 485 */ { 16000, 0, NULL, "Magic_Thunder2" }, // was "EchoingThunderburs"
	/* 486 */ { 16000, 0, NULL, "SAMPLE_0_486" },
	/* 487 */ { 16000, 0, NULL, "SAMPLE_0_487" },
	/* 488 */ { 16000, 0, NULL, "SAMPLE_0_488" },
	/* 489 */ { 16000, 0, NULL, "SAMPLE_0_489" },
	/* 490 */ { 16000, 0, NULL, "SAMPLE_0_490" },
	/* 491 */ { 16000, 0, NULL, "SAMPLE_0_491" },
	/* 492 */ { 16000, 0, NULL, "SAMPLE_0_492" },
	/* 493 */ { 16000, 0, NULL, "SAMPLE_0_493" },
	/* 494 */ { 16000, 0, NULL, "SAMPLE_0_494" },
	/* 495 */ { 16000, 0, NULL, "SAMPLE_0_495" },
	/* 496 */ { 16000, 0, NULL, "SAMPLE_0_496" },
	/* 497 */ { 16000, 0, NULL, "SAMPLE_0_497" },
	/* 498 */ { 16000, 0, NULL, "SAMPLE_0_498" },
	/* 499 */ { 16000, 0, NULL, "SAMPLE_0_499" },
	/* 500 */ { 16000, 0, NULL, "SAMPLE_0_500" },
	/* 501 */ { 16000, 0, NULL, "SAMPLE_0_501" },
	/* 502 */ { 16000, 0, NULL, "SAMPLE_0_502" },
	/* 503 */ { 16000, 0, NULL, "SAMPLE_0_503" },
	/* 504 */ { 16000, 0, NULL, "SAMPLE_0_504" },
	/* 505 */ { 16000, 0, NULL, "SAMPLE_0_505" },
	/* 506 */ { 16000, 0, NULL, "SAMPLE_0_506" },
	/* 507 */ { 16000, 0, NULL, "SAMPLE_0_507" },
	/* 508 */ { 16000, 0, NULL, "SAMPLE_0_508" },
	/* 509 */ { 16000, 0, NULL, "SAMPLE_0_509" },
	/* 510 */ { 16000, 0, NULL, "SAMPLE_0_510" },
	/* 511 */ { 16000, 0, NULL, "SAMPLE_0_511" },
	/* 512 */ { 16000, 0, NULL, "SAMPLE_0_512" },
	/* 513 */ { 16000, 0, NULL, "SAMPLE_0_513" },
	/* 514 */ { 16000, 0, NULL, "SAMPLE_0_514" },
	/* 515 */ { 16000, 0, NULL, "SAMPLE_0_515" },
	/* 516 */ { 16000, 0, NULL, "SAMPLE_0_516" },
	/* 517 */ { 16000, 0, NULL, "SAMPLE_0_517" },
	/* 518 */ { 16000, 0, NULL, "SAMPLE_0_518" },
	/* 519 */ { 16000, 0, NULL, "SAMPLE_0_519" },
	/* 520 */ { 22050, 0, NULL, "SAMPLE_0_520" },
	/* 521 */ { 16000, 0, NULL, "SAMPLE_0_521" },
	/* 522 */ { 16000, 0, NULL, "SAMPLE_0_522" },
	/* 523 */ { 16000, 0, NULL, "SAMPLE_0_523" },
	/* 524 */ { 16000, 0, NULL, "SAMPLE_0_524" },
	/* 525 */ { 16000, 0, NULL, "SAMPLE_0_525" },
	/* 526 */ { 16000, 0, NULL, "SAMPLE_0_526" },
	/* 527 */ { 16000, 0, NULL, "SAMPLE_0_527" },
	/* 528 */ { 16000, 0, NULL, "SAMPLE_0_528" },
	/* 529 */ { 16000, 0, NULL, "SAMPLE_0_529" },
	/* 530 */ { 16000, 0, NULL, "SAMPLE_0_530" },
	/* 531 */ { 16000, 0, NULL, "SAMPLE_0_531" },
	/* 532 */ { 16000, 0, NULL, "SAMPLE_0_532" },
	/* 533 */ { 16000, 0, NULL, "SAMPLE_0_533" },
	/* 534 */ { 32000, 0, NULL, "SAMPLE_0_534" },
	/* 535 */ { 16000, 0, NULL, "SAMPLE_0_535" },
	/* 536 */ { 16000, 0, NULL, "SAMPLE_0_536" },
	/* 537 */ { 16000, 0, NULL, "SAMPLE_0_537" },
	/* 538 */ { 16000, 0, NULL, "SAMPLE_0_538" },
	/* 539 */ { 16000, 0, NULL, "SAMPLE_0_539" },
	/* 540 */ { 16000, 0, NULL, "SAMPLE_0_540" },
	/* 541 */ { 16000, 0, NULL, "SAMPLE_0_541" },
	/* 542 */ { 16000, 0, NULL, "SAMPLE_0_542" },
	/* 543 */ { 16000, 0, NULL, "SAMPLE_0_543" },
	/* 544 */ { 16000, 0, NULL, "SAMPLE_0_544" },
	/* 545 */ { 16000, 0, NULL, "SAMPLE_0_545" },
	/* 546 */ { 16000, 0, NULL, "SAMPLE_0_546" },
	/* 547 */ { 16000, 0, NULL, "SAMPLE_0_547" },
	/* 548 */ { 16000, 0, NULL, "SAMPLE_0_548" },
	/* 549 */ { 16000, 0, NULL, "SAMPLE_0_549" },
	/* 550 */ { 16000, 0, NULL, "SAMPLE_0_550" },
	/* 551 */ { 16000, 0, NULL, "SAMPLE_0_551" },
	/* 552 */ { 16000, 0, NULL, "SAMPLE_0_552" },
	/* 553 */ { 16000, 0, NULL, "SAMPLE_0_553" },
	/* 554 */ { 16000, 0, NULL, "SAMPLE_0_554" },
	/* 555 */ { 16000, 0, NULL, "SAMPLE_0_555" },
	/* 556 */ { 16000, 0, NULL, "SAMPLE_0_556" },
	/* 557 */ { 16000, 0, NULL, "SAMPLE_0_557" },
	/* 558 */ { 16000, 0, NULL, "SAMPLE_0_558" },
	/* 559 */ { 32000, 0, NULL, "SAMPLE_0_559" },
	/* 560 */ { 32000, 0, NULL, "SAMPLE_0_560" },
	/* 561 */ { 32000, 0, NULL, "SAMPLE_0_561" },
	/* 562 */ { 32000, 0, NULL, "SAMPLE_0_562" },
	/* 563 */ { 32000, 0, NULL, "SAMPLE_0_563" },
	/* 564 */ { 32000, 0, NULL, "SAMPLE_0_564" },
	/* 565 */ { 32000, 0, NULL, "SAMPLE_0_565" },
	/* 566 */ { 32000, 0, NULL, "SAMPLE_0_566" },
	/* 567 */ { 32000, 0, NULL, "SAMPLE_0_567" },
	/* 568 */ { 32000, 0, NULL, "SAMPLE_0_568" },
	/* 569 */ { 32000, 0, NULL, "SAMPLE_0_569" },
	/* 570 */ { 16000, 0, NULL, "SAMPLE_0_570" },
	/* 571 */ { 32000, 0, NULL, "SAMPLE_0_571" },
	/* 572 */ { 16000, 0, NULL, "SAMPLE_0_572" },
	/* 573 */ { 16000, 0, NULL, "Link_Adult_Gulp" },
	/* 574 */ { 24000, 0, NULL, "SAMPLE_0_574" },
	/* 575 */ { 22050, 0, NULL, "Inst_Choir_Female_Prim" }, // was "VocalAahs"
	/* 576 */ { 22050, 0, NULL, "Inst_Choir_Female_Hi" }, // was "ResonantVocalAahs"
	/* 577 */ { 24000, 0, NULL, "Inst_Harp_Prim" }, // was "Harp2"
	/* 578 */ { 32000, 0, NULL, "Inst_Glockenspiel" }, // was "Glockenspiel"
	/* 579 */ { 22000, 0, NULL, "Perc_Bass_Drum" }, // was "BassDrum1"
	/* 580 */ { 32000, 0, NULL, "Perc_Snare_Hard" }, // was "SnareDrum1"
	/* 581 */ { 32000, 0, NULL, "Perc_Snare_Soft" }, // was "SnareDrum2"
	/* 582 */ { 32000, 0, NULL, "Perc_Cymbal" }, // was "Cymbal"
	/* 583 */ { 22050, 0, NULL, "Inst_Bell" },
	/* 584 */ { 32000, 0, NULL, "Inst_Saxophone_Low" },
	/* 585 */ { 32000, 0, NULL, "Inst_Saxophone_Prim" },
	/* 586 */ { 32000, 0, NULL, "Inst_Ocarina_Zora_Guitar_Hi" }, // z64rom_mm: Zora guitar hi (music fonts)
	/* 587 */ { 32000, 0, NULL, "Perc_Tambourine_Head" }, // was "DrumSidestick"
	/* 588 */ { 16000, 0, NULL, "Inst_Trumpet2" }, // was "Trombone"
	/* 589 */ { 22050, 0, NULL, "Inst_Piano_Low" }, // was "Harpsichord"
	/* 590 */ { 32000, 0, NULL, "Inst_Piano_Prim" }, // was "Piano"
	/* 591 */ { 32000, 0, NULL, "Inst_Fiddle" }, // was "Viola"
	/* 592 */ { 22050, 0, NULL, "SAMPLE_0_592" },
	/* 593 */ { 32000, 0, NULL, "SAMPLE_0_593" },
	/* 594 */ { 32000, 0, NULL, "SAMPLE_0_594" },
	/* 595 */ { 32000, 0, NULL, "SAMPLE_0_595" },
	/* 596 */ { 32000, 0, NULL, "SAMPLE_0_596" },
	/* 597 */ { 32000, 0, NULL, "Inst_String_Low" }, // was "StringsLow"
	/* 598 */ { 32000, 0, NULL, "Inst_String_Prim" }, // was "Strings1"
	/* 599 */ { 32000, 0, NULL, "Inst_String_Hi" }, // was "Strings2"
	/* 600 */ { 32000, 0, NULL, "Inst_Oboe" }, // was "Oboe"
	/* 601 */ { 32000, 0, NULL, "Inst_Horn" }, // was "Horn"
	/* 602 */ { 16000, 0, NULL, "Inst_Trumpet1" }, // was "Trumpet"
	/* 603 */ { 32000, 0, NULL, "Inst_Tuba" }, // was "Tuba"
	/* 604 */ { 32000, 0, NULL, "Inst_Harmonica" }, // was "Fiddle"
	/* 605 */ { 32000, 0, NULL, "Inst_Guitar_Nylon_Prim" }, // was "AcousticGuitar1"
	/* 606 */ { 32000, 0, NULL, "Inst_Guitar_Nylon_Hi" }, // was "AcousticGuitar2"
	/* 607 */ { 32000, 0, NULL, "Inst_Bassoon" }, // was "Bassoon"
	/* 608 */ { 32000, 0, NULL, "Inst_Pizzicato_Prim" }, // was "Harp3"
	/* 609 */ { 32000, 0, NULL, "Inst_Pizzicato_Hi" }, // was "PizzicatoViolin"
	/* 610 */ { 24000, 0, NULL, "Inst_Guitar_Bass" }, // was "BassGuitar"
	/* 611 */ { 24000, 0, NULL, "Inst_Synth_Bell" }, // was "CrystalSynth"
	/* 612 */ { 22050, 0, NULL, "Inst_Wind_Cold" }, // was "HauntingWind"
	/* 613 */ { 44100, 0, NULL, "Inst_Guitar_Electric2_Low" },
	/* 614 */ { 16000, 0, NULL, "Inst_Guitar_Electric2_Prim" },
	/* 615 */ { 22050, 0, NULL, "Inst_Wind_Deep" },
	/* 616 */ { 22050, 0, NULL, "Inst_Hit" },
	/* 617 */ { 22050, 0, NULL, "Inst_Drum_Reverb" },
	/* 618 */ { 32000, 0, NULL, "Inst_Guitar_Electric_Muted" },
	/* 619 */ { 22050, 0, NULL, "Inst_Noise" },
	/* 620 */ { 22050, 0, NULL, "Inst_Synth_String2" },
	/* 621 */ { 16000, 0, NULL, "Inst_Pad_Glass" },
	/* 622 */ { 22050, 0, NULL, "Inst_Choir_Male_Low" }, // was "VocalOohs"
	/* 623 */ { 22050, 0, NULL, "Inst_Choir_Male_Prim" }, // was "VocalEees"
	/* 624 */ { 32000, 0, NULL, "Inst_Drum1_Prim" },
	/* 625 */ {  8000, 0, NULL, "Inst_Drum1_Hi" },
	/* 626 */ { 32000, 0, NULL, "Inst_Drum2_Low" },
	/* 627 */ { 32000, 0, NULL, "Inst_Drum2_Prim" },
	/* 628 */ { 32000, 0, NULL, "Inst_Brush" },
	/* 629 */ { 16000, 0, NULL, "Inst_Monster_Noise_Low" },
	/* 630 */ { 16000, 0, NULL, "Inst_Monster_Noise_Prim" },
	/* 631 */ { 16000, 0, NULL, "Inst_Voice" },
	/* 632 */ { 32000, 0, NULL, "Inst_Wind" },
	/* 633 */ { 22050, 0, NULL, "Inst_Metal_Hit" },
	/* 634 */ { 16000, 0, NULL, "Inst_Bongo" },
	/* 635 */ { 22050, 0, NULL, "Inst_Synth" },
	/* 636 */ { 22050, 0, NULL, "Inst_Pad" },
	/* 637 */ { 32000, 0, NULL, "Inst_Synth_Bass" },
	/* 638 */ { 32000, 0, NULL, "Inst_Bouzouki_Prim" }, // was "Sitar"
	/* 639 */ { 16000, 0, NULL, "Inst_Bouzouki_Hi" }, // was "Koto"
	/* 640 */ { 32000, 0, NULL, "Perc_Djembe_Open" }, // was "SomeMannerOfDrum"
	/* 641 */ { 32000, 0, NULL, "Perc_Djembe_Slap" }, // was "AnotherTypeofDrum"
	/* 642 */ { 24000, 0, NULL, "Perc_Djembe_Bass" }, // was "QuickDrum"
	/* 643 */ { 32000, 0, NULL, "Perc_Gong" }, // was "Gong"
	/* 644 */ { 24000, 0, NULL, "Perc_Bell_Chimes" }, // was "Windchimes"
	/* 645 */ { 16000, 0, NULL, "Perc_Conga_Bent" }, // was "GoronDrum"
	/* 646 */ { 16000, 0, NULL, "Inst_Pad_Bells" },
	/* 647 */ { 32000, 0, NULL, "Inst_Harpsichord" }, // was "HarpsichordHigh"
	/* 648 */ { 32000, 0, NULL, "Inst_English_Horn1" },
	/* 649 */ { 22050, 0, NULL, "Inst_Rewind" },
	/* 650 */ { 16000, 0, NULL, "Inst_Clarinet" }, // was "Clarinet"
	/* 651 */ { 32000, 0, NULL, "Inst_English_Horn2" },
	/* 652 */ { 24000, 0, NULL, "Inst_Sitar" },
	/* 653 */ { 32000, 0, NULL, "Inst_Guitar_Banjo_Prim" }, // was "BanjoLow"
	/* 654 */ { 32000, 0, NULL, "Inst_Guitar_Banjo_Hi" }, // was "Banjo"
	/* 655 */ { 16000, 0, NULL, "Perc_Conga_Mute" }, // was "Drum1"
	/* 656 */ { 32000, 0, NULL, "Perc_Conga_Open" }, // was "Drum2"
	/* 657 */ { 22050, 0, NULL, "Perc_Conga_Bass" }, // was "SlapBass2"
	/* 658 */ { 32000, 0, NULL, "Perc_Shaker" }, // was "Shaker"
	/* 659 */ { 32000, 0, NULL, "Perc_Cowbell" }, // was "Cowbell"
	/* 660 */ { 16000, 0, NULL, "Inst_Gong_Low" },
	/* 661 */ { 16000, 0, NULL, "Inst_Gong_Hi" },
	/* 662 */ { 16000, 0, NULL, "Inst_Marimba_Prim" }, // was "Marimba1"
	/* 663 */ { 32000, 0, NULL, "Inst_Marimba_Hi" }, // was "Marimba2"
	/* 664 */ { 24000, 0, NULL, "Inst_Guitar_Electric_Low" }, // was "GuitarLow"
	/* 665 */ { 24000, 0, NULL, "Inst_Guitar_Electric_Prim" }, // was "Guitar"
	/* 666 */ { 24000, 0, NULL, "Inst_Guitar_Electric_Hi" }, // was "GuitarHigh"
	/* 667 */ { 22050, 0, NULL, "Perc_Bell_Church" }, // was "ChurchBell"
	/* 668 */ { 32000, 0, NULL, "Inst_Steelpan_Prim" }, // was "SteelDrum"
	/* 669 */ { 32000, 0, NULL, "Inst_Steelpan_Hi" }, // was "SteelDrumHigh"
	/* 670 */ { 24000, 0, NULL, "Inst_Pad_Voice" }, // was "VocalOhs"
	/* 671 */ { 16000, 0, NULL, "Perc_Conga_Bent_Bank2" }, // was "GoronDrum_Bank2"
	/* 672 */ { 32000, 0, NULL, "Perc_Conga_Mute_Bank2" }, // was "BassSlap"
	/* 673 */ { 22050, 0, NULL, "Perc_Conga_Bass_Bank2" }, // was "GoronOoh"
	/* 674 */ { 16000, 0, NULL, "Perc_Cuica_Open" }, // was "GoronOohHigh"
	/* 675 */ { 22050, 0, NULL, "Perc_Cuica_Mute" }, // was "TomDrum"
	/* 676 */ { 22050, 0, NULL, "Inst_Marimba_Bass" }, // was "ResonantBassMarimba"
};
