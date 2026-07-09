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

// Function: sub_0036E268
// Address: 0x36e268 - 0x36e5b8
void sub_0036E268_0x36e268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036E268_0x36e268");
#endif

    switch (ctx->pc) {
        case 0x36e268u: goto label_36e268;
        case 0x36e26cu: goto label_36e26c;
        case 0x36e270u: goto label_36e270;
        case 0x36e274u: goto label_36e274;
        case 0x36e278u: goto label_36e278;
        case 0x36e27cu: goto label_36e27c;
        case 0x36e280u: goto label_36e280;
        case 0x36e284u: goto label_36e284;
        case 0x36e288u: goto label_36e288;
        case 0x36e28cu: goto label_36e28c;
        case 0x36e290u: goto label_36e290;
        case 0x36e294u: goto label_36e294;
        case 0x36e298u: goto label_36e298;
        case 0x36e29cu: goto label_36e29c;
        case 0x36e2a0u: goto label_36e2a0;
        case 0x36e2a4u: goto label_36e2a4;
        case 0x36e2a8u: goto label_36e2a8;
        case 0x36e2acu: goto label_36e2ac;
        case 0x36e2b0u: goto label_36e2b0;
        case 0x36e2b4u: goto label_36e2b4;
        case 0x36e2b8u: goto label_36e2b8;
        case 0x36e2bcu: goto label_36e2bc;
        case 0x36e2c0u: goto label_36e2c0;
        case 0x36e2c4u: goto label_36e2c4;
        case 0x36e2c8u: goto label_36e2c8;
        case 0x36e2ccu: goto label_36e2cc;
        case 0x36e2d0u: goto label_36e2d0;
        case 0x36e2d4u: goto label_36e2d4;
        case 0x36e2d8u: goto label_36e2d8;
        case 0x36e2dcu: goto label_36e2dc;
        case 0x36e2e0u: goto label_36e2e0;
        case 0x36e2e4u: goto label_36e2e4;
        case 0x36e2e8u: goto label_36e2e8;
        case 0x36e2ecu: goto label_36e2ec;
        case 0x36e2f0u: goto label_36e2f0;
        case 0x36e2f4u: goto label_36e2f4;
        case 0x36e2f8u: goto label_36e2f8;
        case 0x36e2fcu: goto label_36e2fc;
        case 0x36e300u: goto label_36e300;
        case 0x36e304u: goto label_36e304;
        case 0x36e308u: goto label_36e308;
        case 0x36e30cu: goto label_36e30c;
        case 0x36e310u: goto label_36e310;
        case 0x36e314u: goto label_36e314;
        case 0x36e318u: goto label_36e318;
        case 0x36e31cu: goto label_36e31c;
        case 0x36e320u: goto label_36e320;
        case 0x36e324u: goto label_36e324;
        case 0x36e328u: goto label_36e328;
        case 0x36e32cu: goto label_36e32c;
        case 0x36e330u: goto label_36e330;
        case 0x36e334u: goto label_36e334;
        case 0x36e338u: goto label_36e338;
        case 0x36e33cu: goto label_36e33c;
        case 0x36e340u: goto label_36e340;
        case 0x36e344u: goto label_36e344;
        case 0x36e348u: goto label_36e348;
        case 0x36e34cu: goto label_36e34c;
        case 0x36e350u: goto label_36e350;
        case 0x36e354u: goto label_36e354;
        case 0x36e358u: goto label_36e358;
        case 0x36e35cu: goto label_36e35c;
        case 0x36e360u: goto label_36e360;
        case 0x36e364u: goto label_36e364;
        case 0x36e368u: goto label_36e368;
        case 0x36e36cu: goto label_36e36c;
        case 0x36e370u: goto label_36e370;
        case 0x36e374u: goto label_36e374;
        case 0x36e378u: goto label_36e378;
        case 0x36e37cu: goto label_36e37c;
        case 0x36e380u: goto label_36e380;
        case 0x36e384u: goto label_36e384;
        case 0x36e388u: goto label_36e388;
        case 0x36e38cu: goto label_36e38c;
        case 0x36e390u: goto label_36e390;
        case 0x36e394u: goto label_36e394;
        case 0x36e398u: goto label_36e398;
        case 0x36e39cu: goto label_36e39c;
        case 0x36e3a0u: goto label_36e3a0;
        case 0x36e3a4u: goto label_36e3a4;
        case 0x36e3a8u: goto label_36e3a8;
        case 0x36e3acu: goto label_36e3ac;
        case 0x36e3b0u: goto label_36e3b0;
        case 0x36e3b4u: goto label_36e3b4;
        case 0x36e3b8u: goto label_36e3b8;
        case 0x36e3bcu: goto label_36e3bc;
        case 0x36e3c0u: goto label_36e3c0;
        case 0x36e3c4u: goto label_36e3c4;
        case 0x36e3c8u: goto label_36e3c8;
        case 0x36e3ccu: goto label_36e3cc;
        case 0x36e3d0u: goto label_36e3d0;
        case 0x36e3d4u: goto label_36e3d4;
        case 0x36e3d8u: goto label_36e3d8;
        case 0x36e3dcu: goto label_36e3dc;
        case 0x36e3e0u: goto label_36e3e0;
        case 0x36e3e4u: goto label_36e3e4;
        case 0x36e3e8u: goto label_36e3e8;
        case 0x36e3ecu: goto label_36e3ec;
        case 0x36e3f0u: goto label_36e3f0;
        case 0x36e3f4u: goto label_36e3f4;
        case 0x36e3f8u: goto label_36e3f8;
        case 0x36e3fcu: goto label_36e3fc;
        case 0x36e400u: goto label_36e400;
        case 0x36e404u: goto label_36e404;
        case 0x36e408u: goto label_36e408;
        case 0x36e40cu: goto label_36e40c;
        case 0x36e410u: goto label_36e410;
        case 0x36e414u: goto label_36e414;
        case 0x36e418u: goto label_36e418;
        case 0x36e41cu: goto label_36e41c;
        case 0x36e420u: goto label_36e420;
        case 0x36e424u: goto label_36e424;
        case 0x36e428u: goto label_36e428;
        case 0x36e42cu: goto label_36e42c;
        case 0x36e430u: goto label_36e430;
        case 0x36e434u: goto label_36e434;
        case 0x36e438u: goto label_36e438;
        case 0x36e43cu: goto label_36e43c;
        case 0x36e440u: goto label_36e440;
        case 0x36e444u: goto label_36e444;
        case 0x36e448u: goto label_36e448;
        case 0x36e44cu: goto label_36e44c;
        case 0x36e450u: goto label_36e450;
        case 0x36e454u: goto label_36e454;
        case 0x36e458u: goto label_36e458;
        case 0x36e45cu: goto label_36e45c;
        case 0x36e460u: goto label_36e460;
        case 0x36e464u: goto label_36e464;
        case 0x36e468u: goto label_36e468;
        case 0x36e46cu: goto label_36e46c;
        case 0x36e470u: goto label_36e470;
        case 0x36e474u: goto label_36e474;
        case 0x36e478u: goto label_36e478;
        case 0x36e47cu: goto label_36e47c;
        case 0x36e480u: goto label_36e480;
        case 0x36e484u: goto label_36e484;
        case 0x36e488u: goto label_36e488;
        case 0x36e48cu: goto label_36e48c;
        case 0x36e490u: goto label_36e490;
        case 0x36e494u: goto label_36e494;
        case 0x36e498u: goto label_36e498;
        case 0x36e49cu: goto label_36e49c;
        case 0x36e4a0u: goto label_36e4a0;
        case 0x36e4a4u: goto label_36e4a4;
        case 0x36e4a8u: goto label_36e4a8;
        case 0x36e4acu: goto label_36e4ac;
        case 0x36e4b0u: goto label_36e4b0;
        case 0x36e4b4u: goto label_36e4b4;
        case 0x36e4b8u: goto label_36e4b8;
        case 0x36e4bcu: goto label_36e4bc;
        case 0x36e4c0u: goto label_36e4c0;
        case 0x36e4c4u: goto label_36e4c4;
        case 0x36e4c8u: goto label_36e4c8;
        case 0x36e4ccu: goto label_36e4cc;
        case 0x36e4d0u: goto label_36e4d0;
        case 0x36e4d4u: goto label_36e4d4;
        case 0x36e4d8u: goto label_36e4d8;
        case 0x36e4dcu: goto label_36e4dc;
        case 0x36e4e0u: goto label_36e4e0;
        case 0x36e4e4u: goto label_36e4e4;
        case 0x36e4e8u: goto label_36e4e8;
        case 0x36e4ecu: goto label_36e4ec;
        case 0x36e4f0u: goto label_36e4f0;
        case 0x36e4f4u: goto label_36e4f4;
        case 0x36e4f8u: goto label_36e4f8;
        case 0x36e4fcu: goto label_36e4fc;
        case 0x36e500u: goto label_36e500;
        case 0x36e504u: goto label_36e504;
        case 0x36e508u: goto label_36e508;
        case 0x36e50cu: goto label_36e50c;
        case 0x36e510u: goto label_36e510;
        case 0x36e514u: goto label_36e514;
        case 0x36e518u: goto label_36e518;
        case 0x36e51cu: goto label_36e51c;
        case 0x36e520u: goto label_36e520;
        case 0x36e524u: goto label_36e524;
        case 0x36e528u: goto label_36e528;
        case 0x36e52cu: goto label_36e52c;
        case 0x36e530u: goto label_36e530;
        case 0x36e534u: goto label_36e534;
        case 0x36e538u: goto label_36e538;
        case 0x36e53cu: goto label_36e53c;
        case 0x36e540u: goto label_36e540;
        case 0x36e544u: goto label_36e544;
        case 0x36e548u: goto label_36e548;
        case 0x36e54cu: goto label_36e54c;
        case 0x36e550u: goto label_36e550;
        case 0x36e554u: goto label_36e554;
        case 0x36e558u: goto label_36e558;
        case 0x36e55cu: goto label_36e55c;
        case 0x36e560u: goto label_36e560;
        case 0x36e564u: goto label_36e564;
        case 0x36e568u: goto label_36e568;
        case 0x36e56cu: goto label_36e56c;
        case 0x36e570u: goto label_36e570;
        case 0x36e574u: goto label_36e574;
        case 0x36e578u: goto label_36e578;
        case 0x36e57cu: goto label_36e57c;
        case 0x36e580u: goto label_36e580;
        case 0x36e584u: goto label_36e584;
        case 0x36e588u: goto label_36e588;
        case 0x36e58cu: goto label_36e58c;
        case 0x36e590u: goto label_36e590;
        case 0x36e594u: goto label_36e594;
        case 0x36e598u: goto label_36e598;
        case 0x36e59cu: goto label_36e59c;
        case 0x36e5a0u: goto label_36e5a0;
        case 0x36e5a4u: goto label_36e5a4;
        case 0x36e5a8u: goto label_36e5a8;
        case 0x36e5acu: goto label_36e5ac;
        case 0x36e5b0u: goto label_36e5b0;
        case 0x36e5b4u: goto label_36e5b4;
        default: break;
    }

    ctx->pc = 0x36e268u;

