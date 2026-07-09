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

// Function: sub_0039E278
// Address: 0x39e278 - 0x39e628
void sub_0039E278_0x39e278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039E278_0x39e278");
#endif

    switch (ctx->pc) {
        case 0x39e278u: goto label_39e278;
        case 0x39e27cu: goto label_39e27c;
        case 0x39e280u: goto label_39e280;
        case 0x39e284u: goto label_39e284;
        case 0x39e288u: goto label_39e288;
        case 0x39e28cu: goto label_39e28c;
        case 0x39e290u: goto label_39e290;
        case 0x39e294u: goto label_39e294;
        case 0x39e298u: goto label_39e298;
        case 0x39e29cu: goto label_39e29c;
        case 0x39e2a0u: goto label_39e2a0;
        case 0x39e2a4u: goto label_39e2a4;
        case 0x39e2a8u: goto label_39e2a8;
        case 0x39e2acu: goto label_39e2ac;
        case 0x39e2b0u: goto label_39e2b0;
        case 0x39e2b4u: goto label_39e2b4;
        case 0x39e2b8u: goto label_39e2b8;
        case 0x39e2bcu: goto label_39e2bc;
        case 0x39e2c0u: goto label_39e2c0;
        case 0x39e2c4u: goto label_39e2c4;
        case 0x39e2c8u: goto label_39e2c8;
        case 0x39e2ccu: goto label_39e2cc;
        case 0x39e2d0u: goto label_39e2d0;
        case 0x39e2d4u: goto label_39e2d4;
        case 0x39e2d8u: goto label_39e2d8;
        case 0x39e2dcu: goto label_39e2dc;
        case 0x39e2e0u: goto label_39e2e0;
        case 0x39e2e4u: goto label_39e2e4;
        case 0x39e2e8u: goto label_39e2e8;
        case 0x39e2ecu: goto label_39e2ec;
        case 0x39e2f0u: goto label_39e2f0;
        case 0x39e2f4u: goto label_39e2f4;
        case 0x39e2f8u: goto label_39e2f8;
        case 0x39e2fcu: goto label_39e2fc;
        case 0x39e300u: goto label_39e300;
        case 0x39e304u: goto label_39e304;
        case 0x39e308u: goto label_39e308;
        case 0x39e30cu: goto label_39e30c;
        case 0x39e310u: goto label_39e310;
        case 0x39e314u: goto label_39e314;
        case 0x39e318u: goto label_39e318;
        case 0x39e31cu: goto label_39e31c;
        case 0x39e320u: goto label_39e320;
        case 0x39e324u: goto label_39e324;
        case 0x39e328u: goto label_39e328;
        case 0x39e32cu: goto label_39e32c;
        case 0x39e330u: goto label_39e330;
        case 0x39e334u: goto label_39e334;
        case 0x39e338u: goto label_39e338;
        case 0x39e33cu: goto label_39e33c;
        case 0x39e340u: goto label_39e340;
        case 0x39e344u: goto label_39e344;
        case 0x39e348u: goto label_39e348;
        case 0x39e34cu: goto label_39e34c;
        case 0x39e350u: goto label_39e350;
        case 0x39e354u: goto label_39e354;
        case 0x39e358u: goto label_39e358;
        case 0x39e35cu: goto label_39e35c;
        case 0x39e360u: goto label_39e360;
        case 0x39e364u: goto label_39e364;
        case 0x39e368u: goto label_39e368;
        case 0x39e36cu: goto label_39e36c;
        case 0x39e370u: goto label_39e370;
        case 0x39e374u: goto label_39e374;
        case 0x39e378u: goto label_39e378;
        case 0x39e37cu: goto label_39e37c;
        case 0x39e380u: goto label_39e380;
        case 0x39e384u: goto label_39e384;
        case 0x39e388u: goto label_39e388;
        case 0x39e38cu: goto label_39e38c;
        case 0x39e390u: goto label_39e390;
        case 0x39e394u: goto label_39e394;
        case 0x39e398u: goto label_39e398;
        case 0x39e39cu: goto label_39e39c;
        case 0x39e3a0u: goto label_39e3a0;
        case 0x39e3a4u: goto label_39e3a4;
        case 0x39e3a8u: goto label_39e3a8;
        case 0x39e3acu: goto label_39e3ac;
        case 0x39e3b0u: goto label_39e3b0;
        case 0x39e3b4u: goto label_39e3b4;
        case 0x39e3b8u: goto label_39e3b8;
        case 0x39e3bcu: goto label_39e3bc;
        case 0x39e3c0u: goto label_39e3c0;
        case 0x39e3c4u: goto label_39e3c4;
        case 0x39e3c8u: goto label_39e3c8;
        case 0x39e3ccu: goto label_39e3cc;
        case 0x39e3d0u: goto label_39e3d0;
        case 0x39e3d4u: goto label_39e3d4;
        case 0x39e3d8u: goto label_39e3d8;
        case 0x39e3dcu: goto label_39e3dc;
        case 0x39e3e0u: goto label_39e3e0;
        case 0x39e3e4u: goto label_39e3e4;
        case 0x39e3e8u: goto label_39e3e8;
        case 0x39e3ecu: goto label_39e3ec;
        case 0x39e3f0u: goto label_39e3f0;
        case 0x39e3f4u: goto label_39e3f4;
        case 0x39e3f8u: goto label_39e3f8;
        case 0x39e3fcu: goto label_39e3fc;
        case 0x39e400u: goto label_39e400;
        case 0x39e404u: goto label_39e404;
        case 0x39e408u: goto label_39e408;
        case 0x39e40cu: goto label_39e40c;
        case 0x39e410u: goto label_39e410;
        case 0x39e414u: goto label_39e414;
        case 0x39e418u: goto label_39e418;
        case 0x39e41cu: goto label_39e41c;
        case 0x39e420u: goto label_39e420;
        case 0x39e424u: goto label_39e424;
        case 0x39e428u: goto label_39e428;
        case 0x39e42cu: goto label_39e42c;
        case 0x39e430u: goto label_39e430;
        case 0x39e434u: goto label_39e434;
        case 0x39e438u: goto label_39e438;
        case 0x39e43cu: goto label_39e43c;
        case 0x39e440u: goto label_39e440;
        case 0x39e444u: goto label_39e444;
        case 0x39e448u: goto label_39e448;
        case 0x39e44cu: goto label_39e44c;
        case 0x39e450u: goto label_39e450;
        case 0x39e454u: goto label_39e454;
        case 0x39e458u: goto label_39e458;
        case 0x39e45cu: goto label_39e45c;
        case 0x39e460u: goto label_39e460;
        case 0x39e464u: goto label_39e464;
        case 0x39e468u: goto label_39e468;
        case 0x39e46cu: goto label_39e46c;
        case 0x39e470u: goto label_39e470;
        case 0x39e474u: goto label_39e474;
        case 0x39e478u: goto label_39e478;
        case 0x39e47cu: goto label_39e47c;
        case 0x39e480u: goto label_39e480;
        case 0x39e484u: goto label_39e484;
        case 0x39e488u: goto label_39e488;
        case 0x39e48cu: goto label_39e48c;
        case 0x39e490u: goto label_39e490;
        case 0x39e494u: goto label_39e494;
        case 0x39e498u: goto label_39e498;
        case 0x39e49cu: goto label_39e49c;
        case 0x39e4a0u: goto label_39e4a0;
        case 0x39e4a4u: goto label_39e4a4;
        case 0x39e4a8u: goto label_39e4a8;
        case 0x39e4acu: goto label_39e4ac;
        case 0x39e4b0u: goto label_39e4b0;
        case 0x39e4b4u: goto label_39e4b4;
        case 0x39e4b8u: goto label_39e4b8;
        case 0x39e4bcu: goto label_39e4bc;
        case 0x39e4c0u: goto label_39e4c0;
        case 0x39e4c4u: goto label_39e4c4;
        case 0x39e4c8u: goto label_39e4c8;
        case 0x39e4ccu: goto label_39e4cc;
        case 0x39e4d0u: goto label_39e4d0;
        case 0x39e4d4u: goto label_39e4d4;
        case 0x39e4d8u: goto label_39e4d8;
        case 0x39e4dcu: goto label_39e4dc;
        case 0x39e4e0u: goto label_39e4e0;
        case 0x39e4e4u: goto label_39e4e4;
        case 0x39e4e8u: goto label_39e4e8;
        case 0x39e4ecu: goto label_39e4ec;
        case 0x39e4f0u: goto label_39e4f0;
        case 0x39e4f4u: goto label_39e4f4;
        case 0x39e4f8u: goto label_39e4f8;
        case 0x39e4fcu: goto label_39e4fc;
        case 0x39e500u: goto label_39e500;
        case 0x39e504u: goto label_39e504;
        case 0x39e508u: goto label_39e508;
        case 0x39e50cu: goto label_39e50c;
        case 0x39e510u: goto label_39e510;
        case 0x39e514u: goto label_39e514;
        case 0x39e518u: goto label_39e518;
        case 0x39e51cu: goto label_39e51c;
        case 0x39e520u: goto label_39e520;
        case 0x39e524u: goto label_39e524;
        case 0x39e528u: goto label_39e528;
        case 0x39e52cu: goto label_39e52c;
        case 0x39e530u: goto label_39e530;
        case 0x39e534u: goto label_39e534;
        case 0x39e538u: goto label_39e538;
        case 0x39e53cu: goto label_39e53c;
        case 0x39e540u: goto label_39e540;
        case 0x39e544u: goto label_39e544;
        case 0x39e548u: goto label_39e548;
        case 0x39e54cu: goto label_39e54c;
        case 0x39e550u: goto label_39e550;
        case 0x39e554u: goto label_39e554;
        case 0x39e558u: goto label_39e558;
        case 0x39e55cu: goto label_39e55c;
        case 0x39e560u: goto label_39e560;
        case 0x39e564u: goto label_39e564;
        case 0x39e568u: goto label_39e568;
        case 0x39e56cu: goto label_39e56c;
        case 0x39e570u: goto label_39e570;
        case 0x39e574u: goto label_39e574;
        case 0x39e578u: goto label_39e578;
        case 0x39e57cu: goto label_39e57c;
        case 0x39e580u: goto label_39e580;
        case 0x39e584u: goto label_39e584;
        case 0x39e588u: goto label_39e588;
        case 0x39e58cu: goto label_39e58c;
        case 0x39e590u: goto label_39e590;
        case 0x39e594u: goto label_39e594;
        case 0x39e598u: goto label_39e598;
        case 0x39e59cu: goto label_39e59c;
        case 0x39e5a0u: goto label_39e5a0;
        case 0x39e5a4u: goto label_39e5a4;
        case 0x39e5a8u: goto label_39e5a8;
        case 0x39e5acu: goto label_39e5ac;
        case 0x39e5b0u: goto label_39e5b0;
        case 0x39e5b4u: goto label_39e5b4;
        case 0x39e5b8u: goto label_39e5b8;
        case 0x39e5bcu: goto label_39e5bc;
        case 0x39e5c0u: goto label_39e5c0;
        case 0x39e5c4u: goto label_39e5c4;
        case 0x39e5c8u: goto label_39e5c8;
        case 0x39e5ccu: goto label_39e5cc;
        case 0x39e5d0u: goto label_39e5d0;
        case 0x39e5d4u: goto label_39e5d4;
        case 0x39e5d8u: goto label_39e5d8;
        case 0x39e5dcu: goto label_39e5dc;
        case 0x39e5e0u: goto label_39e5e0;
        case 0x39e5e4u: goto label_39e5e4;
        case 0x39e5e8u: goto label_39e5e8;
        case 0x39e5ecu: goto label_39e5ec;
        case 0x39e5f0u: goto label_39e5f0;
        case 0x39e5f4u: goto label_39e5f4;
        case 0x39e5f8u: goto label_39e5f8;
        case 0x39e5fcu: goto label_39e5fc;
        case 0x39e600u: goto label_39e600;
        case 0x39e604u: goto label_39e604;
        case 0x39e608u: goto label_39e608;
        case 0x39e60cu: goto label_39e60c;
        case 0x39e610u: goto label_39e610;
        case 0x39e614u: goto label_39e614;
        case 0x39e618u: goto label_39e618;
        case 0x39e61cu: goto label_39e61c;
        case 0x39e620u: goto label_39e620;
        case 0x39e624u: goto label_39e624;
        default: break;
    }

    ctx->pc = 0x39e278u;

