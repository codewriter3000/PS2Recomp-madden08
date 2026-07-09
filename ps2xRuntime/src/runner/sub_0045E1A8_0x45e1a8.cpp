#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0045E1A8
// Address: 0x45e1a8 - 0x45e578
void sub_0045E1A8_0x45e1a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045E1A8_0x45e1a8");
#endif

    switch (ctx->pc) {
        case 0x45e1a8u: goto label_45e1a8;
        case 0x45e1acu: goto label_45e1ac;
        case 0x45e1b0u: goto label_45e1b0;
        case 0x45e1b4u: goto label_45e1b4;
        case 0x45e1b8u: goto label_45e1b8;
        case 0x45e1bcu: goto label_45e1bc;
        case 0x45e1c0u: goto label_45e1c0;
        case 0x45e1c4u: goto label_45e1c4;
        case 0x45e1c8u: goto label_45e1c8;
        case 0x45e1ccu: goto label_45e1cc;
        case 0x45e1d0u: goto label_45e1d0;
        case 0x45e1d4u: goto label_45e1d4;
        case 0x45e1d8u: goto label_45e1d8;
        case 0x45e1dcu: goto label_45e1dc;
        case 0x45e1e0u: goto label_45e1e0;
        case 0x45e1e4u: goto label_45e1e4;
        case 0x45e1e8u: goto label_45e1e8;
        case 0x45e1ecu: goto label_45e1ec;
        case 0x45e1f0u: goto label_45e1f0;
        case 0x45e1f4u: goto label_45e1f4;
        case 0x45e1f8u: goto label_45e1f8;
        case 0x45e1fcu: goto label_45e1fc;
        case 0x45e200u: goto label_45e200;
        case 0x45e204u: goto label_45e204;
        case 0x45e208u: goto label_45e208;
        case 0x45e20cu: goto label_45e20c;
        case 0x45e210u: goto label_45e210;
        case 0x45e214u: goto label_45e214;
        case 0x45e218u: goto label_45e218;
        case 0x45e21cu: goto label_45e21c;
        case 0x45e220u: goto label_45e220;
        case 0x45e224u: goto label_45e224;
        case 0x45e228u: goto label_45e228;
        case 0x45e22cu: goto label_45e22c;
        case 0x45e230u: goto label_45e230;
        case 0x45e234u: goto label_45e234;
        case 0x45e238u: goto label_45e238;
        case 0x45e23cu: goto label_45e23c;
        case 0x45e240u: goto label_45e240;
        case 0x45e244u: goto label_45e244;
        case 0x45e248u: goto label_45e248;
        case 0x45e24cu: goto label_45e24c;
        case 0x45e250u: goto label_45e250;
        case 0x45e254u: goto label_45e254;
        case 0x45e258u: goto label_45e258;
        case 0x45e25cu: goto label_45e25c;
        case 0x45e260u: goto label_45e260;
        case 0x45e264u: goto label_45e264;
        case 0x45e268u: goto label_45e268;
        case 0x45e26cu: goto label_45e26c;
        case 0x45e270u: goto label_45e270;
        case 0x45e274u: goto label_45e274;
        case 0x45e278u: goto label_45e278;
        case 0x45e27cu: goto label_45e27c;
        case 0x45e280u: goto label_45e280;
        case 0x45e284u: goto label_45e284;
        case 0x45e288u: goto label_45e288;
        case 0x45e28cu: goto label_45e28c;
        case 0x45e290u: goto label_45e290;
        case 0x45e294u: goto label_45e294;
        case 0x45e298u: goto label_45e298;
        case 0x45e29cu: goto label_45e29c;
        case 0x45e2a0u: goto label_45e2a0;
        case 0x45e2a4u: goto label_45e2a4;
        case 0x45e2a8u: goto label_45e2a8;
        case 0x45e2acu: goto label_45e2ac;
        case 0x45e2b0u: goto label_45e2b0;
        case 0x45e2b4u: goto label_45e2b4;
        case 0x45e2b8u: goto label_45e2b8;
        case 0x45e2bcu: goto label_45e2bc;
        case 0x45e2c0u: goto label_45e2c0;
        case 0x45e2c4u: goto label_45e2c4;
        case 0x45e2c8u: goto label_45e2c8;
        case 0x45e2ccu: goto label_45e2cc;
        case 0x45e2d0u: goto label_45e2d0;
        case 0x45e2d4u: goto label_45e2d4;
        case 0x45e2d8u: goto label_45e2d8;
        case 0x45e2dcu: goto label_45e2dc;
        case 0x45e2e0u: goto label_45e2e0;
        case 0x45e2e4u: goto label_45e2e4;
        case 0x45e2e8u: goto label_45e2e8;
        case 0x45e2ecu: goto label_45e2ec;
        case 0x45e2f0u: goto label_45e2f0;
        case 0x45e2f4u: goto label_45e2f4;
        case 0x45e2f8u: goto label_45e2f8;
        case 0x45e2fcu: goto label_45e2fc;
        case 0x45e300u: goto label_45e300;
        case 0x45e304u: goto label_45e304;
        case 0x45e308u: goto label_45e308;
        case 0x45e30cu: goto label_45e30c;
        case 0x45e310u: goto label_45e310;
        case 0x45e314u: goto label_45e314;
        case 0x45e318u: goto label_45e318;
        case 0x45e31cu: goto label_45e31c;
        case 0x45e320u: goto label_45e320;
        case 0x45e324u: goto label_45e324;
        case 0x45e328u: goto label_45e328;
        case 0x45e32cu: goto label_45e32c;
        case 0x45e330u: goto label_45e330;
        case 0x45e334u: goto label_45e334;
        case 0x45e338u: goto label_45e338;
        case 0x45e33cu: goto label_45e33c;
        case 0x45e340u: goto label_45e340;
        case 0x45e344u: goto label_45e344;
        case 0x45e348u: goto label_45e348;
        case 0x45e34cu: goto label_45e34c;
        case 0x45e350u: goto label_45e350;
        case 0x45e354u: goto label_45e354;
        case 0x45e358u: goto label_45e358;
        case 0x45e35cu: goto label_45e35c;
        case 0x45e360u: goto label_45e360;
        case 0x45e364u: goto label_45e364;
        case 0x45e368u: goto label_45e368;
        case 0x45e36cu: goto label_45e36c;
        case 0x45e370u: goto label_45e370;
        case 0x45e374u: goto label_45e374;
        case 0x45e378u: goto label_45e378;
        case 0x45e37cu: goto label_45e37c;
        case 0x45e380u: goto label_45e380;
        case 0x45e384u: goto label_45e384;
        case 0x45e388u: goto label_45e388;
        case 0x45e38cu: goto label_45e38c;
        case 0x45e390u: goto label_45e390;
        case 0x45e394u: goto label_45e394;
        case 0x45e398u: goto label_45e398;
        case 0x45e39cu: goto label_45e39c;
        case 0x45e3a0u: goto label_45e3a0;
        case 0x45e3a4u: goto label_45e3a4;
        case 0x45e3a8u: goto label_45e3a8;
        case 0x45e3acu: goto label_45e3ac;
        case 0x45e3b0u: goto label_45e3b0;
        case 0x45e3b4u: goto label_45e3b4;
        case 0x45e3b8u: goto label_45e3b8;
        case 0x45e3bcu: goto label_45e3bc;
        case 0x45e3c0u: goto label_45e3c0;
        case 0x45e3c4u: goto label_45e3c4;
        case 0x45e3c8u: goto label_45e3c8;
        case 0x45e3ccu: goto label_45e3cc;
        case 0x45e3d0u: goto label_45e3d0;
        case 0x45e3d4u: goto label_45e3d4;
        case 0x45e3d8u: goto label_45e3d8;
        case 0x45e3dcu: goto label_45e3dc;
        case 0x45e3e0u: goto label_45e3e0;
        case 0x45e3e4u: goto label_45e3e4;
        case 0x45e3e8u: goto label_45e3e8;
        case 0x45e3ecu: goto label_45e3ec;
        case 0x45e3f0u: goto label_45e3f0;
        case 0x45e3f4u: goto label_45e3f4;
        case 0x45e3f8u: goto label_45e3f8;
        case 0x45e3fcu: goto label_45e3fc;
        case 0x45e400u: goto label_45e400;
        case 0x45e404u: goto label_45e404;
        case 0x45e408u: goto label_45e408;
        case 0x45e40cu: goto label_45e40c;
        case 0x45e410u: goto label_45e410;
        case 0x45e414u: goto label_45e414;
        case 0x45e418u: goto label_45e418;
        case 0x45e41cu: goto label_45e41c;
        case 0x45e420u: goto label_45e420;
        case 0x45e424u: goto label_45e424;
        case 0x45e428u: goto label_45e428;
        case 0x45e42cu: goto label_45e42c;
        case 0x45e430u: goto label_45e430;
        case 0x45e434u: goto label_45e434;
        case 0x45e438u: goto label_45e438;
        case 0x45e43cu: goto label_45e43c;
        case 0x45e440u: goto label_45e440;
        case 0x45e444u: goto label_45e444;
        case 0x45e448u: goto label_45e448;
        case 0x45e44cu: goto label_45e44c;
        case 0x45e450u: goto label_45e450;
        case 0x45e454u: goto label_45e454;
        case 0x45e458u: goto label_45e458;
        case 0x45e45cu: goto label_45e45c;
        case 0x45e460u: goto label_45e460;
        case 0x45e464u: goto label_45e464;
        case 0x45e468u: goto label_45e468;
        case 0x45e46cu: goto label_45e46c;
        case 0x45e470u: goto label_45e470;
        case 0x45e474u: goto label_45e474;
        case 0x45e478u: goto label_45e478;
        case 0x45e47cu: goto label_45e47c;
        case 0x45e480u: goto label_45e480;
        case 0x45e484u: goto label_45e484;
        case 0x45e488u: goto label_45e488;
        case 0x45e48cu: goto label_45e48c;
        case 0x45e490u: goto label_45e490;
        case 0x45e494u: goto label_45e494;
        case 0x45e498u: goto label_45e498;
        case 0x45e49cu: goto label_45e49c;
        case 0x45e4a0u: goto label_45e4a0;
        case 0x45e4a4u: goto label_45e4a4;
        case 0x45e4a8u: goto label_45e4a8;
        case 0x45e4acu: goto label_45e4ac;
        case 0x45e4b0u: goto label_45e4b0;
        case 0x45e4b4u: goto label_45e4b4;
        case 0x45e4b8u: goto label_45e4b8;
        case 0x45e4bcu: goto label_45e4bc;
        case 0x45e4c0u: goto label_45e4c0;
        case 0x45e4c4u: goto label_45e4c4;
        case 0x45e4c8u: goto label_45e4c8;
        case 0x45e4ccu: goto label_45e4cc;
        case 0x45e4d0u: goto label_45e4d0;
        case 0x45e4d4u: goto label_45e4d4;
        case 0x45e4d8u: goto label_45e4d8;
        case 0x45e4dcu: goto label_45e4dc;
        case 0x45e4e0u: goto label_45e4e0;
        case 0x45e4e4u: goto label_45e4e4;
        case 0x45e4e8u: goto label_45e4e8;
        case 0x45e4ecu: goto label_45e4ec;
        case 0x45e4f0u: goto label_45e4f0;
        case 0x45e4f4u: goto label_45e4f4;
        case 0x45e4f8u: goto label_45e4f8;
        case 0x45e4fcu: goto label_45e4fc;
        case 0x45e500u: goto label_45e500;
        case 0x45e504u: goto label_45e504;
        case 0x45e508u: goto label_45e508;
        case 0x45e50cu: goto label_45e50c;
        case 0x45e510u: goto label_45e510;
        case 0x45e514u: goto label_45e514;
        case 0x45e518u: goto label_45e518;
        case 0x45e51cu: goto label_45e51c;
        case 0x45e520u: goto label_45e520;
        case 0x45e524u: goto label_45e524;
        case 0x45e528u: goto label_45e528;
        case 0x45e52cu: goto label_45e52c;
        case 0x45e530u: goto label_45e530;
        case 0x45e534u: goto label_45e534;
        case 0x45e538u: goto label_45e538;
        case 0x45e53cu: goto label_45e53c;
        case 0x45e540u: goto label_45e540;
        case 0x45e544u: goto label_45e544;
        case 0x45e548u: goto label_45e548;
        case 0x45e54cu: goto label_45e54c;
        case 0x45e550u: goto label_45e550;
        case 0x45e554u: goto label_45e554;
        case 0x45e558u: goto label_45e558;
        case 0x45e55cu: goto label_45e55c;
        case 0x45e560u: goto label_45e560;
        case 0x45e564u: goto label_45e564;
        case 0x45e568u: goto label_45e568;
        case 0x45e56cu: goto label_45e56c;
        case 0x45e570u: goto label_45e570;
        case 0x45e574u: goto label_45e574;
        default: break;
    }

    ctx->pc = 0x45e1a8u;