label_36e268:
    // 0x36e268: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36e268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36e26c:
    // 0x36e26c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36e26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36e270:
    // 0x36e270: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e274:
    // 0x36e274: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36e274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36e278:
    // 0x36e278: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36e278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36e27c:
    // 0x36e27c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x36e27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36e280:
    // 0x36e280: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36e280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36e284:
    // 0x36e284: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x36e284u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_36e288:
    // 0x36e288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e28c:
    // 0x36e28c: 0xc115cd0  jal         func_457340
label_36e290:
    if (ctx->pc == 0x36E290u) {
        ctx->pc = 0x36E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E28Cu;
        // 0x36e290: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E294u;
        goto label_36e294;
    }
    ctx->pc = 0x36E28Cu;
    SET_GPR_U32(ctx, 31, 0x36E294u);
    ctx->pc = 0x36E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E28Cu;
    // 0x36e290: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36E28Cu, 0x36E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E294u;
label_36e294:
    // 0x36e294: 0xc1197a4  jal         func_465E90
label_36e298:
    if (ctx->pc == 0x36E298u) {
        ctx->pc = 0x36E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E294u;
        // 0x36e298: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E29Cu;
        goto label_36e29c;
    }
    ctx->pc = 0x36E294u;
    SET_GPR_U32(ctx, 31, 0x36E29Cu);
    ctx->pc = 0x36E298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E294u;
    // 0x36e298: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x36E294u, 0x36E29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E29Cu;