label_39e278:
    // 0x39e278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e27c:
    // 0x39e27c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e280:
    // 0x39e280: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39e284:
    // 0x39e284: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39e284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39e288:
    // 0x39e288: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e288u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e28c:
    // 0x39e28c: 0xc0e3d18  jal         func_38F460
label_39e290:
    if (ctx->pc == 0x39E290u) {
        ctx->pc = 0x39E290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E28Cu;
        // 0x39e290: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E294u;
        goto label_39e294;
    }
    ctx->pc = 0x39E28Cu;
    SET_GPR_U32(ctx, 31, 0x39E294u);
    ctx->pc = 0x39E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E28Cu;
    // 0x39e290: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x39E28Cu, 0x39E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E294u;
label_39e294:
    // 0x39e294: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x39e294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39e298:
    // 0x39e298: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39e29c:
    if (ctx->pc == 0x39E29Cu) {
        ctx->pc = 0x39E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E298u;
        // 0x39e29c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E2A0u;
        goto label_39e2a0;
    }
    ctx->pc = 0x39E298u;
    {
        const bool branch_taken_0x39e298 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E298u;
        // 0x39e29c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e298) {
            ctx->pc = 0x39E2B4u;
            goto label_39e2b4;
        }
    }
    ctx->pc = 0x39E2A0u;