label_45e1a8:
    // 0x45e1a8: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x45e1a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_45e1ac:
    // 0x45e1ac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x45e1acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_45e1b0:
    // 0x45e1b0: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x45e1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_45e1b4:
    // 0x45e1b4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x45e1b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45e1b8:
    // 0x45e1b8: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x45e1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_45e1bc:
    // 0x45e1bc: 0x24a5f918  addiu       $a1, $a1, -0x6E8
    ctx->pc = 0x45e1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965528));
label_45e1c0:
    // 0x45e1c0: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x45e1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_45e1c4:
    // 0x45e1c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45e1c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45e1c8:
    // 0x45e1c8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x45e1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_45e1cc:
    // 0x45e1cc: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x45e1ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_45e1d0:
    // 0x45e1d0: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x45e1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_45e1d4:
    // 0x45e1d4: 0x3c130091  lui         $s3, 0x91
    ctx->pc = 0x45e1d4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
label_45e1d8:
    // 0x45e1d8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x45e1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
label_45e1dc:
    // 0x45e1dc: 0x2673f8d0  addiu       $s3, $s3, -0x730
    ctx->pc = 0x45e1dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4294965456));
label_45e1e0:
    // 0x45e1e0: 0x8f9420f0  lw          $s4, 0x20F0($gp)
    ctx->pc = 0x45e1e0u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45e1e4:
    // 0x45e1e4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x45e1e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45e1e8:
    // 0x45e1e8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x45e1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_45e1ec:
    // 0x45e1ec: 0x8e900010  lw          $s0, 0x10($s4)
    ctx->pc = 0x45e1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_45e1f0:
    // 0x45e1f0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45e1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45e1f4:
    // 0x45e1f4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45e1f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45e1f8:
    // 0x45e1f8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45e1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45e1fc:
    // 0x45e1fc: 0x40f809  jalr        $v0