label_36e29c:
    // 0x36e29c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36e29cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36e2a0:
    // 0x36e2a0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36e2a4:
    // 0x36e2a4: 0x2463b580  addiu       $v1, $v1, -0x4A80
    ctx->pc = 0x36e2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948224));
label_36e2a8:
    // 0x36e2a8: 0x2442b5b0  addiu       $v0, $v0, -0x4A50
    ctx->pc = 0x36e2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948272));
label_36e2ac:
    // 0x36e2ac: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36e2acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_36e2b0:
    // 0x36e2b0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x36e2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_36e2b4:
    // 0x36e2b4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_36e2b8:
    if (ctx->pc == 0x36E2B8u) {
        ctx->pc = 0x36E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E2B4u;
        // 0x36e2b8: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E2BCu;
        goto label_36e2bc;
    }
    ctx->pc = 0x36E2B4u;
    {
        const bool branch_taken_0x36e2b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E2B4u;
        // 0x36e2b8: 0xae11000c  sw          $s1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e2b4) {
            ctx->pc = 0x36E2C4u;
            goto label_36e2c4;
        }
    }
    ctx->pc = 0x36E2BCu;
label_36e2bc:
    // 0x36e2bc: 0xc115d28  jal         func_4574A0
label_36e2c0:
    if (ctx->pc == 0x36E2C0u) {
        ctx->pc = 0x36E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E2BCu;
        // 0x36e2c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E2C4u;
        goto label_36e2c4;
    }
    ctx->pc = 0x36E2BCu;
    SET_GPR_U32(ctx, 31, 0x36E2C4u);
    ctx->pc = 0x36E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E2BCu;
    // 0x36e2c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x36E2BCu, 0x36E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E2C4u;
label_36e2c4:
    // 0x36e2c4: 0xc117194  jal         func_45C650
label_36e2c8:
    if (ctx->pc == 0x36E2C8u) {
        ctx->pc = 0x36E2CCu;
        goto label_36e2cc;
    }
    ctx->pc = 0x36E2C4u;
    SET_GPR_U32(ctx, 31, 0x36E2CCu);
    ctx->pc = 0x45C650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C650u, 0x36E2C4u, 0x36E2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E2CCu;
label_36e2cc:
    // 0x36e2cc: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x36e2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_36e2d0:
    // 0x36e2d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36e2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36e2d4:
    // 0x36e2d4: 0xc117ac4  jal         func_45EB10
label_36e2d8:
    if (ctx->pc == 0x36E2D8u) {
        ctx->pc = 0x36E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E2D4u;
        // 0x36e2d8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E2DCu;
        goto label_36e2dc;
    }
    ctx->pc = 0x36E2D4u;
    SET_GPR_U32(ctx, 31, 0x36E2DCu);
    ctx->pc = 0x36E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E2D4u;
    // 0x36e2d8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EB10u, 0x36E2D4u, 0x36E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E2DCu;
label_36e2dc:
    // 0x36e2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36e2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e2e0:
    // 0x36e2e0: 0xae120024  sw          $s2, 0x24($s0)
    ctx->pc = 0x36e2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 18));
label_36e2e4:
    // 0x36e2e4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x36e2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