label_39e2a0:
    // 0x39e2a0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39e2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39e2a4:
    // 0x39e2a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39e2a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39e2a8:
    // 0x39e2a8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39e2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39e2ac:
    // 0x39e2ac: 0x60f809  jalr        $v1
label_39e2b0:
    if (ctx->pc == 0x39E2B0u) {
        ctx->pc = 0x39E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2ACu;
        // 0x39e2b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E2B4u;
        goto label_39e2b4;
    }
    ctx->pc = 0x39E2ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39E2B4u);
        ctx->pc = 0x39E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2ACu;
        // 0x39e2b0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E2ACu, 0x39E2B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E2B4u;
label_39e2b4:
    // 0x39e2b4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x39e2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_39e2b8:
    // 0x39e2b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e2b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e2bc:
    // 0x39e2bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e2bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e2c0:
    // 0x39e2c0: 0x3e00008  jr          $ra
label_39e2c4:
    if (ctx->pc == 0x39E2C4u) {
        ctx->pc = 0x39E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2C0u;
        // 0x39e2c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E2C8u;
        goto label_39e2c8;
    }
    ctx->pc = 0x39E2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2C0u;
        // 0x39e2c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E2C8u;
label_39e2c8:
    // 0x39e2c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e2cc:
    // 0x39e2cc: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39e2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39e2d0:
    // 0x39e2d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39e2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39e2d4:
    // 0x39e2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39e2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39e2d8:
    // 0x39e2d8: 0xaf823b80  sw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15232), GPR_U32(ctx, 2));
label_39e2dc:
    // 0x39e2dc: 0xc0e9538  jal         func_3A54E0
label_39e2e0:
    if (ctx->pc == 0x39E2E0u) {
        ctx->pc = 0x39E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2DCu;
        // 0x39e2e0: 0x24a54320  addiu       $a1, $a1, 0x4320 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17184));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E2E4u;
        goto label_39e2e4;
    }
    ctx->pc = 0x39E2DCu;
    SET_GPR_U32(ctx, 31, 0x39E2E4u);
    ctx->pc = 0x39E2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E2DCu;
    // 0x39e2e0: 0x24a54320  addiu       $a1, $a1, 0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39E2DCu, 0x39E2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E2E4u;
label_39e2e4:
    // 0x39e2e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e2e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e2e8:
    // 0x39e2e8: 0x3e00008  jr          $ra
label_39e2ec:
    if (ctx->pc == 0x39E2ECu) {
        ctx->pc = 0x39E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2E8u;
        // 0x39e2ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E2F0u;
        goto label_39e2f0;
    }
    ctx->pc = 0x39E2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2E8u;
        // 0x39e2ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E2E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E2F0u;
label_39e2f0:
    // 0x39e2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e2f4:
    // 0x39e2f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e2f8:
    // 0x39e2f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e2fc:
    // 0x39e2fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39e300:
    if (ctx->pc == 0x39E300u) {
        ctx->pc = 0x39E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2FCu;
        // 0x39e300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E304u;
        goto label_39e304;
    }
    ctx->pc = 0x39E2FCu;
    {
        const bool branch_taken_0x39e2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E2FCu;
        // 0x39e300: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e2fc) {
            ctx->pc = 0x39E33Cu;
            goto label_39e33c;
        }
    }
    ctx->pc = 0x39E304u;
label_39e304:
    // 0x39e304: 0xc117170  jal         func_45C5C0
label_39e308:
    if (ctx->pc == 0x39E308u) {
        ctx->pc = 0x39E308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E304u;
        // 0x39e308: 0x8f903b80  lw          $s0, 0x3B80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E30Cu;
        goto label_39e30c;
    }
    ctx->pc = 0x39E304u;
    SET_GPR_U32(ctx, 31, 0x39E30Cu);
    ctx->pc = 0x39E308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E304u;
    // 0x39e308: 0x8f903b80  lw          $s0, 0x3B80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39E304u, 0x39E30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E30Cu;
label_39e30c:
    // 0x39e30c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39e30cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e310:
    // 0x39e310: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39e310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39e314:
    // 0x39e314: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x39e314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_39e318:
    // 0x39e318: 0xc115ce6  jal         func_457398
label_39e31c:
    if (ctx->pc == 0x39E31Cu) {
        ctx->pc = 0x39E31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E318u;
        // 0x39e31c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E320u;
        goto label_39e320;
    }
    ctx->pc = 0x39E318u;
    SET_GPR_U32(ctx, 31, 0x39E320u);
    ctx->pc = 0x39E31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E318u;
    // 0x39e31c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39E318u, 0x39E320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E320u;
label_39e320:
    // 0x39e320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39e320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e324:
    // 0x39e324: 0xc0e2110  jal         func_388440
label_39e328:
    if (ctx->pc == 0x39E328u) {
        ctx->pc = 0x39E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E324u;
        // 0x39e328: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E32Cu;
        goto label_39e32c;
    }
    ctx->pc = 0x39E324u;
    SET_GPR_U32(ctx, 31, 0x39E32Cu);
    ctx->pc = 0x39E328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E324u;
    // 0x39e328: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x388440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x388440u, 0x39E324u, 0x39E32Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E32Cu;
