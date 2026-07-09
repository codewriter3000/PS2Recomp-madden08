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

// Function: sub_0034E238
// Address: 0x34e238 - 0x34e618
void sub_0034E238_0x34e238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E238_0x34e238");
#endif

    switch (ctx->pc) {
        case 0x34e238u: goto label_34e238;
        case 0x34e23cu: goto label_34e23c;
        case 0x34e240u: goto label_34e240;
        case 0x34e244u: goto label_34e244;
        case 0x34e248u: goto label_34e248;
        case 0x34e24cu: goto label_34e24c;
        case 0x34e250u: goto label_34e250;
        case 0x34e254u: goto label_34e254;
        case 0x34e258u: goto label_34e258;
        case 0x34e25cu: goto label_34e25c;
        case 0x34e260u: goto label_34e260;
        case 0x34e264u: goto label_34e264;
        case 0x34e268u: goto label_34e268;
        case 0x34e26cu: goto label_34e26c;
        case 0x34e270u: goto label_34e270;
        case 0x34e274u: goto label_34e274;
        case 0x34e278u: goto label_34e278;
        case 0x34e27cu: goto label_34e27c;
        case 0x34e280u: goto label_34e280;
        case 0x34e284u: goto label_34e284;
        case 0x34e288u: goto label_34e288;
        case 0x34e28cu: goto label_34e28c;
        case 0x34e290u: goto label_34e290;
        case 0x34e294u: goto label_34e294;
        case 0x34e298u: goto label_34e298;
        case 0x34e29cu: goto label_34e29c;
        case 0x34e2a0u: goto label_34e2a0;
        case 0x34e2a4u: goto label_34e2a4;
        case 0x34e2a8u: goto label_34e2a8;
        case 0x34e2acu: goto label_34e2ac;
        case 0x34e2b0u: goto label_34e2b0;
        case 0x34e2b4u: goto label_34e2b4;
        case 0x34e2b8u: goto label_34e2b8;
        case 0x34e2bcu: goto label_34e2bc;
        case 0x34e2c0u: goto label_34e2c0;
        case 0x34e2c4u: goto label_34e2c4;
        case 0x34e2c8u: goto label_34e2c8;
        case 0x34e2ccu: goto label_34e2cc;
        case 0x34e2d0u: goto label_34e2d0;
        case 0x34e2d4u: goto label_34e2d4;
        case 0x34e2d8u: goto label_34e2d8;
        case 0x34e2dcu: goto label_34e2dc;
        case 0x34e2e0u: goto label_34e2e0;
        case 0x34e2e4u: goto label_34e2e4;
        case 0x34e2e8u: goto label_34e2e8;
        case 0x34e2ecu: goto label_34e2ec;
        case 0x34e2f0u: goto label_34e2f0;
        case 0x34e2f4u: goto label_34e2f4;
        case 0x34e2f8u: goto label_34e2f8;
        case 0x34e2fcu: goto label_34e2fc;
        case 0x34e300u: goto label_34e300;
        case 0x34e304u: goto label_34e304;
        case 0x34e308u: goto label_34e308;
        case 0x34e30cu: goto label_34e30c;
        case 0x34e310u: goto label_34e310;
        case 0x34e314u: goto label_34e314;
        case 0x34e318u: goto label_34e318;
        case 0x34e31cu: goto label_34e31c;
        case 0x34e320u: goto label_34e320;
        case 0x34e324u: goto label_34e324;
        case 0x34e328u: goto label_34e328;
        case 0x34e32cu: goto label_34e32c;
        case 0x34e330u: goto label_34e330;
        case 0x34e334u: goto label_34e334;
        case 0x34e338u: goto label_34e338;
        case 0x34e33cu: goto label_34e33c;
        case 0x34e340u: goto label_34e340;
        case 0x34e344u: goto label_34e344;
        case 0x34e348u: goto label_34e348;
        case 0x34e34cu: goto label_34e34c;
        case 0x34e350u: goto label_34e350;
        case 0x34e354u: goto label_34e354;
        case 0x34e358u: goto label_34e358;
        case 0x34e35cu: goto label_34e35c;
        case 0x34e360u: goto label_34e360;
        case 0x34e364u: goto label_34e364;
        case 0x34e368u: goto label_34e368;
        case 0x34e36cu: goto label_34e36c;
        case 0x34e370u: goto label_34e370;
        case 0x34e374u: goto label_34e374;
        case 0x34e378u: goto label_34e378;
        case 0x34e37cu: goto label_34e37c;
        case 0x34e380u: goto label_34e380;
        case 0x34e384u: goto label_34e384;
        case 0x34e388u: goto label_34e388;
        case 0x34e38cu: goto label_34e38c;
        case 0x34e390u: goto label_34e390;
        case 0x34e394u: goto label_34e394;
        case 0x34e398u: goto label_34e398;
        case 0x34e39cu: goto label_34e39c;
        case 0x34e3a0u: goto label_34e3a0;
        case 0x34e3a4u: goto label_34e3a4;
        case 0x34e3a8u: goto label_34e3a8;
        case 0x34e3acu: goto label_34e3ac;
        case 0x34e3b0u: goto label_34e3b0;
        case 0x34e3b4u: goto label_34e3b4;
        case 0x34e3b8u: goto label_34e3b8;
        case 0x34e3bcu: goto label_34e3bc;
        case 0x34e3c0u: goto label_34e3c0;
        case 0x34e3c4u: goto label_34e3c4;
        case 0x34e3c8u: goto label_34e3c8;
        case 0x34e3ccu: goto label_34e3cc;
        case 0x34e3d0u: goto label_34e3d0;
        case 0x34e3d4u: goto label_34e3d4;
        case 0x34e3d8u: goto label_34e3d8;
        case 0x34e3dcu: goto label_34e3dc;
        case 0x34e3e0u: goto label_34e3e0;
        case 0x34e3e4u: goto label_34e3e4;
        case 0x34e3e8u: goto label_34e3e8;
        case 0x34e3ecu: goto label_34e3ec;
        case 0x34e3f0u: goto label_34e3f0;
        case 0x34e3f4u: goto label_34e3f4;
        case 0x34e3f8u: goto label_34e3f8;
        case 0x34e3fcu: goto label_34e3fc;
        case 0x34e400u: goto label_34e400;
        case 0x34e404u: goto label_34e404;
        case 0x34e408u: goto label_34e408;
        case 0x34e40cu: goto label_34e40c;
        case 0x34e410u: goto label_34e410;
        case 0x34e414u: goto label_34e414;
        case 0x34e418u: goto label_34e418;
        case 0x34e41cu: goto label_34e41c;
        case 0x34e420u: goto label_34e420;
        case 0x34e424u: goto label_34e424;
        case 0x34e428u: goto label_34e428;
        case 0x34e42cu: goto label_34e42c;
        case 0x34e430u: goto label_34e430;
        case 0x34e434u: goto label_34e434;
        case 0x34e438u: goto label_34e438;
        case 0x34e43cu: goto label_34e43c;
        case 0x34e440u: goto label_34e440;
        case 0x34e444u: goto label_34e444;
        case 0x34e448u: goto label_34e448;
        case 0x34e44cu: goto label_34e44c;
        case 0x34e450u: goto label_34e450;
        case 0x34e454u: goto label_34e454;
        case 0x34e458u: goto label_34e458;
        case 0x34e45cu: goto label_34e45c;
        case 0x34e460u: goto label_34e460;
        case 0x34e464u: goto label_34e464;
        case 0x34e468u: goto label_34e468;
        case 0x34e46cu: goto label_34e46c;
        case 0x34e470u: goto label_34e470;
        case 0x34e474u: goto label_34e474;
        case 0x34e478u: goto label_34e478;
        case 0x34e47cu: goto label_34e47c;
        case 0x34e480u: goto label_34e480;
        case 0x34e484u: goto label_34e484;
        case 0x34e488u: goto label_34e488;
        case 0x34e48cu: goto label_34e48c;
        case 0x34e490u: goto label_34e490;
        case 0x34e494u: goto label_34e494;
        case 0x34e498u: goto label_34e498;
        case 0x34e49cu: goto label_34e49c;
        case 0x34e4a0u: goto label_34e4a0;
        case 0x34e4a4u: goto label_34e4a4;
        case 0x34e4a8u: goto label_34e4a8;
        case 0x34e4acu: goto label_34e4ac;
        case 0x34e4b0u: goto label_34e4b0;
        case 0x34e4b4u: goto label_34e4b4;
        case 0x34e4b8u: goto label_34e4b8;
        case 0x34e4bcu: goto label_34e4bc;
        case 0x34e4c0u: goto label_34e4c0;
        case 0x34e4c4u: goto label_34e4c4;
        case 0x34e4c8u: goto label_34e4c8;
        case 0x34e4ccu: goto label_34e4cc;
        case 0x34e4d0u: goto label_34e4d0;
        case 0x34e4d4u: goto label_34e4d4;
        case 0x34e4d8u: goto label_34e4d8;
        case 0x34e4dcu: goto label_34e4dc;
        case 0x34e4e0u: goto label_34e4e0;
        case 0x34e4e4u: goto label_34e4e4;
        case 0x34e4e8u: goto label_34e4e8;
        case 0x34e4ecu: goto label_34e4ec;
        case 0x34e4f0u: goto label_34e4f0;
        case 0x34e4f4u: goto label_34e4f4;
        case 0x34e4f8u: goto label_34e4f8;
        case 0x34e4fcu: goto label_34e4fc;
        case 0x34e500u: goto label_34e500;
        case 0x34e504u: goto label_34e504;
        case 0x34e508u: goto label_34e508;
        case 0x34e50cu: goto label_34e50c;
        case 0x34e510u: goto label_34e510;
        case 0x34e514u: goto label_34e514;
        case 0x34e518u: goto label_34e518;
        case 0x34e51cu: goto label_34e51c;
        case 0x34e520u: goto label_34e520;
        case 0x34e524u: goto label_34e524;
        case 0x34e528u: goto label_34e528;
        case 0x34e52cu: goto label_34e52c;
        case 0x34e530u: goto label_34e530;
        case 0x34e534u: goto label_34e534;
        case 0x34e538u: goto label_34e538;
        case 0x34e53cu: goto label_34e53c;
        case 0x34e540u: goto label_34e540;
        case 0x34e544u: goto label_34e544;
        case 0x34e548u: goto label_34e548;
        case 0x34e54cu: goto label_34e54c;
        case 0x34e550u: goto label_34e550;
        case 0x34e554u: goto label_34e554;
        case 0x34e558u: goto label_34e558;
        case 0x34e55cu: goto label_34e55c;
        case 0x34e560u: goto label_34e560;
        case 0x34e564u: goto label_34e564;
        case 0x34e568u: goto label_34e568;
        case 0x34e56cu: goto label_34e56c;
        case 0x34e570u: goto label_34e570;
        case 0x34e574u: goto label_34e574;
        case 0x34e578u: goto label_34e578;
        case 0x34e57cu: goto label_34e57c;
        case 0x34e580u: goto label_34e580;
        case 0x34e584u: goto label_34e584;
        case 0x34e588u: goto label_34e588;
        case 0x34e58cu: goto label_34e58c;
        case 0x34e590u: goto label_34e590;
        case 0x34e594u: goto label_34e594;
        case 0x34e598u: goto label_34e598;
        case 0x34e59cu: goto label_34e59c;
        case 0x34e5a0u: goto label_34e5a0;
        case 0x34e5a4u: goto label_34e5a4;
        case 0x34e5a8u: goto label_34e5a8;
        case 0x34e5acu: goto label_34e5ac;
        case 0x34e5b0u: goto label_34e5b0;
        case 0x34e5b4u: goto label_34e5b4;
        case 0x34e5b8u: goto label_34e5b8;
        case 0x34e5bcu: goto label_34e5bc;
        case 0x34e5c0u: goto label_34e5c0;
        case 0x34e5c4u: goto label_34e5c4;
        case 0x34e5c8u: goto label_34e5c8;
        case 0x34e5ccu: goto label_34e5cc;
        case 0x34e5d0u: goto label_34e5d0;
        case 0x34e5d4u: goto label_34e5d4;
        case 0x34e5d8u: goto label_34e5d8;
        case 0x34e5dcu: goto label_34e5dc;
        case 0x34e5e0u: goto label_34e5e0;
        case 0x34e5e4u: goto label_34e5e4;
        case 0x34e5e8u: goto label_34e5e8;
        case 0x34e5ecu: goto label_34e5ec;
        case 0x34e5f0u: goto label_34e5f0;
        case 0x34e5f4u: goto label_34e5f4;
        case 0x34e5f8u: goto label_34e5f8;
        case 0x34e5fcu: goto label_34e5fc;
        case 0x34e600u: goto label_34e600;
        case 0x34e604u: goto label_34e604;
        case 0x34e608u: goto label_34e608;
        case 0x34e60cu: goto label_34e60c;
        case 0x34e610u: goto label_34e610;
        case 0x34e614u: goto label_34e614;
        default: break;
    }

    ctx->pc = 0x34e238u;