label_36e2e8:
    // 0x36e2e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36e2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e2ec:
    // 0x36e2ec: 0xc115d28  jal         func_4574A0
label_36e2f0:
    if (ctx->pc == 0x36E2F0u) {
        ctx->pc = 0x36E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E2ECu;
        // 0x36e2f0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E2F4u;
        goto label_36e2f4;
    }
    ctx->pc = 0x36E2ECu;
    SET_GPR_U32(ctx, 31, 0x36E2F4u);
    ctx->pc = 0x36E2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E2ECu;
    // 0x36e2f0: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x36E2ECu, 0x36E2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E2F4u;
label_36e2f4:
    // 0x36e2f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x36e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e2f8:
    // 0x36e2f8: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x36e2f8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e2fc:
    // 0x36e2fc: 0xc0fc578  jal         func_3F15E0
label_36e300:
    if (ctx->pc == 0x36E300u) {
        ctx->pc = 0x36E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E2FCu;
        // 0x36e300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E304u;
        goto label_36e304;
    }
    ctx->pc = 0x36E2FCu;
    SET_GPR_U32(ctx, 31, 0x36E304u);
    ctx->pc = 0x36E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E2FCu;
    // 0x36e300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F15E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F15E0u, 0x36E2FCu, 0x36E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E304u;
label_36e304:
    // 0x36e304: 0x1c400015  bgtz        $v0, . + 4 + (0x15 << 2)
label_36e308:
    if (ctx->pc == 0x36E308u) {
        ctx->pc = 0x36E308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E304u;
        // 0x36e308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E30Cu;
        goto label_36e30c;
    }
    ctx->pc = 0x36E304u;
    {
        const bool branch_taken_0x36e304 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x36E308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E304u;
        // 0x36e308: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e304) {
            ctx->pc = 0x36E35Cu;
            goto label_36e35c;
        }
    }
    ctx->pc = 0x36E30Cu;
label_36e30c:
    // 0x36e30c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x36e30cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e310:
    // 0x36e310: 0x8c83001c  lw          $v1, 0x1C($a0)
    ctx->pc = 0x36e310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_36e314:
    // 0x36e314: 0x24840018  addiu       $a0, $a0, 0x18
    ctx->pc = 0x36e314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
label_36e318:
    // 0x36e318: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36e318u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36e31c:
    // 0x36e31c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36e31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36e320:
    // 0x36e320: 0x40f809  jalr        $v0
label_36e324:
    if (ctx->pc == 0x36E324u) {
        ctx->pc = 0x36E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E320u;
        // 0x36e324: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E328u;
        goto label_36e328;
    }
    ctx->pc = 0x36E320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E328u);
        ctx->pc = 0x36E324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E320u;
        // 0x36e324: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E320u, 0x36E328u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E328u;
label_36e328:
    // 0x36e328: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36e328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e32c:
    // 0x36e32c: 0xc0fc4ae  jal         func_3F12B8
label_36e330:
    if (ctx->pc == 0x36E330u) {
        ctx->pc = 0x36E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E32Cu;
        // 0x36e330: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E334u;
        goto label_36e334;
    }
    ctx->pc = 0x36E32Cu;
    SET_GPR_U32(ctx, 31, 0x36E334u);
    ctx->pc = 0x36E330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E32Cu;
    // 0x36e330: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F12B8u, 0x36E32Cu, 0x36E334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E334u;
label_36e334:
    // 0x36e334: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_36e338:
    if (ctx->pc == 0x36E338u) {
        ctx->pc = 0x36E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E334u;
        // 0x36e338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E33Cu;
        goto label_36e33c;
    }
    ctx->pc = 0x36E334u;
    {
        const bool branch_taken_0x36e334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E334u;
        // 0x36e338: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e334) {
            ctx->pc = 0x36E358u;
            goto label_36e358;
        }
    }
    ctx->pc = 0x36E33Cu;
label_36e33c:
    // 0x36e33c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x36e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_36e340:
    // 0x36e340: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36e340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e344:
    // 0x36e344: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e344u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e348:
    // 0x36e348: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e34c:
    // 0x36e34c: 0x60f809  jalr        $v1
label_36e350:
    if (ctx->pc == 0x36E350u) {
        ctx->pc = 0x36E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E34Cu;
        // 0x36e350: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E354u;
        goto label_36e354;
    }
    ctx->pc = 0x36E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E354u);
        ctx->pc = 0x36E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E34Cu;
        // 0x36e350: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E34Cu, 0x36E354u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E354u;
label_36e354:
    // 0x36e354: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36e354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36e358:
    // 0x36e358: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36e358u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36e35c:
    // 0x36e35c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36e35cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36e360:
    // 0x36e360: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36e360u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36e364:
    // 0x36e364: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36e364u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e368:
    // 0x36e368: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36e368u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e36c:
    // 0x36e36c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e36cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e370:
    // 0x36e370: 0x3e00008  jr          $ra
label_36e374:
    if (ctx->pc == 0x36E374u) {
        ctx->pc = 0x36E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E370u;
        // 0x36e374: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E378u;
        goto label_36e378;
    }
    ctx->pc = 0x36E370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E370u;
        // 0x36e374: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E378u;