label_45e200:
    if (ctx->pc == 0x45E200u) {
        ctx->pc = 0x45E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E1FCu;
        // 0x45e200: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E204u;
        goto label_45e204;
    }
    ctx->pc = 0x45E1FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45E204u);
        ctx->pc = 0x45E200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E1FCu;
        // 0x45e200: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E1FCu, 0x45E204u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E204u;
label_45e204:
    // 0x45e204: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x45e204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_45e208:
    // 0x45e208: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x45e208u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_45e20c:
    // 0x45e20c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x45e20cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
label_45e210:
    // 0x45e210: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x45e210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_45e214:
    // 0x45e214: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45e214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45e218:
    // 0x45e218: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x45e218u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45e21c:
    // 0x45e21c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45e220:
    // 0x45e220: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x45e220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45e224:
    // 0x45e224: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x45e224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
label_45e228:
    // 0x45e228: 0x40f809  jalr        $v0
label_45e22c:
    if (ctx->pc == 0x45E22Cu) {
        ctx->pc = 0x45E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E228u;
        // 0x45e22c: 0x24a526e0  addiu       $a1, $a1, 0x26E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9952));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E230u;
        goto label_45e230;
    }
    ctx->pc = 0x45E228u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45E230u);
        ctx->pc = 0x45E22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E228u;
        // 0x45e22c: 0x24a526e0  addiu       $a1, $a1, 0x26E0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9952));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E228u, 0x45E230u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E230u;
label_45e230:
    // 0x45e230: 0x8e880018  lw          $t0, 0x18($s4)
    ctx->pc = 0x45e230u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_45e234:
    // 0x45e234: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x45e234u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45e238:
    // 0x45e238: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x45e238u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45e23c:
    // 0x45e23c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45e23cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e240:
    // 0x45e240: 0x8d030030  lw          $v1, 0x30($t0)
    ctx->pc = 0x45e240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 48)));
label_45e244:
    // 0x45e244: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45e244u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45e248:
    // 0x45e248: 0x8d020028  lw          $v0, 0x28($t0)
    ctx->pc = 0x45e248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 40)));
label_45e24c:
    // 0x45e24c: 0x8c7500ac  lw          $s5, 0xAC($v1)
    ctx->pc = 0x45e24cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_45e250:
    // 0x45e250: 0xc11795e  jal         func_45E578
label_45e254:
    if (ctx->pc == 0x45E254u) {
        ctx->pc = 0x45E254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E250u;
        // 0x45e254: 0x8c520008  lw          $s2, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E258u;
        goto label_45e258;
    }
    ctx->pc = 0x45E250u;
    SET_GPR_U32(ctx, 31, 0x45E258u);
    ctx->pc = 0x45E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E250u;
    // 0x45e254: 0x8c520008  lw          $s2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E578u, 0x45E250u, 0x45E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E258u;
label_45e258:
    // 0x45e258: 0xc117a02  jal         func_45E808