label_34e238:
    // 0x34e238: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34e23c:
    // 0x34e23c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34e23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34e240:
    // 0x34e240: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e244:
    // 0x34e244: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x34e244u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34e248:
    // 0x34e248: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34e248u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34e24c:
    // 0x34e24c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34e24cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34e250:
    // 0x34e250: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34e250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34e254:
    // 0x34e254: 0x40f809  jalr        $v0
label_34e258:
    if (ctx->pc == 0x34E258u) {
        ctx->pc = 0x34E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E254u;
        // 0x34e258: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E25Cu;
        goto label_34e25c;
    }
    ctx->pc = 0x34E254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E25Cu);
        ctx->pc = 0x34E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E254u;
        // 0x34e258: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E254u, 0x34E25Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E25Cu;
label_34e25c:
    // 0x34e25c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e25cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e260:
    // 0x34e260: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34e260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e264:
    // 0x34e264: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34e264u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34e268:
    // 0x34e268: 0x8c66002c  lw          $a2, 0x2C($v1)
    ctx->pc = 0x34e268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34e26c:
    // 0x34e26c: 0xc0f809  jalr        $a2
label_34e270:
    if (ctx->pc == 0x34E270u) {
        ctx->pc = 0x34E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E26Cu;
        // 0x34e270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E274u;
        goto label_34e274;
    }
    ctx->pc = 0x34E26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E274u);
        ctx->pc = 0x34E270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E26Cu;
        // 0x34e270: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E26Cu, 0x34E274u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E274u;