label_39e32c:
    // 0x39e32c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e330:
    // 0x39e330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39e330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e334:
    // 0x39e334: 0xc0e3d10  jal         func_38F440
label_39e338:
    if (ctx->pc == 0x39E338u) {
        ctx->pc = 0x39E338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E334u;
        // 0x39e338: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E33Cu;
        goto label_39e33c;
    }
    ctx->pc = 0x39E334u;
    SET_GPR_U32(ctx, 31, 0x39E33Cu);
    ctx->pc = 0x39E338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E334u;
    // 0x39e338: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x39E334u, 0x39E33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E33Cu;
label_39e33c:
    // 0x39e33c: 0xc0e94f0  jal         func_3A53C0
label_39e340:
    if (ctx->pc == 0x39E340u) {
        ctx->pc = 0x39E344u;
        goto label_39e344;
    }
    ctx->pc = 0x39E33Cu;
    SET_GPR_U32(ctx, 31, 0x39E344u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E33Cu, 0x39E344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E344u;
label_39e344:
    // 0x39e344: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e344u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e348:
    // 0x39e348: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e348u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e34c:
    // 0x39e34c: 0x3e00008  jr          $ra
label_39e350:
    if (ctx->pc == 0x39E350u) {
        ctx->pc = 0x39E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E34Cu;
        // 0x39e350: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E354u;
        goto label_39e354;
    }
    ctx->pc = 0x39E34Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E34Cu;
        // 0x39e350: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E34Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E354u;
label_39e354:
    // 0x39e354: 0x0  nop
    ctx->pc = 0x39e354u;
    // NOP
label_39e358:
    // 0x39e358: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39e358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39e35c:
    // 0x39e35c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e360:
    // 0x39e360: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39e364:
    if (ctx->pc == 0x39E364u) {
        ctx->pc = 0x39E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E360u;
        // 0x39e364: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E368u;
        goto label_39e368;
    }
    ctx->pc = 0x39E360u;
    {
        const bool branch_taken_0x39e360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E360u;
        // 0x39e364: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e360) {
            ctx->pc = 0x39E3A0u;
            goto label_39e3a0;
        }
    }
    ctx->pc = 0x39E368u;
label_39e368:
    // 0x39e368: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
label_39e36c:
    // 0x39e36c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e36cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e370:
    // 0x39e370: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39e370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39e374:
    // 0x39e374: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39e374u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39e378:
    // 0x39e378: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x39e378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_39e37c:
    // 0x39e37c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x39e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_39e380:
    // 0x39e380: 0x40f809  jalr        $v0
label_39e384:
    if (ctx->pc == 0x39E384u) {
        ctx->pc = 0x39E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E380u;
        // 0x39e384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E388u;
        goto label_39e388;
    }
    ctx->pc = 0x39E380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39E388u);
        ctx->pc = 0x39E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E380u;
        // 0x39e384: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E380u, 0x39E388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E388u;
label_39e388:
    // 0x39e388: 0xc0e9520  jal         func_3A5480
label_39e38c:
    if (ctx->pc == 0x39E38Cu) {
        ctx->pc = 0x39E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E388u;
        // 0x39e38c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E390u;
        goto label_39e390;
    }
    ctx->pc = 0x39E388u;
    SET_GPR_U32(ctx, 31, 0x39E390u);
    ctx->pc = 0x39E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E388u;
    // 0x39e38c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E388u, 0x39E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E390u;
label_39e390:
    // 0x39e390: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e390u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e394:
    // 0x39e394: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39e394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39e398:
    // 0x39e398: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e39c:
    if (ctx->pc == 0x39E39Cu) {
        ctx->pc = 0x39E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E398u;
        // 0x39e39c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3A0u;
        goto label_39e3a0;
    }
    ctx->pc = 0x39E398u;
    {
        const bool branch_taken_0x39e398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E398u;
        // 0x39e39c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e398) {
            ctx->pc = 0x39E3A8u;
            goto label_39e3a8;
        }
    }
    ctx->pc = 0x39E3A0u;
label_39e3a0:
    // 0x39e3a0: 0xc0e94f0  jal         func_3A53C0
label_39e3a4:
    if (ctx->pc == 0x39E3A4u) {
        ctx->pc = 0x39E3A8u;
        goto label_39e3a8;
    }
    ctx->pc = 0x39E3A0u;
    SET_GPR_U32(ctx, 31, 0x39E3A8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E3A0u, 0x39E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E3A8u;
label_39e3a8:
    // 0x39e3a8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39e3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39e3ac:
    // 0x39e3ac: 0x3e00008  jr          $ra
label_39e3b0:
    if (ctx->pc == 0x39E3B0u) {
        ctx->pc = 0x39E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3ACu;
        // 0x39e3b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3B4u;
        goto label_39e3b4;
    }
    ctx->pc = 0x39E3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3ACu;
        // 0x39e3b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E3B4u;
label_39e3b4:
    // 0x39e3b4: 0x0  nop
    ctx->pc = 0x39e3b4u;
    // NOP
label_39e3b8:
    // 0x39e3b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39e3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39e3bc:
    // 0x39e3bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e3c0:
    // 0x39e3c0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
label_39e3c4:
    if (ctx->pc == 0x39E3C4u) {
        ctx->pc = 0x39E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3C0u;
        // 0x39e3c4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3C8u;
        goto label_39e3c8;
    }
    ctx->pc = 0x39E3C0u;
    {
        const bool branch_taken_0x39e3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3C0u;
        // 0x39e3c4: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e3c0) {
            ctx->pc = 0x39E400u;
            goto label_39e400;
        }
    }
    ctx->pc = 0x39E3C8u;
label_39e3c8:
    // 0x39e3c8: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
label_39e3cc:
    // 0x39e3cc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e3d0:
    // 0x39e3d0: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x39e3d0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39e3d4:
    // 0x39e3d4: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x39e3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39e3d8:
    // 0x39e3d8: 0x84a400a8  lh          $a0, 0xA8($a1)
    ctx->pc = 0x39e3d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 168)));
label_39e3dc:
    // 0x39e3dc: 0x8ca200ac  lw          $v0, 0xAC($a1)
    ctx->pc = 0x39e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
label_39e3e0:
    // 0x39e3e0: 0x40f809  jalr        $v0
