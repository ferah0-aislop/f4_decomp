// MEM_CONTEXT.h: enum MEM_CONTEXT
// Written by FDecomp from 396 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum MEM_CONTEXT : int
{
    MC_CORE_SYSTEM = 0,                      // 1 copy, 1 cites the PDB
    MC_CORE_STATICVARS = 1,                  // 1 copy, 1 cites the PDB
    MC_CORE_UNKNOWN = 2,                     // 1 copy, 1 cites the PDB
    MC_CORE_POOL = 3,                        // 1 copy, 1 cites the PDB
    MC_CORE_TASK = 4,                        // 1 copy, 1 cites the PDB
    MC_CORE_SMALL_BLOCK = 5,                 // 1 copy, 1 cites the PDB
    MC_CORE_STRING = 6,                      // 1 copy, 1 cites the PDB
    MC_FILE_SYSTEM = 9,                      // 2 copies, 2 cite the PDB
    MC_FILE_STREAM = 0xA,                    // 1 copy, 1 cites the PDB
    MC_FILE_DBOVERHEAD = 14,                 // 2 copies, 1 cites the PDB
    MC_FILE_MODELDB = 0x10,                  // 2 copies, 2 cite the PDB
    MC_FILE_TEXTUREDB = 0x11,                // 1 copy, 1 cites the PDB
    MC_VM_SYSTEM = 0x12,                     // 14 copies, 9 cite the PDB
    kScript = 18,                            // also: 6 copies
    MC_14135c250 = 0x12,                     // also: 1 copy
    MC_SCRIPT_VM = 0x12,                     // also: 1 copy
    MC_VM_STACK = 0x12,                      // also: 1 copy
    MEM_CONTEXT_SCRIPT = 0x12,               // also: 1 copy
    MEM_CONTEXT_SCRIPT_UTILS = 0x12,         // also: 1 copy
    kScriptDispatch = 18,                    // also: 1 copy
    MC_VM_OBJECT = 0x14,                     // 10 copies, 8 cite the PDB
    MC_VM = 20,                              // also: 1 copy
    MC_VM_TYPES = 0x15,                      // 9 copies, 8 cite the PDB
    MC_VM_BINDING = 0x16,                    // 2 copies, 2 cite the PDB
    MC_VM_BIND = 0x16,                       // also: 1 copy, 1 cites the PDB
    MC_RENDER_SYSTEM = 0x18,                 // 1 copy, 1 cites the PDB
    MEM_CONTEXT_RENDER = 0x18,               // also: 1 copy
    kRenderer = 0x18,                        // also: 1 copy
    MC_RENDER_SHADOWS = 0x1b,                // 1 copy, 1 cites the PDB
    ShadowContext = 27,                      // also: 1 copy
    kGrass = 0x1c,                           // 1 copy
    kLighting = 0x1c,                        // also: 1 copy
    kRenderPassContext = 28,                 // also: 1 copy
    MC_RENDER_ACCUMULATOR = 30,              // 1 copy
    kImageSpaceMemoryContext = 0x1f,         // 1 copy
    MC_GRASS = 0x20,                         // 1 copy
    MC_WATER_SYSTEM = 0x22,                  // 1 copy
    MEM_CONTEXT_WATER = 0x22,                // also: 1 copy
    MC_RESOURCE_TEXTURE = 0x2a,              // 1 copy, 1 cites the PDB
    MEM_CONTEXT_TEXTURE_STREAMER = 42,       // also: 1 copy, 1 cites the PDB
    MC_RESOURCE_PROCEDURALGEOMETRY = 0x2d,   // 2 copies, 2 cite the PDB
    MC_AUDIO_INIT = 46,                      // 1 copy
    kAudio = 0x2e,                           // also: 1 copy
    kAudioMemory = 0x2E,                     // also: 1 copy
    MC_AUDIO_SOUND = 0x2f,                   // 4 copies, 4 cite the PDB
    kRadioContext = 47,                      // also: 2 copies
    MC_ANIM_SOUND = 0x2f,                    // also: 1 copy
    MEM_CONTEXT_WaterAudio = 0x2f,           // also: 1 copy
    MC_AUDIO_VOICE = 0x30,                   // 1 copy, 1 cites the PDB
    MC_AUDIO_MUSIC = 0x31,                   // 2 copies, 2 cite the PDB
    MC_HAVOK_SYSTEM = 0x32,                  // 4 copies, 3 cite the PDB
    MC_HAVOK = 50,                           // also: 1 copy
    kCloth = 0x32,                           // also: 1 copy
    MC_COLLISION_QUERY = 0x33,               // 1 copy
    kHavokContext = 0x33,                    // also: 1 copy
    MC_HAVOK_SHAPE = 0x37,                   // 1 copy, 1 cites the PDB
    MC_HAVOK_CONTROLLER = 0x38,              // 1 copy, 1 cites the PDB
    MEM_CONTEXT_CHARACTER_RIGID_BODY = 0x38, // also: 1 copy, 1 cites the PDB
    kCharacterPositionContext = 0x38,        // also: 1 copy
    kCamera = 0x3b,                          // 9 copies
    kParticles = 0x3b,                       // also: 2 copies
    kSubTex = 0x3b,                          // also: 2 copies
    MC_DIRECTIONAL_LIGHT = 0x3b,             // also: 1 copy
    kDefaultAVObjectPalette = 0x3b,          // also: 1 copy
    kLightContext = 0x3B,                    // also: 1 copy
    kNetImmerseContext = 0x3b,               // also: 1 copy
    kExtraData = 0x3c,                       // 1 copy
    kBoneData = 0x3d,                        // 1 copy
    kSkinData = 0x3d,                        // also: 1 copy
    kParticle = 0x3e,                        // 5 copies
    kPSysMeshUpdateModifier = 0x3e,          // also: 2 copies
    kPSysModifier = 0x3e,                    // also: 1 copy
    kParticleSystemContext = 0x3e,           // also: 1 copy
    MC_GB_TEXTURE = 0x40,                    // 1 copy, 1 cites the PDB
    kTextureContext = 0x40,                  // also: 1 copy
    kCollision = 0x41,                       // 1 copy
    MC_UI_SYSTEM = 0x42,                     // 8 copies, 6 cite the PDB
    kUIContext = 0x42,                       // also: 4 copies
    MC_INTERFACE3D = 0x42,                   // also: 1 copy
    MEM_CONTEXT_LOCKPICKING = 0x42,          // also: 1 copy
    MEM_CONTEXT_PIPBOY = 0x42,               // also: 1 copy
    kMenuMemory = 0x42,                      // also: 1 copy
    kScaleformTextContext = 0x42,            // also: 1 copy
    kMenuMemoryContext = 0x44,               // 2 copies
    kPipboyMenuMemContext = 0x44,            // also: 1 copy
    MC_UI_SCALEFORM_RENDERER = 0x45,         // 1 copy, 1 cites the PDB
    MC_MOVIE_PLAYER = 70,                    // 1 copy, 1 cites the PDB
    MEM_CONTEXT_MOVIE = 70,                  // also: 1 copy, 1 cites the PDB
    MC_UI_MOVIE = 0x46,                      // also: 1 copy
    MC_NM_SYSTEM = 0x47,                     // 1 copy, 1 cites the PDB
    kPathingMemory = 0x47,                   // also: 1 copy
    MC_NM_DATA = 0x48,                       // 5 copies, 2 cite the PDB
    kNavmesh = 0x48,                         // also: 1 copy
    kPathing = 0x48,                         // also: 1 copy
    MC_NM_METADATA = 0x49,                   // 1 copy
    MC_NM_PATH = 0x4a,                       // 4 copies, 4 cite the PDB
    DynamicNavmeshBuild = 0x4a,              // also: 1 copy, 1 cites the PDB
    kPathingContext = 0x4a,                  // also: 2 copies
    MC_PATHING = 0x4a,                       // also: 1 copy
    MEM_CONTEXT_MOVEMENT = 0x4a,             // also: 1 copy
    kActorMovementMemory = 0x4a,             // also: 1 copy
    kActorMoverContext = 0x4a,               // also: 1 copy
    kClearPathMemory = 0x4a,                 // also: 1 copy
    MC_NM_MOVEMENT = 0x4c,                   // 1 copy, 1 cites the PDB
    MC_FG_ANIM = 0x50,                       // 1 copy
    MC_51 = 0x51,                            // 1 copy
    MC_GAME_SYSTEM = 0x56,                   // 1 copy, 1 cites the PDB
    MC_INPUT = 0x56,                         // also: 1 copy
    kMemContextDestructible = 0x56,          // also: 1 copy
    MC_GAME_MISC = 0x57,                     // 3 copies, 3 cite the PDB
    kEnchantmentMemoryContext = 87,          // also: 1 copy, 1 cites the PDB
    MC_GAME_SAVELOAD = 0x58,                 // 2 copies
    MEM_CONTEXT_SAVELOAD = 0x58,             // also: 2 copies
    MC_SAVELOAD_140d0a110 = 0x58,            // also: 1 copy
    MC_SAVE_GAME = 0x58,                     // also: 1 copy
    MC_UNK_5A = 0x5A,                        // 1 copy, 1 cites the PDB
    MC_GAME_HAZARD = 0x5B,                   // 1 copy, 1 cites the PDB
    MC_GAME_EFFECTS = 0x5c,                  // 2 copies, 1 cites the PDB
    MEM_CONTEXT_EXPLOSION = 0x5d,            // 1 copy
    MC_GAME_EXTRADATA = 0x5e,                // 14 copies, 14 cite the PDB
    kAttachRefChildrenContext = 0x5e,        // also: 1 copy, 1 cites the PDB
    kRoomLinkMemoryContext = 94,             // also: 1 copy, 1 cites the PDB
    MEM_CONTEXT_EXTRA_DATA = 0x5E,           // also: 2 copies
    MEM_CONTEXT_FORM_ACTIVATE = 0x5f,        // 1 copy, 1 cites the PDB
    MC_GAME_MASTERFILE = 0x61,               // 1 copy
    MEM_CONTEXT_TESFILE = 0x61,              // also: 1 copy
    MC_GAME_FORMS = 0x62,                    // 3 copies, 2 cite the PDB
    LeveledListContext = 98,                 // also: 1 copy, 1 cites the PDB
    MC_UNK_62 = 0x62,                        // also: 1 copy, 1 cites the PDB
    MEM_CONTEXT_FORMS = 0x62,                // also: 2 copies
    MC_TEXTURESET_1404c2fb0 = 0x62,          // also: 1 copy
    kActorBaseDataContext = 0x62,            // also: 1 copy
    kFormMemoryContext = 0x62,               // also: 1 copy
    MC_GAME_SETTINGS = 0x63,                 // 1 copy
    MC_GAME_REF = 0x64,                      // 1 copy
    MEM_CONTEXT_TEMPLATE_ACTOR_BASE = 0x64,  // also: 1 copy
    kReferenceMemoryContext = 0x64,          // also: 1 copy
    MC_GAME_ACTOR = 0x65,                    // 6 copies, 4 cite the PDB
    kActorMemoryContext = 0x65,              // also: 1 copy
    kInteractionMemory = 0x65,               // also: 1 copy
    MC_GAME_PLAYER = 0x66,                   // 2 copies, 1 cites the PDB
    kQuestMemoryContext = 0x66,              // also: 1 copy
    MC_GAME_CELL = 0x67,                     // 4 copies, 2 cite the PDB
    MEM_CONTEXT_SKY_CELL = 0x67,             // also: 1 copy
    MEM_CONTEXT_WORLD = 0x67,                // also: 1 copy
    MC_UNK_68 = 0x68,                        // 1 copy, 1 cites the PDB
    MEM_CONTEXT_LOCATION = 0x68,             // also: 2 copies
    MC_GAME_TERRAIN = 0x69,                  // 2 copies, 1 cites the PDB
    MC_LAND = 105,                           // also: 1 copy, 1 cites the PDB
    MC_GAME_PROJECTILE = 0x6a,               // 2 copies, 2 cite the PDB
    MC_GAME_QUESTS = 0x6c,                   // 2 copies, 1 cites the PDB
    MC_AI_HIGH = 0x6d,                       // 1 copy, 1 cites the PDB
    MEM_CONTEXT_ACTOR = 0x6d,                // also: 4 copies
    kActorPackageMemory = 0x6d,              // also: 3 copies
    MEM_CONTEXT_AI = 0x6d,                   // also: 1 copy
    kPackageContext = 0x6d,                  // also: 1 copy
    MC_AI_MIDDLEHIGH = 0x6e,                 // 1 copy, 1 cites the PDB
    MC_AI_LOW = 0x6f,                        // 1 copy, 1 cites the PDB
    MC_AI_PROCESS = 0x70,                    // 2 copies, 2 cite the PDB
    MEM_CONTEXT_UNRESOLVED_70 = 0x70,        // also: 1 copy, 1 cites the PDB
    MEM_CONTEXT_PATHING = 0x70,              // also: 1 copy
    TempChangeListMemoryContext = 0x70,      // also: 1 copy
    kAnimationQueueMemory = 0x70,            // also: 1 copy
    kPackageLocationMemory = 0x70,           // also: 1 copy
    MC_AI_COMBAT = 0x71,                     // 1 copy
    MEM_CONTEXT_COMBAT = 0x71,               // also: 1 copy
    kCombatUpdateContext = 0x71,             // also: 1 copy
    MC_AI_DIALOGUE = 0x72,                   // 3 copies, 2 cite the PDB
    MC_HAVOK_BEHAVIOR = 0x73,                // 3 copies, 2 cite the PDB
    MC_UNK_73 = 0x73,                        // also: 1 copy, 1 cites the PDB
    MC_ANIMATION = 0x73,                     // also: 1 copy
    MC_ANIMATION_DB = 115,                   // also: 1 copy
    MC_GB_ANIMATION = 0x74,                  // 1 copy, 1 cites the PDB
    kAnimationController = 0x74,             // also: 8 copies
    kBSplineBasisData = 0x74,                // also: 1 copy
    kBSplineCompColorInterpolator = 0x74,    // also: 1 copy
    kBSplineCompPoint3Interpolator = 0x74,   // also: 1 copy
    kBSplineFloatInterpolator = 0x74,        // also: 1 copy
    kBSplinePoint3Interpolator = 0x74,       // also: 1 copy
    kBlendBoolInterpolator = 0x74,           // also: 1 copy
    kBlendInterpolator = 0x74,               // also: 1 copy
    kBoolInterpolator = 0x74,                // also: 1 copy
    kColorInterpolator = 0x74,               // also: 1 copy
    kFloatInterpolator = 0x74,               // also: 1 copy
    kLightColorController = 0x74,            // also: 1 copy
    kLookAtController = 0x74,                // also: 1 copy
    kPoint3Interpolator = 0x74,              // also: 1 copy
    kQuaternionInterpolator = 0x74,          // also: 1 copy
    kRotAccumTransfInterpolator = 0x74,      // also: 1 copy
    MC_ANIMATION_TEXT_DYNAMIC = 0x79,        // 1 copy, 1 cites the PDB
    MEM_CONTEXT_COUNT = 0x7F                 // 1 copy, 1 cites the PDB
};
// the type isn't sure: none in 334, int in 61, unsigned int in 1
// maybe several enumerations: no name is in two of these groups of copies: 28, 18, 14, 9, 9, 8, 6, 5, ...
// left out: MC_AUDIO: 47 in 1, 46 in 1
// left out: MC_DEFAULT: another name of MC_CORE_SYSTEM, and no source uses it
// left out: MC_INVALID: another name of MC_CORE_SYSTEM, and no source uses it
// left out: MC_LOD_LAND: 32 in 1, 82 in 1
// left out: MC_QUEST: 100 in 2, 108 in 1
// left out: MC_UNKNOWN: another name of MC_CORE_SYSTEM, and no source uses it
// left out: MEMC_NONE: another name of MC_CORE_SYSTEM, and no source uses it
// left out: MEM_CONTEXT_0: another name of MC_CORE_SYSTEM, and no source uses it
// left out: MEM_CONTEXT_DEFAULT: another name of MC_CORE_SYSTEM, and no source uses it
// left out: MEM_CONTEXT_None: another name of MC_CORE_SYSTEM, and no source uses it
// left out: kAudioContext: 47 in 2, 46 in 1
// left out: kScriptContext: 18 in 8, 22 in 1