label_34e274:
    // 0x34e274: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e274u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e278:
    // 0x34e278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e27c:
    // 0x34e27c: 0x3e00008  jr          $ra
label_34e280:
    if (ctx->pc == 0x34E280u) {
        ctx->pc = 0x34E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E27Cu;
        // 0x34e280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E284u;
        goto label_34e284;
    }
    ctx->pc = 0x34E27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E27Cu;
        // 0x34e280: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E284u;
label_34e284:
    // 0x34e284: 0x0  nop
    ctx->pc = 0x34e284u;
    // NOP
label_34e288:
    // 0x34e288: 0x3e00008  jr          $ra
label_34e28c:
    if (ctx->pc == 0x34E28Cu) {
        ctx->pc = 0x34E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E288u;
        // 0x34e28c: 0x8c820040  lw          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E290u;
        goto label_34e290;
    }
    ctx->pc = 0x34E288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E288u;
        // 0x34e28c: 0x8c820040  lw          $v0, 0x40($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E290u;
label_34e290:
    // 0x34e290: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34e290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34e294:
    // 0x34e294: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34e294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34e298:
    // 0x34e298: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34e298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34e29c:
    // 0x34e29c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34e29cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34e2a0:
    // 0x34e2a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34e2a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34e2a4:
    // 0x34e2a4: 0xc1171ac  jal         func_45C6B0
label_34e2a8:
    if (ctx->pc == 0x34E2A8u) {
        ctx->pc = 0x34E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2A4u;
        // 0x34e2a8: 0x8f9020f0  lw          $s0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E2ACu;
        goto label_34e2ac;
    }
    ctx->pc = 0x34E2A4u;
    SET_GPR_U32(ctx, 31, 0x34E2ACu);
    ctx->pc = 0x34E2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E2A4u;
    // 0x34e2a8: 0x8f9020f0  lw          $s0, 0x20F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34E2A4u, 0x34E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E2ACu;
label_34e2ac:
    // 0x34e2ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e2b0:
    // 0x34e2b0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34e2b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34e2b4:
    // 0x34e2b4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34e2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34e2b8:
    // 0x34e2b8: 0xa0f809  jalr        $a1
label_34e2bc:
    if (ctx->pc == 0x34E2BCu) {
        ctx->pc = 0x34E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2B8u;
        // 0x34e2bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E2C0u;
        goto label_34e2c0;
    }
    ctx->pc = 0x34E2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E2C0u);
        ctx->pc = 0x34E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2B8u;
        // 0x34e2bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E2B8u, 0x34E2C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E2C0u;
label_34e2c0:
    // 0x34e2c0: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_34e2c4:
    if (ctx->pc == 0x34E2C4u) {
        ctx->pc = 0x34E2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2C0u;
        // 0x34e2c4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E2C8u;
        goto label_34e2c8;
    }
    ctx->pc = 0x34E2C0u;
    {
        const bool branch_taken_0x34e2c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e2c0) {
            ctx->pc = 0x34E2C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E2C0u;
            // 0x34e2c4: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E30Cu;
            goto label_34e30c;
        }
    }
    ctx->pc = 0x34E2C8u;
label_34e2c8:
    // 0x34e2c8: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x34e2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_34e2cc:
    // 0x34e2cc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34e2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34e2d0:
    // 0x34e2d0: 0xc0d7564  jal         func_35D590
label_34e2d4:
    if (ctx->pc == 0x34E2D4u) {
        ctx->pc = 0x34E2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2D0u;
        // 0x34e2d4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E2D8u;
        goto label_34e2d8;
    }
    ctx->pc = 0x34E2D0u;
    SET_GPR_U32(ctx, 31, 0x34E2D8u);
    ctx->pc = 0x34E2D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E2D0u;
    // 0x34e2d4: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D590u, 0x34E2D0u, 0x34E2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E2D8u;