label_45e25c:
    if (ctx->pc == 0x45E25Cu) {
        ctx->pc = 0x45E260u;
        goto label_45e260;
    }
    ctx->pc = 0x45E258u;
    SET_GPR_U32(ctx, 31, 0x45E260u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45E258u, 0x45E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E260u;
label_45e260:
    // 0x45e260: 0xc117170  jal         func_45C5C0
label_45e264:
    if (ctx->pc == 0x45E264u) {
        ctx->pc = 0x45E264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E260u;
        // 0x45e264: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E268u;
        goto label_45e268;
    }
    ctx->pc = 0x45E260u;
    SET_GPR_U32(ctx, 31, 0x45E268u);
    ctx->pc = 0x45E264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E260u;
    // 0x45e264: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45E260u, 0x45E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E268u;
label_45e268:
    // 0x45e268: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45e268u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e26c:
    // 0x45e26c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e26cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e270:
    // 0x45e270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e274:
    // 0x45e274: 0xc115ce6  jal         func_457398
label_45e278:
    if (ctx->pc == 0x45E278u) {
        ctx->pc = 0x45E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E274u;
        // 0x45e278: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E27Cu;
        goto label_45e27c;
    }
    ctx->pc = 0x45E274u;
    SET_GPR_U32(ctx, 31, 0x45E27Cu);
    ctx->pc = 0x45E278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E274u;
    // 0x45e278: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45E274u, 0x45E27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E27Cu;
label_45e27c:
    // 0x45e27c: 0xc0dadb8  jal         func_36B6E0
label_45e280:
    if (ctx->pc == 0x45E280u) {
        ctx->pc = 0x45E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E27Cu;
        // 0x45e280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E284u;
        goto label_45e284;
    }
    ctx->pc = 0x45E27Cu;
    SET_GPR_U32(ctx, 31, 0x45E284u);
    ctx->pc = 0x45E280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E27Cu;
    // 0x45e280: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36B6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36B6E0u, 0x45E27Cu, 0x45E284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E284u;
label_45e284:
    // 0x45e284: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e284u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e288:
    // 0x45e288: 0xc117a4c  jal         func_45E930
label_45e28c:
    if (ctx->pc == 0x45E28Cu) {
        ctx->pc = 0x45E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E288u;
        // 0x45e28c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E290u;
        goto label_45e290;
    }
    ctx->pc = 0x45E288u;
    SET_GPR_U32(ctx, 31, 0x45E290u);
    ctx->pc = 0x45E28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E288u;
    // 0x45e28c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45E288u, 0x45E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E290u;
label_45e290:
    // 0x45e290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45e290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e294:
    // 0x45e294: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x45e294u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_45e298:
    // 0x45e298: 0xc115d5a  jal         func_457568
label_45e29c:
    if (ctx->pc == 0x45E29Cu) {
        ctx->pc = 0x45E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E298u;
        // 0x45e29c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2A0u;
        goto label_45e2a0;
    }
    ctx->pc = 0x45E298u;
    SET_GPR_U32(ctx, 31, 0x45E2A0u);
    ctx->pc = 0x45E29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E298u;
    // 0x45e29c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E298u, 0x45E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2A0u;
label_45e2a0:
    // 0x45e2a0: 0xc117a02  jal         func_45E808
label_45e2a4:
    if (ctx->pc == 0x45E2A4u) {
        ctx->pc = 0x45E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2A0u;
        // 0x45e2a4: 0xae300018  sw          $s0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2A8u;
        goto label_45e2a8;
    }
    ctx->pc = 0x45E2A0u;
    SET_GPR_U32(ctx, 31, 0x45E2A8u);
    ctx->pc = 0x45E2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2A0u;
    // 0x45e2a4: 0xae300018  sw          $s0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45E2A0u, 0x45E2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2A8u;
label_45e2a8:
    // 0x45e2a8: 0xc117170  jal         func_45C5C0
label_45e2ac:
    if (ctx->pc == 0x45E2ACu) {
        ctx->pc = 0x45E2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2A8u;
        // 0x45e2ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2B0u;
        goto label_45e2b0;
    }
    ctx->pc = 0x45E2A8u;
    SET_GPR_U32(ctx, 31, 0x45E2B0u);
    ctx->pc = 0x45E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2A8u;
    // 0x45e2ac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45E2A8u, 0x45E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2B0u;
label_45e2b0:
    // 0x45e2b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45e2b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e2b4:
    // 0x45e2b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e2b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e2b8:
    // 0x45e2b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e2bc:
    // 0x45e2bc: 0xc115ce6  jal         func_457398
label_45e2c0:
    if (ctx->pc == 0x45E2C0u) {
        ctx->pc = 0x45E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2BCu;
        // 0x45e2c0: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2C4u;
        goto label_45e2c4;
    }
    ctx->pc = 0x45E2BCu;
    SET_GPR_U32(ctx, 31, 0x45E2C4u);
    ctx->pc = 0x45E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2BCu;
    // 0x45e2c0: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45E2BCu, 0x45E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2C4u;
label_45e2c4:
    // 0x45e2c4: 0xc0d302e  jal         func_34C0B8
label_45e2c8:
    if (ctx->pc == 0x45E2C8u) {
        ctx->pc = 0x45E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2C4u;
        // 0x45e2c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2CCu;
        goto label_45e2cc;
    }
    ctx->pc = 0x45E2C4u;
    SET_GPR_U32(ctx, 31, 0x45E2CCu);
    ctx->pc = 0x45E2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2C4u;
    // 0x45e2c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34C0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34C0B8u, 0x45E2C4u, 0x45E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2CCu;
label_45e2cc:
    // 0x45e2cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e2ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e2d0:
    // 0x45e2d0: 0xc117a4c  jal         func_45E930
label_45e2d4:
    if (ctx->pc == 0x45E2D4u) {
        ctx->pc = 0x45E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2D0u;
        // 0x45e2d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2D8u;
        goto label_45e2d8;
    }
    ctx->pc = 0x45E2D0u;
    SET_GPR_U32(ctx, 31, 0x45E2D8u);
    ctx->pc = 0x45E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2D0u;
    // 0x45e2d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45E2D0u, 0x45E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2D8u;
label_45e2d8:
    // 0x45e2d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45e2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e2dc:
    // 0x45e2dc: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x45e2dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_45e2e0:
    // 0x45e2e0: 0xc115d5a  jal         func_457568
label_45e2e4:
    if (ctx->pc == 0x45E2E4u) {
        ctx->pc = 0x45E2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2E0u;
        // 0x45e2e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2E8u;
        goto label_45e2e8;
    }
    ctx->pc = 0x45E2E0u;
    SET_GPR_U32(ctx, 31, 0x45E2E8u);
    ctx->pc = 0x45E2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2E0u;
    // 0x45e2e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E2E0u, 0x45E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2E8u;
label_45e2e8:
    // 0x45e2e8: 0xc117a02  jal         func_45E808
label_45e2ec:
    if (ctx->pc == 0x45E2ECu) {
        ctx->pc = 0x45E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2E8u;
        // 0x45e2ec: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2F0u;
        goto label_45e2f0;
    }
    ctx->pc = 0x45E2E8u;
    SET_GPR_U32(ctx, 31, 0x45E2F0u);
    ctx->pc = 0x45E2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2E8u;
    // 0x45e2ec: 0xae300014  sw          $s0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45E2E8u, 0x45E2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2F0u;
label_45e2f0:
    // 0x45e2f0: 0xc117170  jal         func_45C5C0
label_45e2f4:
    if (ctx->pc == 0x45E2F4u) {
        ctx->pc = 0x45E2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E2F0u;
        // 0x45e2f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E2F8u;
        goto label_45e2f8;
    }
    ctx->pc = 0x45E2F0u;
    SET_GPR_U32(ctx, 31, 0x45E2F8u);
    ctx->pc = 0x45E2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E2F0u;
    // 0x45e2f4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45E2F0u, 0x45E2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E2F8u;
label_45e2f8:
    // 0x45e2f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45e2f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e2fc:
    // 0x45e2fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e2fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e300:
    // 0x45e300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e304:
    // 0x45e304: 0xc115ce6  jal         func_457398
label_45e308:
    if (ctx->pc == 0x45E308u) {
        ctx->pc = 0x45E308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E304u;
        // 0x45e308: 0x24040068  addiu       $a0, $zero, 0x68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E30Cu;
        goto label_45e30c;
    }
    ctx->pc = 0x45E304u;
    SET_GPR_U32(ctx, 31, 0x45E30Cu);
    ctx->pc = 0x45E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E304u;
    // 0x45e308: 0x24040068  addiu       $a0, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45E304u, 0x45E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E30Cu;
label_45e30c:
    // 0x45e30c: 0xc0d799c  jal         func_35E670
label_45e310:
    if (ctx->pc == 0x45E310u) {
        ctx->pc = 0x45E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E30Cu;
        // 0x45e310: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E314u;
        goto label_45e314;
    }
    ctx->pc = 0x45E30Cu;
    SET_GPR_U32(ctx, 31, 0x45E314u);
    ctx->pc = 0x45E310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E30Cu;
    // 0x45e310: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E670u, 0x45E30Cu, 0x45E314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E314u;
label_45e314:
    // 0x45e314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e318:
    // 0x45e318: 0xc117a4c  jal         func_45E930
label_45e31c:
    if (ctx->pc == 0x45E31Cu) {
        ctx->pc = 0x45E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E318u;
        // 0x45e31c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E320u;
        goto label_45e320;
    }
    ctx->pc = 0x45E318u;
    SET_GPR_U32(ctx, 31, 0x45E320u);
    ctx->pc = 0x45E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E318u;
    // 0x45e31c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45E318u, 0x45E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E320u;
label_45e320:
    // 0x45e320: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45e320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e324:
    // 0x45e324: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x45e324u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_45e328:
    // 0x45e328: 0xc115d5a  jal         func_457568
label_45e32c:
    if (ctx->pc == 0x45E32Cu) {
        ctx->pc = 0x45E32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E328u;
        // 0x45e32c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E330u;
        goto label_45e330;
    }
    ctx->pc = 0x45E328u;
    SET_GPR_U32(ctx, 31, 0x45E330u);
    ctx->pc = 0x45E32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E328u;
    // 0x45e32c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E328u, 0x45E330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E330u;
label_45e330:
    // 0x45e330: 0xae300010  sw          $s0, 0x10($s1)
    ctx->pc = 0x45e330u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 16));