label_36e378:
    // 0x36e378: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36e378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36e37c:
    // 0x36e37c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36e37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36e380:
    // 0x36e380: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36e380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36e384:
    // 0x36e384: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e388:
    // 0x36e388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e38c:
    // 0x36e38c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x36e38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e390:
    // 0x36e390: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x36e390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_36e394:
    // 0x36e394: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_36e398:
    if (ctx->pc == 0x36E398u) {
        ctx->pc = 0x36E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E394u;
        // 0x36e398: 0x8c51000c  lw          $s1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E39Cu;
        goto label_36e39c;
    }
    ctx->pc = 0x36E394u;
    {
        const bool branch_taken_0x36e394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E394u;
        // 0x36e398: 0x8c51000c  lw          $s1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e394) {
            ctx->pc = 0x36E3B0u;
            goto label_36e3b0;
        }
    }
    ctx->pc = 0x36E39Cu;
label_36e39c:
    // 0x36e39c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x36e39cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e3a0:
    // 0x36e3a0: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
label_36e3a4:
    if (ctx->pc == 0x36E3A4u) {
        ctx->pc = 0x36E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A0u;
        // 0x36e3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3A8u;
        goto label_36e3a8;
    }
    ctx->pc = 0x36E3A0u;
    {
        const bool branch_taken_0x36e3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x36E3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A0u;
        // 0x36e3a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3a0) {
            ctx->pc = 0x36E400u;
            goto label_36e400;
        }
    }
    ctx->pc = 0x36E3A8u;
label_36e3a8:
    // 0x36e3a8: 0x10000034  b           . + 4 + (0x34 << 2)
label_36e3ac:
    if (ctx->pc == 0x36E3ACu) {
        ctx->pc = 0x36E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A8u;
        // 0x36e3ac: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3B0u;
        goto label_36e3b0;
    }
    ctx->pc = 0x36E3A8u;
    {
        const bool branch_taken_0x36e3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3A8u;
        // 0x36e3ac: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3a8) {
            ctx->pc = 0x36E47Cu;
            goto label_36e47c;
        }
    }
    ctx->pc = 0x36E3B0u;
label_36e3b0:
    // 0x36e3b0: 0xc0fc578  jal         func_3F15E0
label_36e3b4:
    if (ctx->pc == 0x36E3B4u) {
        ctx->pc = 0x36E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3B0u;
        // 0x36e3b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3B8u;
        goto label_36e3b8;
    }
    ctx->pc = 0x36E3B0u;
    SET_GPR_U32(ctx, 31, 0x36E3B8u);
    ctx->pc = 0x36E3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E3B0u;
    // 0x36e3b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F15E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F15E0u, 0x36E3B0u, 0x36E3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E3B8u;
label_36e3b8:
    // 0x36e3b8: 0x1840002f  blez        $v0, . + 4 + (0x2F << 2)
label_36e3bc:
    if (ctx->pc == 0x36E3BCu) {
        ctx->pc = 0x36E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3B8u;
        // 0x36e3bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3C0u;
        goto label_36e3c0;
    }
    ctx->pc = 0x36E3B8u;
    {
        const bool branch_taken_0x36e3b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x36E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3B8u;
        // 0x36e3bc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3b8) {
            ctx->pc = 0x36E478u;
            goto label_36e478;
        }
    }
    ctx->pc = 0x36E3C0u;
label_36e3c0:
    // 0x36e3c0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x36e3c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36e3c4:
    // 0x36e3c4: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x36e3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_36e3c8:
    // 0x36e3c8: 0x26050010  addiu       $a1, $s0, 0x10
    ctx->pc = 0x36e3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_36e3cc:
    // 0x36e3cc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x36e3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36e3d0:
    // 0x36e3d0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36e3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36e3d4:
    // 0x36e3d4: 0x40f809  jalr        $v0
label_36e3d8:
    if (ctx->pc == 0x36E3D8u) {
        ctx->pc = 0x36E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3D4u;
        // 0x36e3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3DCu;
        goto label_36e3dc;
    }
    ctx->pc = 0x36E3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36E3DCu);
        ctx->pc = 0x36E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3D4u;
        // 0x36e3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E3D4u, 0x36E3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E3DCu;
label_36e3dc:
    // 0x36e3dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36e3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e3e0:
    // 0x36e3e0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x36e3e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e3e4:
    // 0x36e3e4: 0xc0fc4ec  jal         func_3F13B0
label_36e3e8:
    if (ctx->pc == 0x36E3E8u) {
        ctx->pc = 0x36E3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3E4u;
        // 0x36e3e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3ECu;
        goto label_36e3ec;
    }
    ctx->pc = 0x36E3E4u;
    SET_GPR_U32(ctx, 31, 0x36E3ECu);
    ctx->pc = 0x36E3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E3E4u;
    // 0x36e3e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F13B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F13B0u, 0x36E3E4u, 0x36E3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E3ECu;
label_36e3ec:
    // 0x36e3ec: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_36e3f0:
    if (ctx->pc == 0x36E3F0u) {
        ctx->pc = 0x36E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3ECu;
        // 0x36e3f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E3F4u;
        goto label_36e3f4;
    }
    ctx->pc = 0x36E3ECu;
    {
        const bool branch_taken_0x36e3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3ECu;
        // 0x36e3f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3ec) {
            ctx->pc = 0x36E478u;
            goto label_36e478;
        }
    }
    ctx->pc = 0x36E3F4u;