label_39e3e4:
    if (ctx->pc == 0x39E3E4u) {
        ctx->pc = 0x39E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3E0u;
        // 0x39e3e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3E8u;
        goto label_39e3e8;
    }
    ctx->pc = 0x39E3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39E3E8u);
        ctx->pc = 0x39E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3E0u;
        // 0x39e3e4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E3E0u, 0x39E3E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E3E8u;
label_39e3e8:
    // 0x39e3e8: 0xc0e9520  jal         func_3A5480
label_39e3ec:
    if (ctx->pc == 0x39E3ECu) {
        ctx->pc = 0x39E3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3E8u;
        // 0x39e3ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E3F0u;
        goto label_39e3f0;
    }
    ctx->pc = 0x39E3E8u;
    SET_GPR_U32(ctx, 31, 0x39E3F0u);
    ctx->pc = 0x39E3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E3E8u;
    // 0x39e3ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E3E8u, 0x39E3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E3F0u;
label_39e3f0:
    // 0x39e3f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e3f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e3f4:
    // 0x39e3f4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39e3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39e3f8:
    // 0x39e3f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e3fc:
    if (ctx->pc == 0x39E3FCu) {
        ctx->pc = 0x39E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3F8u;
        // 0x39e3fc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E400u;
        goto label_39e400;
    }
    ctx->pc = 0x39E3F8u;
    {
        const bool branch_taken_0x39e3f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E3F8u;
        // 0x39e3fc: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e3f8) {
            ctx->pc = 0x39E408u;
            goto label_39e408;
        }
    }
    ctx->pc = 0x39E400u;
label_39e400:
    // 0x39e400: 0xc0e94f0  jal         func_3A53C0
label_39e404:
    if (ctx->pc == 0x39E404u) {
        ctx->pc = 0x39E408u;
        goto label_39e408;
    }
    ctx->pc = 0x39E400u;
    SET_GPR_U32(ctx, 31, 0x39E408u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E400u, 0x39E408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E408u;
label_39e408:
    // 0x39e408: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39e408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39e40c:
    // 0x39e40c: 0x3e00008  jr          $ra
label_39e410:
    if (ctx->pc == 0x39E410u) {
        ctx->pc = 0x39E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E40Cu;
        // 0x39e410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E414u;
        goto label_39e414;
    }
    ctx->pc = 0x39E40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E40Cu;
        // 0x39e410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E414u;
label_39e414:
    // 0x39e414: 0x0  nop
    ctx->pc = 0x39e414u;
    // NOP
label_39e418:
    // 0x39e418: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e41c:
    // 0x39e41c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e420:
    // 0x39e420: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39e424:
    if (ctx->pc == 0x39E424u) {
        ctx->pc = 0x39E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E420u;
        // 0x39e424: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E428u;
        goto label_39e428;
    }
    ctx->pc = 0x39E420u;
    {
        const bool branch_taken_0x39e420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E420u;
        // 0x39e424: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e420) {
            ctx->pc = 0x39E434u;
            goto label_39e434;
        }
    }
    ctx->pc = 0x39E428u;
label_39e428:
    // 0x39e428: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
label_39e42c:
    // 0x39e42c: 0xc0e21ca  jal         func_388728
label_39e430:
    if (ctx->pc == 0x39E430u) {
        ctx->pc = 0x39E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E42Cu;
        // 0x39e430: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E434u;
        goto label_39e434;
    }
    ctx->pc = 0x39E42Cu;
    SET_GPR_U32(ctx, 31, 0x39E434u);
    ctx->pc = 0x39E430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E42Cu;
    // 0x39e430: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x388728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x388728u, 0x39E42Cu, 0x39E434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E434u;
label_39e434:
    // 0x39e434: 0xc0e94f0  jal         func_3A53C0
label_39e438:
    if (ctx->pc == 0x39E438u) {
        ctx->pc = 0x39E43Cu;
        goto label_39e43c;
    }
    ctx->pc = 0x39E434u;
    SET_GPR_U32(ctx, 31, 0x39E43Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E434u, 0x39E43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E43Cu;
label_39e43c:
    // 0x39e43c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e440:
    // 0x39e440: 0x3e00008  jr          $ra
label_39e444:
    if (ctx->pc == 0x39E444u) {
        ctx->pc = 0x39E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E440u;
        // 0x39e444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E448u;
        goto label_39e448;
    }
    ctx->pc = 0x39E440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E440u;
        // 0x39e444: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E448u;
label_39e448:
    // 0x39e448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e44c:
    // 0x39e44c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e450:
    // 0x39e450: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39e454:
    if (ctx->pc == 0x39E454u) {
        ctx->pc = 0x39E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E450u;
        // 0x39e454: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E458u;
        goto label_39e458;
    }
    ctx->pc = 0x39E450u;
    {
        const bool branch_taken_0x39e450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E450u;
        // 0x39e454: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e450) {
            ctx->pc = 0x39E464u;
            goto label_39e464;
        }
    }
    ctx->pc = 0x39E458u;
label_39e458:
    // 0x39e458: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
label_39e45c:
    // 0x39e45c: 0xc0e21ee  jal         func_3887B8
label_39e460:
    if (ctx->pc == 0x39E460u) {
        ctx->pc = 0x39E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E45Cu;
        // 0x39e460: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E464u;
        goto label_39e464;
    }
    ctx->pc = 0x39E45Cu;
    SET_GPR_U32(ctx, 31, 0x39E464u);
    ctx->pc = 0x39E460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E45Cu;
    // 0x39e460: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3887B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3887B8u, 0x39E45Cu, 0x39E464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E464u;
label_39e464:
    // 0x39e464: 0xc0e94f0  jal         func_3A53C0