label_45e334:
    // 0x45e334: 0xc0d7a7e  jal         func_35E9F8
label_45e338:
    if (ctx->pc == 0x45E338u) {
        ctx->pc = 0x45E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E334u;
        // 0x45e338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E33Cu;
        goto label_45e33c;
    }
    ctx->pc = 0x45E334u;
    SET_GPR_U32(ctx, 31, 0x45E33Cu);
    ctx->pc = 0x45E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E334u;
    // 0x45e338: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35E9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35E9F8u, 0x45E334u, 0x45E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E33Cu;
label_45e33c:
    // 0x45e33c: 0xc117a02  jal         func_45E808
label_45e340:
    if (ctx->pc == 0x45E340u) {
        ctx->pc = 0x45E344u;
        goto label_45e344;
    }
    ctx->pc = 0x45E33Cu;
    SET_GPR_U32(ctx, 31, 0x45E344u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45E33Cu, 0x45E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E344u;
label_45e344:
    // 0x45e344: 0xc117170  jal         func_45C5C0
label_45e348:
    if (ctx->pc == 0x45E348u) {
        ctx->pc = 0x45E348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E344u;
        // 0x45e348: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E34Cu;
        goto label_45e34c;
    }
    ctx->pc = 0x45E344u;
    SET_GPR_U32(ctx, 31, 0x45E34Cu);
    ctx->pc = 0x45E348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E344u;
    // 0x45e348: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45E344u, 0x45E34Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E34Cu;
label_45e34c:
    // 0x45e34c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45e34cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e350:
    // 0x45e350: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e350u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e354:
    // 0x45e354: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e358:
    // 0x45e358: 0xc115ce6  jal         func_457398
label_45e35c:
    if (ctx->pc == 0x45E35Cu) {
        ctx->pc = 0x45E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E358u;
        // 0x45e35c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E360u;
        goto label_45e360;
    }
    ctx->pc = 0x45E358u;
    SET_GPR_U32(ctx, 31, 0x45E360u);
    ctx->pc = 0x45E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E358u;
    // 0x45e35c: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45E358u, 0x45E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E360u;
label_45e360:
    // 0x45e360: 0xc0d25da  jal         func_349768
label_45e364:
    if (ctx->pc == 0x45E364u) {
        ctx->pc = 0x45E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E360u;
        // 0x45e364: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E368u;
        goto label_45e368;
    }
    ctx->pc = 0x45E360u;
    SET_GPR_U32(ctx, 31, 0x45E368u);
    ctx->pc = 0x45E364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E360u;
    // 0x45e364: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x349768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x349768u, 0x45E360u, 0x45E368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E368u;
label_45e368:
    // 0x45e368: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e36c:
    // 0x45e36c: 0xc117a4c  jal         func_45E930
label_45e370:
    if (ctx->pc == 0x45E370u) {
        ctx->pc = 0x45E370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E36Cu;
        // 0x45e370: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E374u;
        goto label_45e374;
    }
    ctx->pc = 0x45E36Cu;
    SET_GPR_U32(ctx, 31, 0x45E374u);
    ctx->pc = 0x45E370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E36Cu;
    // 0x45e370: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45E36Cu, 0x45E374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E374u;
label_45e374:
    // 0x45e374: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45e374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e378:
    // 0x45e378: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x45e378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_45e37c:
    // 0x45e37c: 0xc115d5a  jal         func_457568
label_45e380:
    if (ctx->pc == 0x45E380u) {
        ctx->pc = 0x45E380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E37Cu;
        // 0x45e380: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E384u;
        goto label_45e384;
    }
    ctx->pc = 0x45E37Cu;
    SET_GPR_U32(ctx, 31, 0x45E384u);
    ctx->pc = 0x45E380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E37Cu;
    // 0x45e380: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E37Cu, 0x45E384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E384u;
label_45e384:
    // 0x45e384: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x45e384u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_45e388:
    // 0x45e388: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x45e388u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_45e38c:
    // 0x45e38c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x45e38cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_45e390:
    // 0x45e390: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x45e390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_45e394:
    // 0x45e394: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45e394u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45e398:
    // 0x45e398: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x45e398u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_45e39c:
    // 0x45e39c: 0xc0faf84  jal         func_3EBE10
label_45e3a0:
    if (ctx->pc == 0x45E3A0u) {
        ctx->pc = 0x45E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E39Cu;
        // 0x45e3a0: 0x8ce6002c  lw          $a2, 0x2C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E3A4u;
        goto label_45e3a4;
    }
    ctx->pc = 0x45E39Cu;
    SET_GPR_U32(ctx, 31, 0x45E3A4u);
    ctx->pc = 0x45E3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E39Cu;
    // 0x45e3a0: 0x8ce6002c  lw          $a2, 0x2C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBE10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EBE10u, 0x45E39Cu, 0x45E3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E3A4u;
label_45e3a4:
    // 0x45e3a4: 0x3c050036  lui         $a1, 0x36
    ctx->pc = 0x45e3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)54 << 16));