label_36e3f4:
    // 0x36e3f4: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e3f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e3f8:
    // 0x36e3f8: 0x10000010  b           . + 4 + (0x10 << 2)
label_36e3fc:
    if (ctx->pc == 0x36E3FCu) {
        ctx->pc = 0x36E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3F8u;
        // 0x36e3fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E400u;
        goto label_36e400;
    }
    ctx->pc = 0x36E3F8u;
    {
        const bool branch_taken_0x36e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E3F8u;
        // 0x36e3fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e3f8) {
            ctx->pc = 0x36E43Cu;
            goto label_36e43c;
        }
    }
    ctx->pc = 0x36E400u;
label_36e400:
    // 0x36e400: 0xc0fc540  jal         func_3F1500
label_36e404:
    if (ctx->pc == 0x36E404u) {
        ctx->pc = 0x36E404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E400u;
        // 0x36e404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E408u;
        goto label_36e408;
    }
    ctx->pc = 0x36E400u;
    SET_GPR_U32(ctx, 31, 0x36E408u);
    ctx->pc = 0x36E404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E400u;
    // 0x36e404: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1500u, 0x36E400u, 0x36E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E408u;
label_36e408:
    // 0x36e408: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x36e408u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36e40c:
    // 0x36e40c: 0x18600004  blez        $v1, . + 4 + (0x4 << 2)
label_36e410:
    if (ctx->pc == 0x36E410u) {
        ctx->pc = 0x36E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E40Cu;
        // 0x36e410: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E414u;
        goto label_36e414;
    }
    ctx->pc = 0x36E40Cu;
    {
        const bool branch_taken_0x36e40c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x36E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E40Cu;
        // 0x36e410: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e40c) {
            ctx->pc = 0x36E420u;
            goto label_36e420;
        }
    }
    ctx->pc = 0x36E414u;
label_36e414:
    // 0x36e414: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e414u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e418:
    // 0x36e418: 0x10000008  b           . + 4 + (0x8 << 2)
label_36e41c:
    if (ctx->pc == 0x36E41Cu) {
        ctx->pc = 0x36E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E418u;
        // 0x36e41c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E420u;
        goto label_36e420;
    }
    ctx->pc = 0x36E418u;
    {
        const bool branch_taken_0x36e418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E418u;
        // 0x36e41c: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e418) {
            ctx->pc = 0x36E43Cu;
            goto label_36e43c;
        }
    }
    ctx->pc = 0x36E420u;
label_36e420:
    // 0x36e420: 0x4630016  bgezl       $v1, . + 4 + (0x16 << 2)
label_36e424:
    if (ctx->pc == 0x36E424u) {
        ctx->pc = 0x36E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E420u;
        // 0x36e424: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E428u;
        goto label_36e428;
    }
    ctx->pc = 0x36E420u;
    {
        const bool branch_taken_0x36e420 = (GPR_S32(ctx, 3) >= 0);
        if (branch_taken_0x36e420) {
            ctx->pc = 0x36E424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36E420u;
            // 0x36e424: 0x8e110028  lw          $s1, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36E47Cu;
            goto label_36e47c;
        }
    }
    ctx->pc = 0x36E428u;
label_36e428:
    // 0x36e428: 0x2402fffd  addiu       $v0, $zero, -0x3
    ctx->pc = 0x36e428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
label_36e42c:
    // 0x36e42c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_36e430:
    if (ctx->pc == 0x36E430u) {
        ctx->pc = 0x36E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E42Cu;
        // 0x36e430: 0x8e070024  lw          $a3, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E434u;
        goto label_36e434;
    }
    ctx->pc = 0x36E42Cu;
    {
        const bool branch_taken_0x36e42c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x36E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E42Cu;
        // 0x36e430: 0x8e070024  lw          $a3, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e42c) {
            ctx->pc = 0x36E458u;
            goto label_36e458;
        }
    }
    ctx->pc = 0x36E434u;
label_36e434:
    // 0x36e434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e438:
    // 0x36e438: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x36e438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_36e43c:
    // 0x36e43c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e440:
    // 0x36e440: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e444:
    // 0x36e444: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e448:
    // 0x36e448: 0x60f809  jalr        $v1
label_36e44c:
    if (ctx->pc == 0x36E44Cu) {
        ctx->pc = 0x36E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E448u;
        // 0x36e44c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E450u;
        goto label_36e450;
    }
    ctx->pc = 0x36E448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E450u);
        ctx->pc = 0x36E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E448u;
        // 0x36e44c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E448u, 0x36E450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E450u;
label_36e450:
    // 0x36e450: 0x10000009  b           . + 4 + (0x9 << 2)
label_36e454:
    if (ctx->pc == 0x36E454u) {
        ctx->pc = 0x36E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E450u;
        // 0x36e454: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E458u;
        goto label_36e458;
    }
    ctx->pc = 0x36E450u;
    {
        const bool branch_taken_0x36e450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E450u;
        // 0x36e454: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e450) {
            ctx->pc = 0x36E478u;
            goto label_36e478;
        }
    }
    ctx->pc = 0x36E458u;
label_36e458:
    // 0x36e458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e45c:
    // 0x36e45c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x36e45cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e460:
    // 0x36e460: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e464:
    // 0x36e464: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e468:
    // 0x36e468: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e46c:
    // 0x36e46c: 0x60f809  jalr        $v1