label_34e2d8:
    // 0x34e2d8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x34e2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34e2dc:
    // 0x34e2dc: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x34e2dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_34e2e0:
    // 0x34e2e0: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x34e2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_34e2e4:
    // 0x34e2e4: 0x40f809  jalr        $v0
label_34e2e8:
    if (ctx->pc == 0x34E2E8u) {
        ctx->pc = 0x34E2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2E4u;
        // 0x34e2e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E2ECu;
        goto label_34e2ec;
    }
    ctx->pc = 0x34E2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E2ECu);
        ctx->pc = 0x34E2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E2E4u;
        // 0x34e2e8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E2E4u, 0x34E2ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E2ECu;
label_34e2ec:
    // 0x34e2ec: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e2f0:
    // 0x34e2f0: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34e2f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34e2f4:
    // 0x34e2f4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34e2f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34e2f8:
    // 0x34e2f8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34e2f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34e2fc:
    // 0x34e2fc: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x34e2fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34e300:
    // 0x34e300: 0xc0f809  jalr        $a2
label_34e304:
    if (ctx->pc == 0x34E304u) {
        ctx->pc = 0x34E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E300u;
        // 0x34e304: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E308u;
        goto label_34e308;
    }
    ctx->pc = 0x34E300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E308u);
        ctx->pc = 0x34E304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E300u;
        // 0x34e304: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E300u, 0x34E308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E308u;
label_34e308:
    // 0x34e308: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x34e308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34e30c:
    // 0x34e30c: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e30cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e310:
    // 0x34e310: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x34e310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e314:
    // 0x34e314: 0x40f809  jalr        $v0
label_34e318:
    if (ctx->pc == 0x34E318u) {
        ctx->pc = 0x34E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E314u;
        // 0x34e318: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E31Cu;
        goto label_34e31c;
    }
    ctx->pc = 0x34E314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E31Cu);
        ctx->pc = 0x34E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E314u;
        // 0x34e318: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E314u, 0x34E31Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E31Cu;
label_34e31c:
    // 0x34e31c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e320:
    // 0x34e320: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x34e320u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_34e324:
    // 0x34e324: 0x846400b8  lh          $a0, 0xB8($v1)
    ctx->pc = 0x34e324u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 184)));
label_34e328:
    // 0x34e328: 0x8c6600bc  lw          $a2, 0xBC($v1)
    ctx->pc = 0x34e328u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 188)));
label_34e32c:
    // 0x34e32c: 0xc0f809  jalr        $a2
label_34e330:
    if (ctx->pc == 0x34E330u) {
        ctx->pc = 0x34E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E32Cu;
        // 0x34e330: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E334u;
        goto label_34e334;
    }
    ctx->pc = 0x34E32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E334u);
        ctx->pc = 0x34E330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E32Cu;
        // 0x34e330: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E32Cu, 0x34E334u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E334u;
label_34e334:
    // 0x34e334: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x34e334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_34e338:
    // 0x34e338: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x34e338u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_34e33c:
    // 0x34e33c: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x34e33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_34e340:
    // 0x34e340: 0x40f809  jalr        $v0
label_34e344:
    if (ctx->pc == 0x34E344u) {
        ctx->pc = 0x34E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E340u;
        // 0x34e344: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E348u;
        goto label_34e348;
    }
    ctx->pc = 0x34E340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E348u);
        ctx->pc = 0x34E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E340u;
        // 0x34e344: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E340u, 0x34E348u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E348u;
label_34e348:
    // 0x34e348: 0x26230028  addiu       $v1, $s1, 0x28
    ctx->pc = 0x34e348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_34e34c:
    // 0x34e34c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34e34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34e350:
    // 0x34e350: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x34e350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_34e354:
    // 0x34e354: 0xc117028  jal         func_45C0A0
label_34e358:
    if (ctx->pc == 0x34E358u) {
        ctx->pc = 0x34E358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E354u;
        // 0x34e358: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E35Cu;
        goto label_34e35c;
    }
    ctx->pc = 0x34E354u;
    SET_GPR_U32(ctx, 31, 0x34E35Cu);
    ctx->pc = 0x34E358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E354u;
    // 0x34e358: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x34E354u, 0x34E35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E35Cu;
label_34e35c:
    // 0x34e35c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x34e35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_34e360:
    // 0x34e360: 0x3c062b6d  lui         $a2, 0x2B6D
    ctx->pc = 0x34e360u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11117 << 16));
label_34e364:
    // 0x34e364: 0x2625002c  addiu       $a1, $s1, 0x2C
    ctx->pc = 0x34e364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_34e368:
    // 0x34e368: 0x34c67367  ori         $a2, $a2, 0x7367
    ctx->pc = 0x34e368u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
label_34e36c:
    // 0x34e36c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34e36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34e370:
    // 0x34e370: 0xc0d5ce8  jal         func_3573A0
label_34e374:
    if (ctx->pc == 0x34E374u) {
        ctx->pc = 0x34E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E370u;
        // 0x34e374: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E378u;
        goto label_34e378;
    }
    ctx->pc = 0x34E370u;
    SET_GPR_U32(ctx, 31, 0x34E378u);
    ctx->pc = 0x34E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E370u;
    // 0x34e374: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3573A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3573A0u, 0x34E370u, 0x34E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E378u;
label_34e378:
    // 0x34e378: 0xc117a02  jal         func_45E808