label_45e3a8:
    // 0x45e3a8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x45e3a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_45e3ac:
    // 0x45e3ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45e3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e3b0:
    // 0x45e3b0: 0x24a555e0  addiu       $a1, $a1, 0x55E0
    ctx->pc = 0x45e3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21984));
label_45e3b4:
    // 0x45e3b4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e3b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e3b8:
    // 0x45e3b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45e3b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e3bc:
    // 0x45e3bc: 0xc0fafea  jal         func_3EBFA8
label_45e3c0:
    if (ctx->pc == 0x45E3C0u) {
        ctx->pc = 0x45E3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E3BCu;
        // 0x45e3c0: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E3C4u;
        goto label_45e3c4;
    }
    ctx->pc = 0x45E3BCu;
    SET_GPR_U32(ctx, 31, 0x45E3C4u);
    ctx->pc = 0x45E3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E3BCu;
    // 0x45e3c0: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBFA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EBFA8u, 0x45E3BCu, 0x45E3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E3C4u;
label_45e3c4:
    // 0x45e3c4: 0xc117a02  jal         func_45E808
label_45e3c8:
    if (ctx->pc == 0x45E3C8u) {
        ctx->pc = 0x45E3CCu;
        goto label_45e3cc;
    }
    ctx->pc = 0x45E3C4u;
    SET_GPR_U32(ctx, 31, 0x45E3CCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x45E3C4u, 0x45E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E3CCu;
label_45e3cc:
    // 0x45e3cc: 0xc117170  jal         func_45C5C0
label_45e3d0:
    if (ctx->pc == 0x45E3D0u) {
        ctx->pc = 0x45E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E3CCu;
        // 0x45e3d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E3D4u;
        goto label_45e3d4;
    }
    ctx->pc = 0x45E3CCu;
    SET_GPR_U32(ctx, 31, 0x45E3D4u);
    ctx->pc = 0x45E3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E3CCu;
    // 0x45e3d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x45E3CCu, 0x45E3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E3D4u;
label_45e3d4:
    // 0x45e3d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x45e3d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e3d8:
    // 0x45e3d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45e3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e3dc:
    // 0x45e3dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e3dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e3e0:
    // 0x45e3e0: 0xc115ce6  jal         func_457398
label_45e3e4:
    if (ctx->pc == 0x45E3E4u) {
        ctx->pc = 0x45E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E3E0u;
        // 0x45e3e4: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E3E8u;
        goto label_45e3e8;
    }
    ctx->pc = 0x45E3E0u;
    SET_GPR_U32(ctx, 31, 0x45E3E8u);
    ctx->pc = 0x45E3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E3E0u;
    // 0x45e3e4: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x45E3E0u, 0x45E3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E3E8u;
label_45e3e8:
    // 0x45e3e8: 0xc0d376a  jal         func_34DDA8
label_45e3ec:
    if (ctx->pc == 0x45E3ECu) {
        ctx->pc = 0x45E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E3E8u;
        // 0x45e3ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E3F0u;
        goto label_45e3f0;
    }
    ctx->pc = 0x45E3E8u;
    SET_GPR_U32(ctx, 31, 0x45E3F0u);
    ctx->pc = 0x45E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E3E8u;
    // 0x45e3ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DDA8u, 0x45E3E8u, 0x45E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E3F0u;
label_45e3f0:
    // 0x45e3f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e3f4:
    // 0x45e3f4: 0xc117a4c  jal         func_45E930
label_45e3f8:
    if (ctx->pc == 0x45E3F8u) {
        ctx->pc = 0x45E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E3F4u;
        // 0x45e3f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E3FCu;
        goto label_45e3fc;
    }
    ctx->pc = 0x45E3F4u;
    SET_GPR_U32(ctx, 31, 0x45E3FCu);
    ctx->pc = 0x45E3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E3F4u;
    // 0x45e3f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x45E3F4u, 0x45E3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E3FCu;
label_45e3fc:
    // 0x45e3fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x45e3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_45e400:
    // 0x45e400: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x45e400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_45e404:
    // 0x45e404: 0xc115d5a  jal         func_457568
label_45e408:
    if (ctx->pc == 0x45E408u) {
        ctx->pc = 0x45E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E404u;
        // 0x45e408: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E40Cu;
        goto label_45e40c;
    }
    ctx->pc = 0x45E404u;
    SET_GPR_U32(ctx, 31, 0x45E40Cu);
    ctx->pc = 0x45E408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E404u;
    // 0x45e408: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E404u, 0x45E40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E40Cu;
label_45e40c:
    // 0x45e40c: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x45e40cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_45e410:
    // 0x45e410: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x45e410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_45e414:
    // 0x45e414: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x45e414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_45e418:
    // 0x45e418: 0xc0d6546  jal         func_359518
label_45e41c:
    if (ctx->pc == 0x45E41Cu) {
        ctx->pc = 0x45E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E418u;
        // 0x45e41c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E420u;
        goto label_45e420;
    }
    ctx->pc = 0x45E418u;
    SET_GPR_U32(ctx, 31, 0x45E420u);
    ctx->pc = 0x45E41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E418u;
    // 0x45e41c: 0x8c640014  lw          $a0, 0x14($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x359518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x359518u, 0x45E418u, 0x45E420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E420u;
label_45e420:
    // 0x45e420: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x45e420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_45e424:
    // 0x45e424: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x45e424u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_45e428:
    // 0x45e428: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x45e428u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_45e42c:
    // 0x45e42c: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x45e42cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_45e430:
    // 0x45e430: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x45e430u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_45e434:
    // 0x45e434: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x45e434u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_45e438:
    // 0x45e438: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x45e438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
label_45e43c:
    // 0x45e43c: 0x3e00008  jr          $ra
label_45e440:
    if (ctx->pc == 0x45E440u) {
        ctx->pc = 0x45E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E43Cu;
        // 0x45e440: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E444u;
        goto label_45e444;
    }
    ctx->pc = 0x45E43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E43Cu;
        // 0x45e440: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E444u;
label_45e444:
    // 0x45e444: 0x0  nop
    ctx->pc = 0x45e444u;
    // NOP
label_45e448:
    // 0x45e448: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45e44c:
    // 0x45e44c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45e450:
    // 0x45e450: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45e450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45e454:
    // 0x45e454: 0x24425e80  addiu       $v0, $v0, 0x5E80
    ctx->pc = 0x45e454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24192));