label_36e470:
    if (ctx->pc == 0x36E470u) {
        ctx->pc = 0x36E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E46Cu;
        // 0x36e470: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E474u;
        goto label_36e474;
    }
    ctx->pc = 0x36E46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E474u);
        ctx->pc = 0x36E470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E46Cu;
        // 0x36e470: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E46Cu, 0x36E474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E474u;
label_36e474:
    // 0x36e474: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36e474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36e478:
    // 0x36e478: 0x8e110028  lw          $s1, 0x28($s0)
    ctx->pc = 0x36e478u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36e47c:
    // 0x36e47c: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_36e480:
    if (ctx->pc == 0x36E480u) {
        ctx->pc = 0x36E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E47Cu;
        // 0x36e480: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E484u;
        goto label_36e484;
    }
    ctx->pc = 0x36E47Cu;
    {
        const bool branch_taken_0x36e47c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x36E480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E47Cu;
        // 0x36e480: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e47c) {
            ctx->pc = 0x36E490u;
            goto label_36e490;
        }
    }
    ctx->pc = 0x36E484u;
label_36e484:
    // 0x36e484: 0xc115d3c  jal         func_4574F0
label_36e488:
    if (ctx->pc == 0x36E488u) {
        ctx->pc = 0x36E488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E484u;
        // 0x36e488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E48Cu;
        goto label_36e48c;
    }
    ctx->pc = 0x36E484u;
    SET_GPR_U32(ctx, 31, 0x36E48Cu);
    ctx->pc = 0x36E488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E484u;
    // 0x36e488: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36E484u, 0x36E48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E48Cu;
label_36e48c:
    // 0x36e48c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36e48cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36e490:
    // 0x36e490: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36e490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36e494:
    // 0x36e494: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36e494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e498:
    // 0x36e498: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e49c:
    // 0x36e49c: 0x3e00008  jr          $ra
label_36e4a0:
    if (ctx->pc == 0x36E4A0u) {
        ctx->pc = 0x36E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E49Cu;
        // 0x36e4a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4A4u;
        goto label_36e4a4;
    }
    ctx->pc = 0x36E49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E49Cu;
        // 0x36e4a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E49Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E4A4u;
label_36e4a4:
    // 0x36e4a4: 0x0  nop
    ctx->pc = 0x36e4a4u;
    // NOP
label_36e4a8:
    // 0x36e4a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36e4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36e4ac:
    // 0x36e4ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36e4b0:
    // 0x36e4b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e4b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e4b4:
    // 0x36e4b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e4b8:
    // 0x36e4b8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x36e4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_36e4bc:
    // 0x36e4bc: 0xc0fc490  jal         func_3F1240
label_36e4c0:
    if (ctx->pc == 0x36E4C0u) {
        ctx->pc = 0x36E4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4BCu;
        // 0x36e4c0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4C4u;
        goto label_36e4c4;
    }
    ctx->pc = 0x36E4BCu;
    SET_GPR_U32(ctx, 31, 0x36E4C4u);
    ctx->pc = 0x36E4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E4BCu;
    // 0x36e4c0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1240u, 0x36E4BCu, 0x36E4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E4C4u;
label_36e4c4:
    // 0x36e4c4: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e4c8:
    // 0x36e4c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e4cc:
    // 0x36e4cc: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x36e4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_36e4d0:
    // 0x36e4d0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e4d4:
    // 0x36e4d4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e4d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e4d8:
    // 0x36e4d8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e4dc:
    // 0x36e4dc: 0x60f809  jalr        $v1
label_36e4e0:
    if (ctx->pc == 0x36E4E0u) {
        ctx->pc = 0x36E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4DCu;
        // 0x36e4e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4E4u;
        goto label_36e4e4;
    }
    ctx->pc = 0x36E4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E4E4u);
        ctx->pc = 0x36E4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4DCu;
        // 0x36e4e0: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E4DCu, 0x36E4E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E4E4u;
label_36e4e4:
    // 0x36e4e4: 0xc115d3c  jal         func_4574F0
label_36e4e8:
    if (ctx->pc == 0x36E4E8u) {
        ctx->pc = 0x36E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4E4u;
        // 0x36e4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4ECu;
        goto label_36e4ec;
    }
    ctx->pc = 0x36E4E4u;
    SET_GPR_U32(ctx, 31, 0x36E4ECu);
    ctx->pc = 0x36E4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E4E4u;
    // 0x36e4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36E4E4u, 0x36E4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E4ECu;
label_36e4ec:
    // 0x36e4ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36e4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e4f0:
    // 0x36e4f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e4f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e4f4:
    // 0x36e4f4: 0x3e00008  jr          $ra
label_36e4f8:
    if (ctx->pc == 0x36E4F8u) {
        ctx->pc = 0x36E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4F4u;
        // 0x36e4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E4FCu;
        goto label_36e4fc;
    }
    ctx->pc = 0x36E4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E4F4u;
        // 0x36e4f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E4F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E4FCu;
label_36e4fc:
    // 0x36e4fc: 0x0  nop
    ctx->pc = 0x36e4fcu;
    // NOP