label_34e37c:
    if (ctx->pc == 0x34E37Cu) {
        ctx->pc = 0x34E380u;
        goto label_34e380;
    }
    ctx->pc = 0x34E378u;
    SET_GPR_U32(ctx, 31, 0x34E380u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E378u, 0x34E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E380u;
label_34e380:
    // 0x34e380: 0xc117170  jal         func_45C5C0
label_34e384:
    if (ctx->pc == 0x34E384u) {
        ctx->pc = 0x34E384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E380u;
        // 0x34e384: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E388u;
        goto label_34e388;
    }
    ctx->pc = 0x34E380u;
    SET_GPR_U32(ctx, 31, 0x34E388u);
    ctx->pc = 0x34E384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E380u;
    // 0x34e384: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E380u, 0x34E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E388u;
label_34e388:
    // 0x34e388: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34e388u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e38c:
    // 0x34e38c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e38cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e390:
    // 0x34e390: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e390u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e394:
    // 0x34e394: 0xc115ce6  jal         func_457398
label_34e398:
    if (ctx->pc == 0x34E398u) {
        ctx->pc = 0x34E398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E394u;
        // 0x34e398: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E39Cu;
        goto label_34e39c;
    }
    ctx->pc = 0x34E394u;
    SET_GPR_U32(ctx, 31, 0x34E39Cu);
    ctx->pc = 0x34E398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E394u;
    // 0x34e398: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34E394u, 0x34E39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E39Cu;
label_34e39c:
    // 0x34e39c: 0xc0d3a52  jal         func_34E948
label_34e3a0:
    if (ctx->pc == 0x34E3A0u) {
        ctx->pc = 0x34E3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E39Cu;
        // 0x34e3a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E3A4u;
        goto label_34e3a4;
    }
    ctx->pc = 0x34E39Cu;
    SET_GPR_U32(ctx, 31, 0x34E3A4u);
    ctx->pc = 0x34E3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E39Cu;
    // 0x34e3a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E948u, 0x34E39Cu, 0x34E3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E3A4u;
label_34e3a4:
    // 0x34e3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e3a8:
    // 0x34e3a8: 0xc117a4c  jal         func_45E930
label_34e3ac:
    if (ctx->pc == 0x34E3ACu) {
        ctx->pc = 0x34E3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3A8u;
        // 0x34e3ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E3B0u;
        goto label_34e3b0;
    }
    ctx->pc = 0x34E3A8u;
    SET_GPR_U32(ctx, 31, 0x34E3B0u);
    ctx->pc = 0x34E3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E3A8u;
    // 0x34e3ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34E3A8u, 0x34E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E3B0u;
label_34e3b0:
    // 0x34e3b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34e3b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e3b4:
    // 0x34e3b4: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x34e3b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34e3b8:
    // 0x34e3b8: 0xc115d5a  jal         func_457568
label_34e3bc:
    if (ctx->pc == 0x34E3BCu) {
        ctx->pc = 0x34E3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3B8u;
        // 0x34e3bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E3C0u;
        goto label_34e3c0;
    }
    ctx->pc = 0x34E3B8u;
    SET_GPR_U32(ctx, 31, 0x34E3C0u);
    ctx->pc = 0x34E3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E3B8u;
    // 0x34e3bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E3B8u, 0x34E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E3C0u;
label_34e3c0:
    // 0x34e3c0: 0xae300044  sw          $s0, 0x44($s1)
    ctx->pc = 0x34e3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 16));
label_34e3c4:
    // 0x34e3c4: 0xc0d39a2  jal         func_34E688
label_34e3c8:
    if (ctx->pc == 0x34E3C8u) {
        ctx->pc = 0x34E3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3C4u;
        // 0x34e3c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E3CCu;
        goto label_34e3cc;
    }
    ctx->pc = 0x34E3C4u;
    SET_GPR_U32(ctx, 31, 0x34E3CCu);
    ctx->pc = 0x34E3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E3C4u;
    // 0x34e3c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E688u, 0x34E3C4u, 0x34E3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E3CCu;
label_34e3cc:
    // 0x34e3cc: 0xc0d374e  jal         func_34DD38
label_34e3d0:
    if (ctx->pc == 0x34E3D0u) {
        ctx->pc = 0x34E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3CCu;
        // 0x34e3d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E3D4u;
        goto label_34e3d4;
    }
    ctx->pc = 0x34E3CCu;
    SET_GPR_U32(ctx, 31, 0x34E3D4u);
    ctx->pc = 0x34E3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E3CCu;
    // 0x34e3d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD38u, 0x34E3CCu, 0x34E3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E3D4u;
label_34e3d4:
    // 0x34e3d4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34e3d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34e3d8:
    // 0x34e3d8: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34e3d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34e3dc:
    // 0x34e3dc: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x34e3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34e3e0:
    // 0x34e3e0: 0x40f809  jalr        $v0
label_34e3e4:
    if (ctx->pc == 0x34E3E4u) {
        ctx->pc = 0x34E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3E0u;
        // 0x34e3e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E3E8u;
        goto label_34e3e8;
    }
    ctx->pc = 0x34E3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E3E8u);
        ctx->pc = 0x34E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3E0u;
        // 0x34e3e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E3E0u, 0x34E3E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E3E8u;
label_34e3e8:
    // 0x34e3e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e3ec:
    // 0x34e3ec: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34e3ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34e3f0:
    // 0x34e3f0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x34e3f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34e3f4:
    // 0x34e3f4: 0xa0f809  jalr        $a1
label_34e3f8:
    if (ctx->pc == 0x34E3F8u) {
        ctx->pc = 0x34E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3F4u;
        // 0x34e3f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E3FCu;
        goto label_34e3fc;
    }
    ctx->pc = 0x34E3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E3FCu);
        ctx->pc = 0x34E3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E3F4u;
        // 0x34e3f8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E3F4u, 0x34E3FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E3FCu;
label_34e3fc:
    // 0x34e3fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e400:
    // 0x34e400: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34e400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34e404:
    // 0x34e404: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x34e404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34e408:
    // 0x34e408: 0xa0f809  jalr        $a1
label_34e40c:
    if (ctx->pc == 0x34E40Cu) {
        ctx->pc = 0x34E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E408u;
        // 0x34e40c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E410u;
        goto label_34e410;
    }
    ctx->pc = 0x34E408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E410u);
        ctx->pc = 0x34E40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E408u;
        // 0x34e40c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E408u, 0x34E410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E410u;
label_34e410:
    // 0x34e410: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x34e410u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_34e414:
    // 0x34e414: 0xc0d3648  jal         func_34D920