label_45e458:
    // 0x45e458: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45e458u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45e45c:
    // 0x45e45c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45e45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45e460:
    // 0x45e460: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45e460u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45e464:
    // 0x45e464: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45e464u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45e468:
    // 0x45e468: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45e468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_45e46c:
    // 0x45e46c: 0xc0fafd0  jal         func_3EBF40
label_45e470:
    if (ctx->pc == 0x45E470u) {
        ctx->pc = 0x45E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E46Cu;
        // 0x45e470: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E474u;
        goto label_45e474;
    }
    ctx->pc = 0x45E46Cu;
    SET_GPR_U32(ctx, 31, 0x45E474u);
    ctx->pc = 0x45E470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E46Cu;
    // 0x45e470: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EBF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EBF40u, 0x45E46Cu, 0x45E474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E474u;
label_45e474:
    // 0x45e474: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e474u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45e478:
    // 0x45e478: 0xc115d5a  jal         func_457568
label_45e47c:
    if (ctx->pc == 0x45E47Cu) {
        ctx->pc = 0x45E47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E478u;
        // 0x45e47c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E480u;
        goto label_45e480;
    }
    ctx->pc = 0x45E478u;
    SET_GPR_U32(ctx, 31, 0x45E480u);
    ctx->pc = 0x45E47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E478u;
    // 0x45e47c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E478u, 0x45E480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E480u;
label_45e480:
    // 0x45e480: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e480u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45e484:
    // 0x45e484: 0xc0d7abe  jal         func_35EAF8
label_45e488:
    if (ctx->pc == 0x45E488u) {
        ctx->pc = 0x45E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E484u;
        // 0x45e488: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E48Cu;
        goto label_45e48c;
    }
    ctx->pc = 0x45E484u;
    SET_GPR_U32(ctx, 31, 0x45E48Cu);
    ctx->pc = 0x45E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E484u;
    // 0x45e488: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EAF8u, 0x45E484u, 0x45E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E48Cu;
label_45e48c:
    // 0x45e48c: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e48cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45e490:
    // 0x45e490: 0xc115d5a  jal         func_457568
label_45e494:
    if (ctx->pc == 0x45E494u) {
        ctx->pc = 0x45E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E490u;
        // 0x45e494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E498u;
        goto label_45e498;
    }
    ctx->pc = 0x45E490u;
    SET_GPR_U32(ctx, 31, 0x45E498u);
    ctx->pc = 0x45E494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E490u;
    // 0x45e494: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E490u, 0x45E498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E498u;
label_45e498:
    // 0x45e498: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45e498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45e49c:
    // 0x45e49c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e4a0:
    // 0x45e4a0: 0xc115d5a  jal         func_457568
label_45e4a4:
    if (ctx->pc == 0x45E4A4u) {
        ctx->pc = 0x45E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4A0u;
        // 0x45e4a4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E4A8u;
        goto label_45e4a8;
    }
    ctx->pc = 0x45E4A0u;
    SET_GPR_U32(ctx, 31, 0x45E4A8u);
    ctx->pc = 0x45E4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E4A0u;
    // 0x45e4a4: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E4A0u, 0x45E4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4A8u;
label_45e4a8:
    // 0x45e4a8: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45e4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45e4ac:
    // 0x45e4ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e4b0:
    // 0x45e4b0: 0xc115d5a  jal         func_457568
label_45e4b4:
    if (ctx->pc == 0x45E4B4u) {
        ctx->pc = 0x45E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4B0u;
        // 0x45e4b4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E4B8u;
        goto label_45e4b8;
    }
    ctx->pc = 0x45E4B0u;
    SET_GPR_U32(ctx, 31, 0x45E4B8u);
    ctx->pc = 0x45E4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E4B0u;
    // 0x45e4b4: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E4B0u, 0x45E4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4B8u;
label_45e4b8:
    // 0x45e4b8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45e4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45e4bc:
    // 0x45e4bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e4c0:
    // 0x45e4c0: 0xc115d5a  jal         func_457568
label_45e4c4:
    if (ctx->pc == 0x45E4C4u) {
        ctx->pc = 0x45E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4C0u;
        // 0x45e4c4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E4C8u;
        goto label_45e4c8;
    }
    ctx->pc = 0x45E4C0u;
    SET_GPR_U32(ctx, 31, 0x45E4C8u);
    ctx->pc = 0x45E4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E4C0u;
    // 0x45e4c4: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E4C0u, 0x45E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4C8u;
label_45e4c8:
    // 0x45e4c8: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x45e4c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_45e4cc:
    // 0x45e4cc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_45e4d0:
    if (ctx->pc == 0x45E4D0u) {
        ctx->pc = 0x45E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4CCu;
        // 0x45e4d0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E4D4u;
        goto label_45e4d4;
    }
    ctx->pc = 0x45E4CCu;
    {
        const bool branch_taken_0x45e4cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4CCu;
        // 0x45e4d0: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e4cc) {
            ctx->pc = 0x45E4DCu;
            goto label_45e4dc;
        }
    }
    ctx->pc = 0x45E4D4u;
label_45e4d4:
    // 0x45e4d4: 0xc115d3c  jal         func_4574F0
label_45e4d8:
    if (ctx->pc == 0x45E4D8u) {
        ctx->pc = 0x45E4DCu;
        goto label_45e4dc;
    }
    ctx->pc = 0x45E4D4u;
    SET_GPR_U32(ctx, 31, 0x45E4DCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E4D4u, 0x45E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4DCu;
label_45e4dc:
    // 0x45e4dc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45e4dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45e4e0:
    // 0x45e4e0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e4e4:
    if (ctx->pc == 0x45E4E4u) {
        ctx->pc = 0x45E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4E0u;
        // 0x45e4e4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E4E8u;
        goto label_45e4e8;
    }
    ctx->pc = 0x45E4E0u;
    {
        const bool branch_taken_0x45e4e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e4e0) {
            ctx->pc = 0x45E4E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E4E0u;
            // 0x45e4e4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E4F4u;
            goto label_45e4f4;
        }
    }
    ctx->pc = 0x45E4E8u;