label_36e500:
    // 0x36e500: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36e500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36e504:
    // 0x36e504: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e504u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e508:
    // 0x36e508: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36e508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36e50c:
    // 0x36e50c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x36e50cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_36e510:
    // 0x36e510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e514:
    // 0x36e514: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36e514u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36e518:
    // 0x36e518: 0x8e070024  lw          $a3, 0x24($s0)
    ctx->pc = 0x36e518u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_36e51c:
    // 0x36e51c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e520:
    // 0x36e520: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e524:
    // 0x36e524: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e528:
    // 0x36e528: 0x60f809  jalr        $v1
label_36e52c:
    if (ctx->pc == 0x36E52Cu) {
        ctx->pc = 0x36E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E528u;
        // 0x36e52c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E530u;
        goto label_36e530;
    }
    ctx->pc = 0x36E528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E530u);
        ctx->pc = 0x36E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E528u;
        // 0x36e52c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E528u, 0x36E530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E530u;
label_36e530:
    // 0x36e530: 0xc115d3c  jal         func_4574F0
label_36e534:
    if (ctx->pc == 0x36E534u) {
        ctx->pc = 0x36E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E530u;
        // 0x36e534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E538u;
        goto label_36e538;
    }
    ctx->pc = 0x36E530u;
    SET_GPR_U32(ctx, 31, 0x36E538u);
    ctx->pc = 0x36E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36E530u;
    // 0x36e534: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36E530u, 0x36E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36E538u;
label_36e538:
    // 0x36e538: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36e538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e53c:
    // 0x36e53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e540:
    // 0x36e540: 0x3e00008  jr          $ra
label_36e544:
    if (ctx->pc == 0x36E544u) {
        ctx->pc = 0x36E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E540u;
        // 0x36e544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E548u;
        goto label_36e548;
    }
    ctx->pc = 0x36E540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E540u;
        // 0x36e544: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36E548u;
label_36e548:
    // 0x36e548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36e548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36e54c:
    // 0x36e54c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x36e54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36e550:
    // 0x36e550: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36e550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36e554:
    // 0x36e554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36e554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36e558:
    // 0x36e558: 0x14c2000a  bne         $a2, $v0, . + 4 + (0xA << 2)
label_36e55c:
    if (ctx->pc == 0x36E55Cu) {
        ctx->pc = 0x36E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E558u;
        // 0x36e55c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E560u;
        goto label_36e560;
    }
    ctx->pc = 0x36E558u;
    {
        const bool branch_taken_0x36e558 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x36E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E558u;
        // 0x36e55c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e558) {
            ctx->pc = 0x36E584u;
            goto label_36e584;
        }
    }
    ctx->pc = 0x36E560u;
label_36e560:
    // 0x36e560: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36e560u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36e564:
    // 0x36e564: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x36e564u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36e568:
    // 0x36e568: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e56c:
    // 0x36e56c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e56cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e570:
    // 0x36e570: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e570u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e574:
    // 0x36e574: 0x60f809  jalr        $v1
label_36e578:
    if (ctx->pc == 0x36E578u) {
        ctx->pc = 0x36E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E574u;
        // 0x36e578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E57Cu;
        goto label_36e57c;
    }
    ctx->pc = 0x36E574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E57Cu);
        ctx->pc = 0x36E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E574u;
        // 0x36e578: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E574u, 0x36E57Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E57Cu;
label_36e57c:
    // 0x36e57c: 0x10000009  b           . + 4 + (0x9 << 2)
label_36e580:
    if (ctx->pc == 0x36E580u) {
        ctx->pc = 0x36E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E57Cu;
        // 0x36e580: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E584u;
        goto label_36e584;
    }
    ctx->pc = 0x36E57Cu;
    {
        const bool branch_taken_0x36e57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E57Cu;
        // 0x36e580: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36e57c) {
            ctx->pc = 0x36E5A4u;
            goto label_36e5a4;
        }
    }
    ctx->pc = 0x36E584u;
label_36e584:
    // 0x36e584: 0x8e070014  lw          $a3, 0x14($s0)
    ctx->pc = 0x36e584u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36e588:
    // 0x36e588: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36e588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36e58c:
    // 0x36e58c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36e58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36e590:
    // 0x36e590: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36e590u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36e594:
    // 0x36e594: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36e594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36e598:
    // 0x36e598: 0x60f809  jalr        $v1
label_36e59c:
    if (ctx->pc == 0x36E59Cu) {
        ctx->pc = 0x36E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E598u;
        // 0x36e59c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E5A0u;
        goto label_36e5a0;
    }
    ctx->pc = 0x36E598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36E5A0u);
        ctx->pc = 0x36E59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E598u;
        // 0x36e59c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E598u, 0x36E5A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36E5A0u;
label_36e5a0:
    // 0x36e5a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36e5a4:
    // 0x36e5a4: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x36e5a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_36e5a8:
    // 0x36e5a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36e5a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36e5ac:
    // 0x36e5ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36e5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36e5b0:
    // 0x36e5b0: 0x3e00008  jr          $ra
label_36e5b4:
    if (ctx->pc == 0x36E5B4u) {
        ctx->pc = 0x36E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E5B0u;
        // 0x36e5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36E5B8u;
        goto label_fallthrough_0x36e5b0;
    }
    ctx->pc = 0x36E5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36E5B0u;
        // 0x36e5b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36E5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36e5b0:
    ctx->pc = 0x36E5B8u;
}