label_39e468:
    if (ctx->pc == 0x39E468u) {
        ctx->pc = 0x39E46Cu;
        goto label_39e46c;
    }
    ctx->pc = 0x39E464u;
    SET_GPR_U32(ctx, 31, 0x39E46Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E464u, 0x39E46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E46Cu;
label_39e46c:
    // 0x39e46c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e46cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e470:
    // 0x39e470: 0x3e00008  jr          $ra
label_39e474:
    if (ctx->pc == 0x39E474u) {
        ctx->pc = 0x39E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E470u;
        // 0x39e474: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E478u;
        goto label_39e478;
    }
    ctx->pc = 0x39E470u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E470u;
        // 0x39e474: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E478u;
label_39e478:
    // 0x39e478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e47c:
    // 0x39e47c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e480:
    // 0x39e480: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_39e484:
    if (ctx->pc == 0x39E484u) {
        ctx->pc = 0x39E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E480u;
        // 0x39e484: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E488u;
        goto label_39e488;
    }
    ctx->pc = 0x39E480u;
    {
        const bool branch_taken_0x39e480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E480u;
        // 0x39e484: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e480) {
            ctx->pc = 0x39E494u;
            goto label_39e494;
        }
    }
    ctx->pc = 0x39E488u;
label_39e488:
    // 0x39e488: 0x8f823b80  lw          $v0, 0x3B80($gp)
    ctx->pc = 0x39e488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
label_39e48c:
    // 0x39e48c: 0xc0e2212  jal         func_388848
label_39e490:
    if (ctx->pc == 0x39E490u) {
        ctx->pc = 0x39E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E48Cu;
        // 0x39e490: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E494u;
        goto label_39e494;
    }
    ctx->pc = 0x39E48Cu;
    SET_GPR_U32(ctx, 31, 0x39E494u);
    ctx->pc = 0x39E490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E48Cu;
    // 0x39e490: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x388848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x388848u, 0x39E48Cu, 0x39E494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E494u;
label_39e494:
    // 0x39e494: 0xc0e94f0  jal         func_3A53C0
label_39e498:
    if (ctx->pc == 0x39E498u) {
        ctx->pc = 0x39E49Cu;
        goto label_39e49c;
    }
    ctx->pc = 0x39E494u;
    SET_GPR_U32(ctx, 31, 0x39E49Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E494u, 0x39E49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E49Cu;
label_39e49c:
    // 0x39e49c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e49cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e4a0:
    // 0x39e4a0: 0x3e00008  jr          $ra
label_39e4a4:
    if (ctx->pc == 0x39E4A4u) {
        ctx->pc = 0x39E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4A0u;
        // 0x39e4a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E4A8u;
        goto label_39e4a8;
    }
    ctx->pc = 0x39E4A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4A0u;
        // 0x39e4a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E4A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E4A8u;
label_39e4a8:
    // 0x39e4a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e4ac:
    // 0x39e4ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e4b0:
    // 0x39e4b0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39e4b4:
    if (ctx->pc == 0x39E4B4u) {
        ctx->pc = 0x39E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4B0u;
        // 0x39e4b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E4B8u;
        goto label_39e4b8;
    }
    ctx->pc = 0x39E4B0u;
    {
        const bool branch_taken_0x39e4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4B0u;
        // 0x39e4b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e4b0) {
            ctx->pc = 0x39E4C0u;
            goto label_39e4c0;
        }
    }
    ctx->pc = 0x39E4B8u;
label_39e4b8:
    // 0x39e4b8: 0xc0e789e  jal         func_39E278
label_39e4bc:
    if (ctx->pc == 0x39E4BCu) {
        ctx->pc = 0x39E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4B8u;
        // 0x39e4bc: 0x8f843b80  lw          $a0, 0x3B80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E4C0u;
        goto label_39e4c0;
    }
    ctx->pc = 0x39E4B8u;
    SET_GPR_U32(ctx, 31, 0x39E4C0u);
    ctx->pc = 0x39E4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E4B8u;
    // 0x39e4bc: 0x8f843b80  lw          $a0, 0x3B80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39E278u;
    goto label_39e278;
    ctx->pc = 0x39E4C0u;
label_39e4c0:
    // 0x39e4c0: 0xc0e94f0  jal         func_3A53C0
label_39e4c4:
    if (ctx->pc == 0x39E4C4u) {
        ctx->pc = 0x39E4C8u;
        goto label_39e4c8;
    }
    ctx->pc = 0x39E4C0u;
    SET_GPR_U32(ctx, 31, 0x39E4C8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E4C0u, 0x39E4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E4C8u;
label_39e4c8:
    // 0x39e4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e4cc:
    // 0x39e4cc: 0x3e00008  jr          $ra
label_39e4d0:
    if (ctx->pc == 0x39E4D0u) {
        ctx->pc = 0x39E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4CCu;
        // 0x39e4d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E4D4u;
        goto label_39e4d4;
    }
    ctx->pc = 0x39E4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4CCu;
        // 0x39e4d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E4D4u;
label_39e4d4:
    // 0x39e4d4: 0x0  nop
    ctx->pc = 0x39e4d4u;
    // NOP
label_39e4d8:
    // 0x39e4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39e4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39e4dc:
    // 0x39e4dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e4e0:
    // 0x39e4e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_39e4e4:
    if (ctx->pc == 0x39E4E4u) {
        ctx->pc = 0x39E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4E0u;
        // 0x39e4e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E4E8u;
        goto label_39e4e8;
    }
    ctx->pc = 0x39E4E0u;
    {
        const bool branch_taken_0x39e4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4E0u;
        // 0x39e4e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e4e0) {
            ctx->pc = 0x39E500u;
            goto label_39e500;
        }
    }
    ctx->pc = 0x39E4E8u;
label_39e4e8:
    // 0x39e4e8: 0xc115bf4  jal         func_456FD0
label_39e4ec:
    if (ctx->pc == 0x39E4ECu) {
        ctx->pc = 0x39E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4E8u;
        // 0x39e4ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E4F0u;
        goto label_39e4f0;
    }
    ctx->pc = 0x39E4E8u;
    SET_GPR_U32(ctx, 31, 0x39E4F0u);
    ctx->pc = 0x39E4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E4E8u;
    // 0x39e4ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456FD0u, 0x39E4E8u, 0x39E4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E4F0u;
label_39e4f0:
    // 0x39e4f0: 0xc0e9516  jal         func_3A5458
label_39e4f4:
    if (ctx->pc == 0x39E4F4u) {
        ctx->pc = 0x39E4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4F0u;
        // 0x39e4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E4F8u;
        goto label_39e4f8;
    }
    ctx->pc = 0x39E4F0u;
    SET_GPR_U32(ctx, 31, 0x39E4F8u);
    ctx->pc = 0x39E4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E4F0u;
    // 0x39e4f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x39E4F0u, 0x39E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E4F8u;