label_45e4e8:
    // 0x45e4e8: 0xc115d3c  jal         func_4574F0
label_45e4ec:
    if (ctx->pc == 0x45E4ECu) {
        ctx->pc = 0x45E4F0u;
        goto label_45e4f0;
    }
    ctx->pc = 0x45E4E8u;
    SET_GPR_U32(ctx, 31, 0x45E4F0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E4E8u, 0x45E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E4F0u;
label_45e4f0:
    // 0x45e4f0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45e4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45e4f4:
    // 0x45e4f4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e4f8:
    if (ctx->pc == 0x45E4F8u) {
        ctx->pc = 0x45E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E4F4u;
        // 0x45e4f8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E4FCu;
        goto label_45e4fc;
    }
    ctx->pc = 0x45E4F4u;
    {
        const bool branch_taken_0x45e4f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e4f4) {
            ctx->pc = 0x45E4F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E4F4u;
            // 0x45e4f8: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E508u;
            goto label_45e508;
        }
    }
    ctx->pc = 0x45E4FCu;
label_45e4fc:
    // 0x45e4fc: 0xc115d3c  jal         func_4574F0
label_45e500:
    if (ctx->pc == 0x45E500u) {
        ctx->pc = 0x45E504u;
        goto label_45e504;
    }
    ctx->pc = 0x45E4FCu;
    SET_GPR_U32(ctx, 31, 0x45E504u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E4FCu, 0x45E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E504u;
label_45e504:
    // 0x45e504: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e504u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45e508:
    // 0x45e508: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e50c:
    if (ctx->pc == 0x45E50Cu) {
        ctx->pc = 0x45E50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E508u;
        // 0x45e50c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E510u;
        goto label_45e510;
    }
    ctx->pc = 0x45E508u;
    {
        const bool branch_taken_0x45e508 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e508) {
            ctx->pc = 0x45E50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E508u;
            // 0x45e50c: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E51Cu;
            goto label_45e51c;
        }
    }
    ctx->pc = 0x45E510u;
label_45e510:
    // 0x45e510: 0xc115d3c  jal         func_4574F0
label_45e514:
    if (ctx->pc == 0x45E514u) {
        ctx->pc = 0x45E518u;
        goto label_45e518;
    }
    ctx->pc = 0x45E510u;
    SET_GPR_U32(ctx, 31, 0x45E518u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E510u, 0x45E518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E518u;
label_45e518:
    // 0x45e518: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45e51c:
    // 0x45e51c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e520:
    if (ctx->pc == 0x45E520u) {
        ctx->pc = 0x45E520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E51Cu;
        // 0x45e520: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E524u;
        goto label_45e524;
    }
    ctx->pc = 0x45E51Cu;
    {
        const bool branch_taken_0x45e51c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e51c) {
            ctx->pc = 0x45E520u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E51Cu;
            // 0x45e520: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E530u;
            goto label_45e530;
        }
    }
    ctx->pc = 0x45E524u;
label_45e524:
    // 0x45e524: 0xc115d3c  jal         func_4574F0
label_45e528:
    if (ctx->pc == 0x45E528u) {
        ctx->pc = 0x45E52Cu;
        goto label_45e52c;
    }
    ctx->pc = 0x45E524u;
    SET_GPR_U32(ctx, 31, 0x45E52Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E524u, 0x45E52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E52Cu;
label_45e52c:
    // 0x45e52c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45e52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45e530:
    // 0x45e530: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e534:
    if (ctx->pc == 0x45E534u) {
        ctx->pc = 0x45E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E530u;
        // 0x45e534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E538u;
        goto label_45e538;
    }
    ctx->pc = 0x45E530u;
    {
        const bool branch_taken_0x45e530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e530) {
            ctx->pc = 0x45E534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E530u;
            // 0x45e534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E544u;
            goto label_45e544;
        }
    }
    ctx->pc = 0x45E538u;
label_45e538:
    // 0x45e538: 0xc115d3c  jal         func_4574F0
label_45e53c:
    if (ctx->pc == 0x45E53Cu) {
        ctx->pc = 0x45E540u;
        goto label_45e540;
    }
    ctx->pc = 0x45E538u;
    SET_GPR_U32(ctx, 31, 0x45E540u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E538u, 0x45E540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E540u;
label_45e540:
    // 0x45e540: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e544:
    // 0x45e544: 0xc115cda  jal         func_457368
label_45e548:
    if (ctx->pc == 0x45E548u) {
        ctx->pc = 0x45E548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E544u;
        // 0x45e548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E54Cu;
        goto label_45e54c;
    }
    ctx->pc = 0x45E544u;
    SET_GPR_U32(ctx, 31, 0x45E54Cu);
    ctx->pc = 0x45E548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E544u;
    // 0x45e548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45E544u, 0x45E54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E54Cu;
label_45e54c:
    // 0x45e54c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45e54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45e550:
    // 0x45e550: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45e554:
    if (ctx->pc == 0x45E554u) {
        ctx->pc = 0x45E554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E550u;
        // 0x45e554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E558u;
        goto label_45e558;
    }
    ctx->pc = 0x45E550u;
    {
        const bool branch_taken_0x45e550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e550) {
            ctx->pc = 0x45E554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E550u;
            // 0x45e554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E564u;
            goto label_45e564;
        }
    }
    ctx->pc = 0x45E558u;
label_45e558:
    // 0x45e558: 0xc115cfa  jal         func_4573E8
label_45e55c:
    if (ctx->pc == 0x45E55Cu) {
        ctx->pc = 0x45E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E558u;
        // 0x45e55c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E560u;
        goto label_45e560;
    }
    ctx->pc = 0x45E558u;
    SET_GPR_U32(ctx, 31, 0x45E560u);
    ctx->pc = 0x45E55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E558u;
    // 0x45e55c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45E558u, 0x45E560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E560u;
label_45e560:
    // 0x45e560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45e560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45e564:
    // 0x45e564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45e564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45e568:
    // 0x45e568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45e56c:
    // 0x45e56c: 0x3e00008  jr          $ra
label_45e570:
    if (ctx->pc == 0x45E570u) {
        ctx->pc = 0x45E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E56Cu;
        // 0x45e570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E574u;
        goto label_45e574;
    }
    ctx->pc = 0x45E56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E56Cu;
        // 0x45e570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45E574u;
label_45e574:
    // 0x45e574: 0x0  nop
    ctx->pc = 0x45e574u;
    // NOP
}