label_34e418:
    if (ctx->pc == 0x34E418u) {
        ctx->pc = 0x34E418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E414u;
        // 0x34e418: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E41Cu;
        goto label_34e41c;
    }
    ctx->pc = 0x34E414u;
    SET_GPR_U32(ctx, 31, 0x34E41Cu);
    ctx->pc = 0x34E418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E414u;
    // 0x34e418: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D920u, 0x34E414u, 0x34E41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E41Cu;
label_34e41c:
    // 0x34e41c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34e41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34e420:
    // 0x34e420: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34e420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e424:
    // 0x34e424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34e424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_34e428:
    // 0x34e428: 0x3e00008  jr          $ra
label_34e42c:
    if (ctx->pc == 0x34E42Cu) {
        ctx->pc = 0x34E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E428u;
        // 0x34e42c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E430u;
        goto label_34e430;
    }
    ctx->pc = 0x34E428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E428u;
        // 0x34e42c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E430u;
label_34e430:
    // 0x34e430: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34e430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34e434:
    // 0x34e434: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34e434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34e438:
    // 0x34e438: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34e438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34e43c:
    // 0x34e43c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34e43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34e440:
    // 0x34e440: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x34e440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_34e444:
    // 0x34e444: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x34e444u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_34e448:
    // 0x34e448: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_34e44c:
    if (ctx->pc == 0x34E44Cu) {
        ctx->pc = 0x34E44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E448u;
        // 0x34e44c: 0x8e05004c  lw          $a1, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E450u;
        goto label_34e450;
    }
    ctx->pc = 0x34E448u;
    {
        const bool branch_taken_0x34e448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e448) {
            ctx->pc = 0x34E44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E448u;
            // 0x34e44c: 0x8e05004c  lw          $a1, 0x4C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E478u;
            goto label_34e478;
        }
    }
    ctx->pc = 0x34E450u;
label_34e450:
    // 0x34e450: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x34e450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34e454:
    // 0x34e454: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34e454u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34e458:
    // 0x34e458: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34e458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34e45c:
    // 0x34e45c: 0x60f809  jalr        $v1
label_34e460:
    if (ctx->pc == 0x34E460u) {
        ctx->pc = 0x34E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E45Cu;
        // 0x34e460: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E464u;
        goto label_34e464;
    }
    ctx->pc = 0x34E45Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34E464u);
        ctx->pc = 0x34E460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E45Cu;
        // 0x34e460: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E45Cu, 0x34E464u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E464u;
label_34e464:
    // 0x34e464: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x34e464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_34e468:
    // 0x34e468: 0xc115d5a  jal         func_457568
label_34e46c:
    if (ctx->pc == 0x34E46Cu) {
        ctx->pc = 0x34E46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E468u;
        // 0x34e46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E470u;
        goto label_34e470;
    }
    ctx->pc = 0x34E468u;
    SET_GPR_U32(ctx, 31, 0x34E470u);
    ctx->pc = 0x34E46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E468u;
    // 0x34e46c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E468u, 0x34E470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E470u;
label_34e470:
    // 0x34e470: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x34e470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_34e474:
    // 0x34e474: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x34e474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_34e478:
    // 0x34e478: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
label_34e47c:
    if (ctx->pc == 0x34E47Cu) {
        ctx->pc = 0x34E480u;
        goto label_34e480;
    }
    ctx->pc = 0x34E478u;
    {
        const bool branch_taken_0x34e478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x34e478) {
            ctx->pc = 0x34E4A4u;
            goto label_34e4a4;
        }
    }
    ctx->pc = 0x34E480u;
label_34e480:
    // 0x34e480: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x34e480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34e484:
    // 0x34e484: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x34e484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_34e488:
    // 0x34e488: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34e488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34e48c:
    // 0x34e48c: 0x60f809  jalr        $v1
label_34e490:
    if (ctx->pc == 0x34E490u) {
        ctx->pc = 0x34E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E48Cu;
        // 0x34e490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E494u;
        goto label_34e494;
    }
    ctx->pc = 0x34E48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34E494u);
        ctx->pc = 0x34E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E48Cu;
        // 0x34e490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E48Cu, 0x34E494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E494u;
label_34e494:
    // 0x34e494: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x34e494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_34e498:
    // 0x34e498: 0xc115d5a  jal         func_457568
label_34e49c:
    if (ctx->pc == 0x34E49Cu) {
        ctx->pc = 0x34E49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E498u;
        // 0x34e49c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4A0u;
        goto label_34e4a0;
    }
    ctx->pc = 0x34E498u;
    SET_GPR_U32(ctx, 31, 0x34E4A0u);
    ctx->pc = 0x34E49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E498u;
    // 0x34e49c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E498u, 0x34E4A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E4A0u;
label_34e4a0:
    // 0x34e4a0: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x34e4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_34e4a4:
    // 0x34e4a4: 0xc1171ac  jal         func_45C6B0
label_34e4a8:
    if (ctx->pc == 0x34E4A8u) {
        ctx->pc = 0x34E4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4A4u;
        // 0x34e4a8: 0x8f9120f0  lw          $s1, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4ACu;
        goto label_34e4ac;
    }
    ctx->pc = 0x34E4A4u;
    SET_GPR_U32(ctx, 31, 0x34E4ACu);
    ctx->pc = 0x34E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E4A4u;
    // 0x34e4a8: 0x8f9120f0  lw          $s1, 0x20F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34E4A4u, 0x34E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E4ACu;
label_34e4ac:
    // 0x34e4ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e4b0:
    // 0x34e4b0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34e4b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34e4b4:
    // 0x34e4b4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34e4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34e4b8:
    // 0x34e4b8: 0xa0f809  jalr        $a1
label_34e4bc:
    if (ctx->pc == 0x34E4BCu) {
        ctx->pc = 0x34E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4B8u;
        // 0x34e4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4C0u;
        goto label_34e4c0;
    }
    ctx->pc = 0x34E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E4C0u);
        ctx->pc = 0x34E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4B8u;
        // 0x34e4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E4B8u, 0x34E4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E4C0u;