label_39e4f8:
    // 0x39e4f8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39e4fc:
    if (ctx->pc == 0x39E4FCu) {
        ctx->pc = 0x39E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4F8u;
        // 0x39e4fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E500u;
        goto label_39e500;
    }
    ctx->pc = 0x39E4F8u;
    {
        const bool branch_taken_0x39e4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E4F8u;
        // 0x39e4fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e4f8) {
            ctx->pc = 0x39E50Cu;
            goto label_39e50c;
        }
    }
    ctx->pc = 0x39E500u;
label_39e500:
    // 0x39e500: 0xc0e94f0  jal         func_3A53C0
label_39e504:
    if (ctx->pc == 0x39E504u) {
        ctx->pc = 0x39E508u;
        goto label_39e508;
    }
    ctx->pc = 0x39E500u;
    SET_GPR_U32(ctx, 31, 0x39E508u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E500u, 0x39E508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E508u;
label_39e508:
    // 0x39e508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e50c:
    // 0x39e50c: 0x3e00008  jr          $ra
label_39e510:
    if (ctx->pc == 0x39E510u) {
        ctx->pc = 0x39E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E50Cu;
        // 0x39e510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E514u;
        goto label_39e514;
    }
    ctx->pc = 0x39E50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E50Cu;
        // 0x39e510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E514u;
label_39e514:
    // 0x39e514: 0x0  nop
    ctx->pc = 0x39e514u;
    // NOP
label_39e518:
    // 0x39e518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39e518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39e51c:
    // 0x39e51c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e520:
    // 0x39e520: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_39e524:
    if (ctx->pc == 0x39E524u) {
        ctx->pc = 0x39E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E520u;
        // 0x39e524: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E528u;
        goto label_39e528;
    }
    ctx->pc = 0x39E520u;
    {
        const bool branch_taken_0x39e520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E520u;
        // 0x39e524: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e520) {
            ctx->pc = 0x39E548u;
            goto label_39e548;
        }
    }
    ctx->pc = 0x39E528u;
label_39e528:
    // 0x39e528: 0xc115c18  jal         func_457060
label_39e52c:
    if (ctx->pc == 0x39E52Cu) {
        ctx->pc = 0x39E530u;
        goto label_39e530;
    }
    ctx->pc = 0x39E528u;
    SET_GPR_U32(ctx, 31, 0x39E530u);
    ctx->pc = 0x457060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457060u, 0x39E528u, 0x39E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E530u;
label_39e530:
    // 0x39e530: 0xc0e9520  jal         func_3A5480
label_39e534:
    if (ctx->pc == 0x39E534u) {
        ctx->pc = 0x39E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E530u;
        // 0x39e534: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E538u;
        goto label_39e538;
    }
    ctx->pc = 0x39E530u;
    SET_GPR_U32(ctx, 31, 0x39E538u);
    ctx->pc = 0x39E534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E530u;
    // 0x39e534: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39E530u, 0x39E538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E538u;
label_39e538:
    // 0x39e538: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39e538u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e53c:
    // 0x39e53c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x39e53cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
label_39e540:
    // 0x39e540: 0x10000003  b           . + 4 + (0x3 << 2)
label_39e544:
    if (ctx->pc == 0x39E544u) {
        ctx->pc = 0x39E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E540u;
        // 0x39e544: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E548u;
        goto label_39e548;
    }
    ctx->pc = 0x39E540u;
    {
        const bool branch_taken_0x39e540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E540u;
        // 0x39e544: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e540) {
            ctx->pc = 0x39E550u;
            goto label_39e550;
        }
    }
    ctx->pc = 0x39E548u;
label_39e548:
    // 0x39e548: 0xc0e94f0  jal         func_3A53C0
label_39e54c:
    if (ctx->pc == 0x39E54Cu) {
        ctx->pc = 0x39E550u;
        goto label_39e550;
    }
    ctx->pc = 0x39E548u;
    SET_GPR_U32(ctx, 31, 0x39E550u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E548u, 0x39E550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E550u;
label_39e550:
    // 0x39e550: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x39e550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_39e554:
    // 0x39e554: 0x3e00008  jr          $ra
label_39e558:
    if (ctx->pc == 0x39E558u) {
        ctx->pc = 0x39E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E554u;
        // 0x39e558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E55Cu;
        goto label_39e55c;
    }
    ctx->pc = 0x39E554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E554u;
        // 0x39e558: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E55Cu;
label_39e55c:
    // 0x39e55c: 0x0  nop
    ctx->pc = 0x39e55cu;
    // NOP
label_39e560:
    // 0x39e560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e564:
    // 0x39e564: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e568:
    // 0x39e568: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e56c:
    // 0x39e56c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_39e570:
    if (ctx->pc == 0x39E570u) {
        ctx->pc = 0x39E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E56Cu;
        // 0x39e570: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E574u;
        goto label_39e574;
    }
    ctx->pc = 0x39E56Cu;
    {
        const bool branch_taken_0x39e56c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E56Cu;
        // 0x39e570: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e56c) {
            ctx->pc = 0x39E590u;
            goto label_39e590;
        }
    }
    ctx->pc = 0x39E574u;
label_39e574:
    // 0x39e574: 0xc115c14  jal         func_457050
label_39e578:
    if (ctx->pc == 0x39E578u) {
        ctx->pc = 0x39E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E574u;
        // 0x39e578: 0x8f903b80  lw          $s0, 0x3B80($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E57Cu;
        goto label_39e57c;
    }
    ctx->pc = 0x39E574u;
    SET_GPR_U32(ctx, 31, 0x39E57Cu);
    ctx->pc = 0x39E578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E574u;
    // 0x39e578: 0x8f903b80  lw          $s0, 0x3B80($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457050u, 0x39E574u, 0x39E57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E57Cu;
label_39e57c:
    // 0x39e57c: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_39e580:
    // 0x39e580: 0xc0e2238  jal         func_3888E0
label_39e584:
    if (ctx->pc == 0x39E584u) {
        ctx->pc = 0x39E584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E580u;
        // 0x39e584: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E588u;
        goto label_39e588;
    }
    ctx->pc = 0x39E580u;
    SET_GPR_U32(ctx, 31, 0x39E588u);
    ctx->pc = 0x39E584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E580u;
    // 0x39e584: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3888E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3888E0u, 0x39E580u, 0x39E588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E588u;
label_39e588:
    // 0x39e588: 0xc115c1c  jal         func_457070