label_34e4c0:
    // 0x34e4c0: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_34e4c4:
    if (ctx->pc == 0x34E4C4u) {
        ctx->pc = 0x34E4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4C0u;
        // 0x34e4c4: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4C8u;
        goto label_34e4c8;
    }
    ctx->pc = 0x34E4C0u;
    {
        const bool branch_taken_0x34e4c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e4c0) {
            ctx->pc = 0x34E4C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E4C0u;
            // 0x34e4c4: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E518u;
            goto label_34e518;
        }
    }
    ctx->pc = 0x34E4C8u;
label_34e4c8:
    // 0x34e4c8: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x34e4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
label_34e4cc:
    // 0x34e4cc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_34e4d0:
    if (ctx->pc == 0x34E4D0u) {
        ctx->pc = 0x34E4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4CCu;
        // 0x34e4d0: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4D4u;
        goto label_34e4d4;
    }
    ctx->pc = 0x34E4CCu;
    {
        const bool branch_taken_0x34e4cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34e4cc) {
            ctx->pc = 0x34E4D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34E4CCu;
            // 0x34e4d0: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34E518u;
            goto label_34e518;
        }
    }
    ctx->pc = 0x34E4D4u;
label_34e4d4:
    // 0x34e4d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x34e4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_34e4d8:
    // 0x34e4d8: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x34e4d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_34e4dc:
    // 0x34e4dc: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x34e4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_34e4e0:
    // 0x34e4e0: 0x40f809  jalr        $v0
label_34e4e4:
    if (ctx->pc == 0x34E4E4u) {
        ctx->pc = 0x34E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4E0u;
        // 0x34e4e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E4E8u;
        goto label_34e4e8;
    }
    ctx->pc = 0x34E4E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E4E8u);
        ctx->pc = 0x34E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4E0u;
        // 0x34e4e4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E4E0u, 0x34E4E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E4E8u;
label_34e4e8:
    // 0x34e4e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e4ec:
    // 0x34e4ec: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x34e4ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_34e4f0:
    // 0x34e4f0: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x34e4f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_34e4f4:
    // 0x34e4f4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34e4f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34e4f8:
    // 0x34e4f8: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x34e4f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34e4fc:
    // 0x34e4fc: 0xc0f809  jalr        $a2
label_34e500:
    if (ctx->pc == 0x34E500u) {
        ctx->pc = 0x34E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4FCu;
        // 0x34e500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E504u;
        goto label_34e504;
    }
    ctx->pc = 0x34E4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E504u);
        ctx->pc = 0x34E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E4FCu;
        // 0x34e500: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E4FCu, 0x34E504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E504u;
label_34e504:
    // 0x34e504: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x34e504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34e508:
    // 0x34e508: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x34e508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_34e50c:
    // 0x34e50c: 0xc0d7582  jal         func_35D608
label_34e510:
    if (ctx->pc == 0x34E510u) {
        ctx->pc = 0x34E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E50Cu;
        // 0x34e510: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E514u;
        goto label_34e514;
    }
    ctx->pc = 0x34E50Cu;
    SET_GPR_U32(ctx, 31, 0x34E514u);
    ctx->pc = 0x34E510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E50Cu;
    // 0x34e510: 0x8c640010  lw          $a0, 0x10($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35D608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35D608u, 0x34E50Cu, 0x34E514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E514u;
label_34e514:
    // 0x34e514: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x34e514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34e518:
    // 0x34e518: 0x3c062b6d  lui         $a2, 0x2B6D
    ctx->pc = 0x34e518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11117 << 16));
label_34e51c:
    // 0x34e51c: 0x34c67367  ori         $a2, $a2, 0x7367
    ctx->pc = 0x34e51cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29543);
label_34e520:
    // 0x34e520: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x34e520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_34e524:
    // 0x34e524: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x34e524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34e528:
    // 0x34e528: 0xc0d5d16  jal         func_357458
label_34e52c:
    if (ctx->pc == 0x34E52Cu) {
        ctx->pc = 0x34E52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E528u;
        // 0x34e52c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E530u;
        goto label_34e530;
    }
    ctx->pc = 0x34E528u;
    SET_GPR_U32(ctx, 31, 0x34E530u);
    ctx->pc = 0x34E52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E528u;
    // 0x34e52c: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x34E528u, 0x34E530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E530u;
label_34e530:
    // 0x34e530: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x34e530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_34e534:
    // 0x34e534: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e534u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e538:
    // 0x34e538: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x34e538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e53c:
    // 0x34e53c: 0x40f809  jalr        $v0
label_34e540:
    if (ctx->pc == 0x34E540u) {
        ctx->pc = 0x34E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E53Cu;
        // 0x34e540: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E544u;
        goto label_34e544;
    }
    ctx->pc = 0x34E53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E544u);
        ctx->pc = 0x34E540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E53Cu;
        // 0x34e540: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E53Cu, 0x34E544u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E544u;
label_34e544:
    // 0x34e544: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e548:
    // 0x34e548: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x34e548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_34e54c:
    // 0x34e54c: 0x846400c0  lh          $a0, 0xC0($v1)
    ctx->pc = 0x34e54cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 192)));
label_34e550:
    // 0x34e550: 0x8c6600c4  lw          $a2, 0xC4($v1)
    ctx->pc = 0x34e550u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 196)));
label_34e554:
    // 0x34e554: 0xc0f809  jalr        $a2
label_34e558:
    if (ctx->pc == 0x34E558u) {
        ctx->pc = 0x34E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E554u;
        // 0x34e558: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E55Cu;
        goto label_34e55c;
    }
    ctx->pc = 0x34E554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x34E55Cu);
        ctx->pc = 0x34E558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E554u;
        // 0x34e558: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E554u, 0x34E55Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E55Cu;
label_34e55c:
    // 0x34e55c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x34e55cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_34e560:
    // 0x34e560: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x34e560u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_34e564:
    // 0x34e564: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x34e564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_34e568:
    // 0x34e568: 0x40f809  jalr        $v0
label_34e56c:
    if (ctx->pc == 0x34E56Cu) {
        ctx->pc = 0x34E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E568u;
        // 0x34e56c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E570u;
        goto label_34e570;
    }
    ctx->pc = 0x34E568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34E570u);
        ctx->pc = 0x34E56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E568u;
        // 0x34e56c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E568u, 0x34E570u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E570u;
label_34e570:
    // 0x34e570: 0x26030028  addiu       $v1, $s0, 0x28
    ctx->pc = 0x34e570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
label_34e574:
    // 0x34e574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x34e574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e578:
    // 0x34e578: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34e578u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34e57c:
    // 0x34e57c: 0xc11703a  jal         func_45C0E8
label_34e580:
    if (ctx->pc == 0x34E580u) {
        ctx->pc = 0x34E580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E57Cu;
        // 0x34e580: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E584u;
        goto label_34e584;
    }
    ctx->pc = 0x34E57Cu;
    SET_GPR_U32(ctx, 31, 0x34E584u);
    ctx->pc = 0x34E580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E57Cu;
    // 0x34e580: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x34E57Cu, 0x34E584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E584u;
label_34e584:
    // 0x34e584: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x34e584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_34e588:
    // 0x34e588: 0xc115d5a  jal         func_457568
label_34e58c:
    if (ctx->pc == 0x34E58Cu) {
        ctx->pc = 0x34E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E588u;
        // 0x34e58c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E590u;
        goto label_34e590;
    }
    ctx->pc = 0x34E588u;
    SET_GPR_U32(ctx, 31, 0x34E590u);
    ctx->pc = 0x34E58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E588u;
    // 0x34e58c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E588u, 0x34E590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E590u;
label_34e590:
    // 0x34e590: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x34e590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_34e594:
    // 0x34e594: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x34e594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_34e598:
    // 0x34e598: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x34e598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_34e59c:
    // 0x34e59c: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x34e59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_34e5a0:
    // 0x34e5a0: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x34e5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_34e5a4:
    // 0x34e5a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34e5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34e5a8:
    // 0x34e5a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34e5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34e5ac:
    // 0x34e5ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x34e5acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_34e5b0:
    // 0x34e5b0: 0x3e00008  jr          $ra
label_34e5b4:
    if (ctx->pc == 0x34E5B4u) {
        ctx->pc = 0x34E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5B0u;
        // 0x34e5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E5B8u;
        goto label_34e5b8;
    }
    ctx->pc = 0x34E5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5B0u;
        // 0x34e5b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E5B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E5B8u;
label_34e5b8:
    // 0x34e5b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34e5bc:
    // 0x34e5bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34e5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34e5c0:
    // 0x34e5c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e5c4:
    // 0x34e5c4: 0xc117a02  jal         func_45E808
label_34e5c8:
    if (ctx->pc == 0x34E5C8u) {
        ctx->pc = 0x34E5CCu;
        goto label_34e5cc;
    }
    ctx->pc = 0x34E5C4u;
    SET_GPR_U32(ctx, 31, 0x34E5CCu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E5C4u, 0x34E5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5CCu;
label_34e5cc:
    // 0x34e5cc: 0xc117170  jal         func_45C5C0
label_34e5d0:
    if (ctx->pc == 0x34E5D0u) {
        ctx->pc = 0x34E5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5CCu;
        // 0x34e5d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E5D4u;
        goto label_34e5d4;
    }
    ctx->pc = 0x34E5CCu;
    SET_GPR_U32(ctx, 31, 0x34E5D4u);
    ctx->pc = 0x34E5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5CCu;
    // 0x34e5d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E5CCu, 0x34E5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5D4u;
label_34e5d4:
    // 0x34e5d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34e5d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e5d8:
    // 0x34e5d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34e5d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e5dc:
    // 0x34e5dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e5dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e5e0:
    // 0x34e5e0: 0xc115ce6  jal         func_457398
label_34e5e4:
    if (ctx->pc == 0x34E5E4u) {
        ctx->pc = 0x34E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5E0u;
        // 0x34e5e4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E5E8u;
        goto label_34e5e8;
    }
    ctx->pc = 0x34E5E0u;
    SET_GPR_U32(ctx, 31, 0x34E5E8u);
    ctx->pc = 0x34E5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5E0u;
    // 0x34e5e4: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34E5E0u, 0x34E5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5E8u;
label_34e5e8:
    // 0x34e5e8: 0xc0d39f2  jal         func_34E7C8
label_34e5ec:
    if (ctx->pc == 0x34E5ECu) {
        ctx->pc = 0x34E5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5E8u;
        // 0x34e5ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E5F0u;
        goto label_34e5f0;
    }
    ctx->pc = 0x34E5E8u;
    SET_GPR_U32(ctx, 31, 0x34E5F0u);
    ctx->pc = 0x34E5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5E8u;
    // 0x34e5ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E7C8u, 0x34E5E8u, 0x34E5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5F0u;
label_34e5f0:
    // 0x34e5f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34e5f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e5f4:
    // 0x34e5f4: 0xc117a4c  jal         func_45E930
label_34e5f8:
    if (ctx->pc == 0x34E5F8u) {
        ctx->pc = 0x34E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E5F4u;
        // 0x34e5f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E5FCu;
        goto label_34e5fc;
    }
    ctx->pc = 0x34E5F4u;
    SET_GPR_U32(ctx, 31, 0x34E5FCu);
    ctx->pc = 0x34E5F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E5F4u;
    // 0x34e5f8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34E5F4u, 0x34E5FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E5FCu;
label_34e5fc:
    // 0x34e5fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e600:
    // 0x34e600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e604:
    // 0x34e604: 0x3e00008  jr          $ra
label_34e608:
    if (ctx->pc == 0x34E608u) {
        ctx->pc = 0x34E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E604u;
        // 0x34e608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E60Cu;
        goto label_34e60c;
    }
    ctx->pc = 0x34E604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E604u;
        // 0x34e608: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E60Cu;
label_34e60c:
    // 0x34e60c: 0x0  nop
    ctx->pc = 0x34e60cu;
    // NOP
label_34e610:
    // 0x34e610: 0x3e00008  jr          $ra
label_34e614:
    if (ctx->pc == 0x34E614u) {
        ctx->pc = 0x34E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E610u;
        // 0x34e614: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E618u;
        goto label_fallthrough_0x34e610;
    }
    ctx->pc = 0x34E610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E610u;
        // 0x34e614: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34e610:
    ctx->pc = 0x34E618u;
}