label_39e58c:
    if (ctx->pc == 0x39E58Cu) {
        ctx->pc = 0x39E590u;
        goto label_39e590;
    }
    ctx->pc = 0x39E588u;
    SET_GPR_U32(ctx, 31, 0x39E590u);
    ctx->pc = 0x457070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457070u, 0x39E588u, 0x39E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E590u;
label_39e590:
    // 0x39e590: 0xc0e94f0  jal         func_3A53C0
label_39e594:
    if (ctx->pc == 0x39E594u) {
        ctx->pc = 0x39E598u;
        goto label_39e598;
    }
    ctx->pc = 0x39E590u;
    SET_GPR_U32(ctx, 31, 0x39E598u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E590u, 0x39E598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E598u;
label_39e598:
    // 0x39e598: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e598u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e59c:
    // 0x39e59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e5a0:
    // 0x39e5a0: 0x3e00008  jr          $ra
label_39e5a4:
    if (ctx->pc == 0x39E5A4u) {
        ctx->pc = 0x39E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5A0u;
        // 0x39e5a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5A8u;
        goto label_39e5a8;
    }
    ctx->pc = 0x39E5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5A0u;
        // 0x39e5a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E5A8u;
label_39e5a8:
    // 0x39e5a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e5a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e5ac:
    // 0x39e5ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e5b0:
    // 0x39e5b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e5b4:
    // 0x39e5b4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39e5b8:
    if (ctx->pc == 0x39E5B8u) {
        ctx->pc = 0x39E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5B4u;
        // 0x39e5b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5BCu;
        goto label_39e5bc;
    }
    ctx->pc = 0x39E5B4u;
    {
        const bool branch_taken_0x39e5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5B4u;
        // 0x39e5b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e5b4) {
            ctx->pc = 0x39E60Cu;
            goto label_39e60c;
        }
    }
    ctx->pc = 0x39E5BCu;
label_39e5bc:
    // 0x39e5bc: 0xc0e94d2  jal         func_3A5348
label_39e5c0:
    if (ctx->pc == 0x39E5C0u) {
        ctx->pc = 0x39E5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5BCu;
        // 0x39e5c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5C4u;
        goto label_39e5c4;
    }
    ctx->pc = 0x39E5BCu;
    SET_GPR_U32(ctx, 31, 0x39E5C4u);
    ctx->pc = 0x39E5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E5BCu;
    // 0x39e5c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39E5BCu, 0x39E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E5C4u;
label_39e5c4:
    // 0x39e5c4: 0xc115ad6  jal         func_456B58
label_39e5c8:
    if (ctx->pc == 0x39E5C8u) {
        ctx->pc = 0x39E5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5C4u;
        // 0x39e5c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5CCu;
        goto label_39e5cc;
    }
    ctx->pc = 0x39E5C4u;
    SET_GPR_U32(ctx, 31, 0x39E5CCu);
    ctx->pc = 0x39E5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E5C4u;
    // 0x39e5c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39E5C4u, 0x39E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E5CCu;
label_39e5cc:
    // 0x39e5cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x39e5ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_39e5d0:
    // 0x39e5d0: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x39e5d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_39e5d4:
    // 0x39e5d4: 0x8c6500ac  lw          $a1, 0xAC($v1)
    ctx->pc = 0x39e5d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_39e5d8:
    // 0x39e5d8: 0xa0f809  jalr        $a1
label_39e5dc:
    if (ctx->pc == 0x39E5DCu) {
        ctx->pc = 0x39E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5D8u;
        // 0x39e5dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5E0u;
        goto label_39e5e0;
    }
    ctx->pc = 0x39E5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E5E0u);
        ctx->pc = 0x39E5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5D8u;
        // 0x39e5dc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E5D8u, 0x39E5E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E5E0u;
label_39e5e0:
    // 0x39e5e0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e5e4:
    // 0x39e5e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e5e8:
    // 0x39e5e8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x39e5e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_39e5ec:
    // 0x39e5ec: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x39e5ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_39e5f0:
    // 0x39e5f0: 0xc0f809  jalr        $a2
label_39e5f4:
    if (ctx->pc == 0x39E5F4u) {
        ctx->pc = 0x39E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5F0u;
        // 0x39e5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E5F8u;
        goto label_39e5f8;
    }
    ctx->pc = 0x39E5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x39E5F8u);
        ctx->pc = 0x39E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E5F0u;
        // 0x39e5f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E5F0u, 0x39E5F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E5F8u;
label_39e5f8:
    // 0x39e5f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e5fc:
    // 0x39e5fc: 0x8f845a98  lw          $a0, 0x5A98($gp)
    ctx->pc = 0x39e5fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23192)));
label_39e600:
    // 0x39e600: 0xc115d5a  jal         func_457568
label_39e604:
    if (ctx->pc == 0x39E604u) {
        ctx->pc = 0x39E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E600u;
        // 0x39e604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E608u;
        goto label_39e608;
    }
    ctx->pc = 0x39E600u;
    SET_GPR_U32(ctx, 31, 0x39E608u);
    ctx->pc = 0x39E604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E600u;
    // 0x39e604: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x39E600u, 0x39E608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E608u;
label_39e608:
    // 0x39e608: 0xaf905a98  sw          $s0, 0x5A98($gp)
    ctx->pc = 0x39e608u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23192), GPR_U32(ctx, 16));
label_39e60c:
    // 0x39e60c: 0xc0e94f0  jal         func_3A53C0
label_39e610:
    if (ctx->pc == 0x39E610u) {
        ctx->pc = 0x39E614u;
        goto label_39e614;
    }
    ctx->pc = 0x39E60Cu;
    SET_GPR_U32(ctx, 31, 0x39E614u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E60Cu, 0x39E614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E614u;
label_39e614:
    // 0x39e614: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e614u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e618:
    // 0x39e618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e61c:
    // 0x39e61c: 0x3e00008  jr          $ra
label_39e620:
    if (ctx->pc == 0x39E620u) {
        ctx->pc = 0x39E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E61Cu;
        // 0x39e620: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E624u;
        goto label_39e624;
    }
    ctx->pc = 0x39E61Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E61Cu;
        // 0x39e620: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E61Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39E624u;
label_39e624:
    // 0x39e624: 0x0  nop
    ctx->pc = 0x39e624u;
    // NOP
}
