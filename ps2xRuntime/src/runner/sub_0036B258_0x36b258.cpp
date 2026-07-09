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

// Function: sub_0036B258
// Address: 0x36b258 - 0x36b470
void sub_0036B258_0x36b258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036B258_0x36b258");
#endif

    switch (ctx->pc) {
        case 0x36b258u: goto label_36b258;
        case 0x36b25cu: goto label_36b25c;
        case 0x36b260u: goto label_36b260;
        case 0x36b264u: goto label_36b264;
        case 0x36b268u: goto label_36b268;
        case 0x36b26cu: goto label_36b26c;
        case 0x36b270u: goto label_36b270;
        case 0x36b274u: goto label_36b274;
        case 0x36b278u: goto label_36b278;
        case 0x36b27cu: goto label_36b27c;
        case 0x36b280u: goto label_36b280;
        case 0x36b284u: goto label_36b284;
        case 0x36b288u: goto label_36b288;
        case 0x36b28cu: goto label_36b28c;
        case 0x36b290u: goto label_36b290;
        case 0x36b294u: goto label_36b294;
        case 0x36b298u: goto label_36b298;
        case 0x36b29cu: goto label_36b29c;
        case 0x36b2a0u: goto label_36b2a0;
        case 0x36b2a4u: goto label_36b2a4;
        case 0x36b2a8u: goto label_36b2a8;
        case 0x36b2acu: goto label_36b2ac;
        case 0x36b2b0u: goto label_36b2b0;
        case 0x36b2b4u: goto label_36b2b4;
        case 0x36b2b8u: goto label_36b2b8;
        case 0x36b2bcu: goto label_36b2bc;
        case 0x36b2c0u: goto label_36b2c0;
        case 0x36b2c4u: goto label_36b2c4;
        case 0x36b2c8u: goto label_36b2c8;
        case 0x36b2ccu: goto label_36b2cc;
        case 0x36b2d0u: goto label_36b2d0;
        case 0x36b2d4u: goto label_36b2d4;
        case 0x36b2d8u: goto label_36b2d8;
        case 0x36b2dcu: goto label_36b2dc;
        case 0x36b2e0u: goto label_36b2e0;
        case 0x36b2e4u: goto label_36b2e4;
        case 0x36b2e8u: goto label_36b2e8;
        case 0x36b2ecu: goto label_36b2ec;
        case 0x36b2f0u: goto label_36b2f0;
        case 0x36b2f4u: goto label_36b2f4;
        case 0x36b2f8u: goto label_36b2f8;
        case 0x36b2fcu: goto label_36b2fc;
        case 0x36b300u: goto label_36b300;
        case 0x36b304u: goto label_36b304;
        case 0x36b308u: goto label_36b308;
        case 0x36b30cu: goto label_36b30c;
        case 0x36b310u: goto label_36b310;
        case 0x36b314u: goto label_36b314;
        case 0x36b318u: goto label_36b318;
        case 0x36b31cu: goto label_36b31c;
        case 0x36b320u: goto label_36b320;
        case 0x36b324u: goto label_36b324;
        case 0x36b328u: goto label_36b328;
        case 0x36b32cu: goto label_36b32c;
        case 0x36b330u: goto label_36b330;
        case 0x36b334u: goto label_36b334;
        case 0x36b338u: goto label_36b338;
        case 0x36b33cu: goto label_36b33c;
        case 0x36b340u: goto label_36b340;
        case 0x36b344u: goto label_36b344;
        case 0x36b348u: goto label_36b348;
        case 0x36b34cu: goto label_36b34c;
        case 0x36b350u: goto label_36b350;
        case 0x36b354u: goto label_36b354;
        case 0x36b358u: goto label_36b358;
        case 0x36b35cu: goto label_36b35c;
        case 0x36b360u: goto label_36b360;
        case 0x36b364u: goto label_36b364;
        case 0x36b368u: goto label_36b368;
        case 0x36b36cu: goto label_36b36c;
        case 0x36b370u: goto label_36b370;
        case 0x36b374u: goto label_36b374;
        case 0x36b378u: goto label_36b378;
        case 0x36b37cu: goto label_36b37c;
        case 0x36b380u: goto label_36b380;
        case 0x36b384u: goto label_36b384;
        case 0x36b388u: goto label_36b388;
        case 0x36b38cu: goto label_36b38c;
        case 0x36b390u: goto label_36b390;
        case 0x36b394u: goto label_36b394;
        case 0x36b398u: goto label_36b398;
        case 0x36b39cu: goto label_36b39c;
        case 0x36b3a0u: goto label_36b3a0;
        case 0x36b3a4u: goto label_36b3a4;
        case 0x36b3a8u: goto label_36b3a8;
        case 0x36b3acu: goto label_36b3ac;
        case 0x36b3b0u: goto label_36b3b0;
        case 0x36b3b4u: goto label_36b3b4;
        case 0x36b3b8u: goto label_36b3b8;
        case 0x36b3bcu: goto label_36b3bc;
        case 0x36b3c0u: goto label_36b3c0;
        case 0x36b3c4u: goto label_36b3c4;
        case 0x36b3c8u: goto label_36b3c8;
        case 0x36b3ccu: goto label_36b3cc;
        case 0x36b3d0u: goto label_36b3d0;
        case 0x36b3d4u: goto label_36b3d4;
        case 0x36b3d8u: goto label_36b3d8;
        case 0x36b3dcu: goto label_36b3dc;
        case 0x36b3e0u: goto label_36b3e0;
        case 0x36b3e4u: goto label_36b3e4;
        case 0x36b3e8u: goto label_36b3e8;
        case 0x36b3ecu: goto label_36b3ec;
        case 0x36b3f0u: goto label_36b3f0;
        case 0x36b3f4u: goto label_36b3f4;
        case 0x36b3f8u: goto label_36b3f8;
        case 0x36b3fcu: goto label_36b3fc;
        case 0x36b400u: goto label_36b400;
        case 0x36b404u: goto label_36b404;
        case 0x36b408u: goto label_36b408;
        case 0x36b40cu: goto label_36b40c;
        case 0x36b410u: goto label_36b410;
        case 0x36b414u: goto label_36b414;
        case 0x36b418u: goto label_36b418;
        case 0x36b41cu: goto label_36b41c;
        case 0x36b420u: goto label_36b420;
        case 0x36b424u: goto label_36b424;
        case 0x36b428u: goto label_36b428;
        case 0x36b42cu: goto label_36b42c;
        case 0x36b430u: goto label_36b430;
        case 0x36b434u: goto label_36b434;
        case 0x36b438u: goto label_36b438;
        case 0x36b43cu: goto label_36b43c;
        case 0x36b440u: goto label_36b440;
        case 0x36b444u: goto label_36b444;
        case 0x36b448u: goto label_36b448;
        case 0x36b44cu: goto label_36b44c;
        case 0x36b450u: goto label_36b450;
        case 0x36b454u: goto label_36b454;
        case 0x36b458u: goto label_36b458;
        case 0x36b45cu: goto label_36b45c;
        case 0x36b460u: goto label_36b460;
        case 0x36b464u: goto label_36b464;
        case 0x36b468u: goto label_36b468;
        case 0x36b46cu: goto label_36b46c;
        default: break;
    }

    ctx->pc = 0x36b258u;

label_36b258:
    // 0x36b258: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36b258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36b25c:
    // 0x36b25c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36b25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36b260:
    // 0x36b260: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36b260u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b264:
    // 0x36b264: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36b264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36b268:
    // 0x36b268: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36b268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36b26c:
    // 0x36b26c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x36b26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36b270:
    // 0x36b270: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x36b270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_36b274:
    // 0x36b274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b278:
    // 0x36b278: 0xc115cd0  jal         func_457340
label_36b27c:
    if (ctx->pc == 0x36B27Cu) {
        ctx->pc = 0x36B27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B278u;
        // 0x36b27c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B280u;
        goto label_36b280;
    }
    ctx->pc = 0x36B278u;
    SET_GPR_U32(ctx, 31, 0x36B280u);
    ctx->pc = 0x36B27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B278u;
    // 0x36b27c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36B278u, 0x36B280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B280u;
label_36b280:
    // 0x36b280: 0x26330010  addiu       $s3, $s1, 0x10
    ctx->pc = 0x36b280u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_36b284:
    // 0x36b284: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x36b284u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_36b288:
    // 0x36b288: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x36b288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_36b28c:
    // 0x36b28c: 0x24635978  addiu       $v1, $v1, 0x5978
    ctx->pc = 0x36b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22904));
label_36b290:
    // 0x36b290: 0xc1197f4  jal         func_465FD0
label_36b294:
    if (ctx->pc == 0x36B294u) {
        ctx->pc = 0x36B294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B290u;
        // 0x36b294: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B298u;
        goto label_36b298;
    }
    ctx->pc = 0x36B290u;
    SET_GPR_U32(ctx, 31, 0x36B298u);
    ctx->pc = 0x36B294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B290u;
    // 0x36b294: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FD0u, 0x36B290u, 0x36B298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B298u;
label_36b298:
    // 0x36b298: 0xc0dda32  jal         func_3768C8
label_36b29c:
    if (ctx->pc == 0x36B29Cu) {
        ctx->pc = 0x36B29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B298u;
        // 0x36b29c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B2A0u;
        goto label_36b2a0;
    }
    ctx->pc = 0x36B298u;
    SET_GPR_U32(ctx, 31, 0x36B2A0u);
    ctx->pc = 0x36B29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B298u;
    // 0x36b29c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768C8u, 0x36B298u, 0x36B2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B2A0u;
label_36b2a0:
    // 0x36b2a0: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36b2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36b2a4:
    // 0x36b2a4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36b2a8:
    // 0x36b2a8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36b2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36b2ac:
    // 0x36b2ac: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x36b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
label_36b2b0:
    // 0x36b2b0: 0x2463b0e0  addiu       $v1, $v1, -0x4F20
    ctx->pc = 0x36b2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947040));
label_36b2b4:
    // 0x36b2b4: 0x2442b088  addiu       $v0, $v0, -0x4F78
    ctx->pc = 0x36b2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946952));
label_36b2b8:
    // 0x36b2b8: 0x2484b068  addiu       $a0, $a0, -0x4F98
    ctx->pc = 0x36b2b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946920));
label_36b2bc:
    // 0x36b2bc: 0x24a5b110  addiu       $a1, $a1, -0x4EF0
    ctx->pc = 0x36b2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947088));
label_36b2c0:
    // 0x36b2c0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x36b2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_36b2c4:
    // 0x36b2c4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x36b2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_36b2c8:
    // 0x36b2c8: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x36b2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
label_36b2cc:
    // 0x36b2cc: 0xae250004  sw          $a1, 0x4($s1)
    ctx->pc = 0x36b2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 5));
label_36b2d0:
    // 0x36b2d0: 0xae300014  sw          $s0, 0x14($s1)
    ctx->pc = 0x36b2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 16));
label_36b2d4:
    // 0x36b2d4: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_36b2d8:
    if (ctx->pc == 0x36B2D8u) {
        ctx->pc = 0x36B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B2D4u;
        // 0x36b2d8: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B2DCu;
        goto label_36b2dc;
    }
    ctx->pc = 0x36B2D4u;
    {
        const bool branch_taken_0x36b2d4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B2D4u;
        // 0x36b2d8: 0xae320018  sw          $s2, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b2d4) {
            ctx->pc = 0x36B2E4u;
            goto label_36b2e4;
        }
    }
    ctx->pc = 0x36B2DCu;
label_36b2dc:
    // 0x36b2dc: 0xc115d28  jal         func_4574A0
label_36b2e0:
    if (ctx->pc == 0x36B2E0u) {
        ctx->pc = 0x36B2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B2DCu;
        // 0x36b2e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B2E4u;
        goto label_36b2e4;
    }
    ctx->pc = 0x36B2DCu;
    SET_GPR_U32(ctx, 31, 0x36B2E4u);
    ctx->pc = 0x36B2E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B2DCu;
    // 0x36b2e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x36B2DCu, 0x36B2E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B2E4u;
label_36b2e4:
    // 0x36b2e4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x36b2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_36b2e8:
    // 0x36b2e8: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x36b2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_36b2ec:
    // 0x36b2ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b2f0:
    // 0x36b2f0: 0xc115d28  jal         func_4574A0
label_36b2f4:
    if (ctx->pc == 0x36B2F4u) {
        ctx->pc = 0x36B2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B2F0u;
        // 0x36b2f4: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B2F8u;
        goto label_36b2f8;
    }
    ctx->pc = 0x36B2F0u;
    SET_GPR_U32(ctx, 31, 0x36B2F8u);
    ctx->pc = 0x36B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B2F0u;
    // 0x36b2f4: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x36B2F0u, 0x36B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B2F8u;
label_36b2f8:
    // 0x36b2f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x36b2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_36b2fc:
    // 0x36b2fc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x36b2fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_36b300:
    // 0x36b300: 0x84640158  lh          $a0, 0x158($v1)
    ctx->pc = 0x36b300u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 344)));
label_36b304:
    // 0x36b304: 0x8c62015c  lw          $v0, 0x15C($v1)
    ctx->pc = 0x36b304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 348)));
label_36b308:
    // 0x36b308: 0x40f809  jalr        $v0
label_36b30c:
    if (ctx->pc == 0x36B30Cu) {
        ctx->pc = 0x36B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B308u;
        // 0x36b30c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B310u;
        goto label_36b310;
    }
    ctx->pc = 0x36B308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B310u);
        ctx->pc = 0x36B30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B308u;
        // 0x36b30c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B308u, 0x36B310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B310u;
label_36b310:
    // 0x36b310: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x36b310u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b314:
    // 0x36b314: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x36b314u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_36b318:
    // 0x36b318: 0xc115d5a  jal         func_457568
label_36b31c:
    if (ctx->pc == 0x36B31Cu) {
        ctx->pc = 0x36B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B318u;
        // 0x36b31c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B320u;
        goto label_36b320;
    }
    ctx->pc = 0x36B318u;
    SET_GPR_U32(ctx, 31, 0x36B320u);
    ctx->pc = 0x36B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B318u;
    // 0x36b31c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36B318u, 0x36B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B320u;
label_36b320:
    // 0x36b320: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x36b320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_36b324:
    // 0x36b324: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x36b324u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b328:
    // 0x36b328: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36b328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36b32c:
    // 0x36b32c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36b32cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b330:
    // 0x36b330: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36b330u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b334:
    // 0x36b334: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x36b334u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b338:
    // 0x36b338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b33c:
    // 0x36b33c: 0x3e00008  jr          $ra
label_36b340:
    if (ctx->pc == 0x36B340u) {
        ctx->pc = 0x36B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B33Cu;
        // 0x36b340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B344u;
        goto label_36b344;
    }
    ctx->pc = 0x36B33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B33Cu;
        // 0x36b340: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36B344u;
label_36b344:
    // 0x36b344: 0x0  nop
    ctx->pc = 0x36b344u;
    // NOP
label_36b348:
    // 0x36b348: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36b348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36b34c:
    // 0x36b34c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36b34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36b350:
    // 0x36b350: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36b350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36b354:
    // 0x36b354: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36b354u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36b358:
    // 0x36b358: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36b358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36b35c:
    // 0x36b35c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b360:
    // 0x36b360: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36b360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36b364:
    // 0x36b364: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36b364u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36b368:
    // 0x36b368: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36b368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36b36c:
    // 0x36b36c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36b36cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36b370:
    // 0x36b370: 0x2442b0e0  addiu       $v0, $v0, -0x4F20
    ctx->pc = 0x36b370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947040));
label_36b374:
    // 0x36b374: 0x2463b088  addiu       $v1, $v1, -0x4F78
    ctx->pc = 0x36b374u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946952));
label_36b378:
    // 0x36b378: 0x2484b068  addiu       $a0, $a0, -0x4F98
    ctx->pc = 0x36b378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946920));
label_36b37c:
    // 0x36b37c: 0x24c6b110  addiu       $a2, $a2, -0x4EF0
    ctx->pc = 0x36b37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294947088));
label_36b380:
    // 0x36b380: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x36b380u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_36b384:
    // 0x36b384: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x36b384u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36b388:
    // 0x36b388: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36b388u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_36b38c:
    // 0x36b38c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x36b38cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_36b390:
    // 0x36b390: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x36b390u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
label_36b394:
    // 0x36b394: 0x10e0000a  beqz        $a3, . + 4 + (0xA << 2)
label_36b398:
    if (ctx->pc == 0x36B398u) {
        ctx->pc = 0x36B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B394u;
        // 0x36b398: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B39Cu;
        goto label_36b39c;
    }
    ctx->pc = 0x36B394u;
    {
        const bool branch_taken_0x36b394 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B394u;
        // 0x36b398: 0xae060004  sw          $a2, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b394) {
            ctx->pc = 0x36B3C0u;
            goto label_36b3c0;
        }
    }
    ctx->pc = 0x36B39Cu;
label_36b39c:
    // 0x36b39c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x36b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36b3a0:
    // 0x36b3a0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x36b3a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_36b3a4:
    // 0x36b3a4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x36b3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_36b3a8:
    // 0x36b3a8: 0x60f809  jalr        $v1
label_36b3ac:
    if (ctx->pc == 0x36B3ACu) {
        ctx->pc = 0x36B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3A8u;
        // 0x36b3ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3B0u;
        goto label_36b3b0;
    }
    ctx->pc = 0x36B3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36B3B0u);
        ctx->pc = 0x36B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3A8u;
        // 0x36b3ac: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B3A8u, 0x36B3B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B3B0u;
label_36b3b0:
    // 0x36b3b0: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x36b3b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_36b3b4:
    // 0x36b3b4: 0xc115d5a  jal         func_457568
label_36b3b8:
    if (ctx->pc == 0x36B3B8u) {
        ctx->pc = 0x36B3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3B4u;
        // 0x36b3b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3BCu;
        goto label_36b3bc;
    }
    ctx->pc = 0x36B3B4u;
    SET_GPR_U32(ctx, 31, 0x36B3BCu);
    ctx->pc = 0x36B3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B3B4u;
    // 0x36b3b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36B3B4u, 0x36B3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B3BCu;
label_36b3bc:
    // 0x36b3bc: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x36b3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_36b3c0:
    // 0x36b3c0: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x36b3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_36b3c4:
    // 0x36b3c4: 0x2611000c  addiu       $s1, $s0, 0xC
    ctx->pc = 0x36b3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_36b3c8:
    // 0x36b3c8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x36b3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_36b3cc:
    // 0x36b3cc: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x36b3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_36b3d0:
    // 0x36b3d0: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x36b3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_36b3d4:
    // 0x36b3d4: 0x40f809  jalr        $v0
label_36b3d8:
    if (ctx->pc == 0x36B3D8u) {
        ctx->pc = 0x36B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3D4u;
        // 0x36b3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3DCu;
        goto label_36b3dc;
    }
    ctx->pc = 0x36B3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36B3DCu);
        ctx->pc = 0x36B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3D4u;
        // 0x36b3d8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B3D4u, 0x36B3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B3DCu;
label_36b3dc:
    // 0x36b3dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x36b3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36b3e0:
    // 0x36b3e0: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x36b3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_36b3e4:
    // 0x36b3e4: 0xc11703a  jal         func_45C0E8
label_36b3e8:
    if (ctx->pc == 0x36B3E8u) {
        ctx->pc = 0x36B3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3E4u;
        // 0x36b3e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3ECu;
        goto label_36b3ec;
    }
    ctx->pc = 0x36B3E4u;
    SET_GPR_U32(ctx, 31, 0x36B3ECu);
    ctx->pc = 0x36B3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B3E4u;
    // 0x36b3e8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36B3E4u, 0x36B3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B3ECu;
label_36b3ec:
    // 0x36b3ec: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x36b3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_36b3f0:
    // 0x36b3f0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36b3f4:
    if (ctx->pc == 0x36B3F4u) {
        ctx->pc = 0x36B3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B3F0u;
        // 0x36b3f4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B3F8u;
        goto label_36b3f8;
    }
    ctx->pc = 0x36B3F0u;
    {
        const bool branch_taken_0x36b3f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b3f0) {
            ctx->pc = 0x36B3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B3F0u;
            // 0x36b3f4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B404u;
            goto label_36b404;
        }
    }
    ctx->pc = 0x36B3F8u;
label_36b3f8:
    // 0x36b3f8: 0xc115d3c  jal         func_4574F0
label_36b3fc:
    if (ctx->pc == 0x36B3FCu) {
        ctx->pc = 0x36B400u;
        goto label_36b400;
    }
    ctx->pc = 0x36B3F8u;
    SET_GPR_U32(ctx, 31, 0x36B400u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36B3F8u, 0x36B400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B400u;
label_36b400:
    // 0x36b400: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x36b400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_36b404:
    // 0x36b404: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_36b408:
    if (ctx->pc == 0x36B408u) {
        ctx->pc = 0x36B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B404u;
        // 0x36b408: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B40Cu;
        goto label_36b40c;
    }
    ctx->pc = 0x36B404u;
    {
        const bool branch_taken_0x36b404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b404) {
            ctx->pc = 0x36B408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B404u;
            // 0x36b408: 0x26040010  addiu       $a0, $s0, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B418u;
            goto label_36b418;
        }
    }
    ctx->pc = 0x36B40Cu;
label_36b40c:
    // 0x36b40c: 0xc115d3c  jal         func_4574F0
label_36b410:
    if (ctx->pc == 0x36B410u) {
        ctx->pc = 0x36B414u;
        goto label_36b414;
    }
    ctx->pc = 0x36B40Cu;
    SET_GPR_U32(ctx, 31, 0x36B414u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36B40Cu, 0x36B414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B414u;
label_36b414:
    // 0x36b414: 0x26040010  addiu       $a0, $s0, 0x10
    ctx->pc = 0x36b414u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_36b418:
    // 0x36b418: 0xc0dda38  jal         func_3768E0
label_36b41c:
    if (ctx->pc == 0x36B41Cu) {
        ctx->pc = 0x36B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B418u;
        // 0x36b41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B420u;
        goto label_36b420;
    }
    ctx->pc = 0x36B418u;
    SET_GPR_U32(ctx, 31, 0x36B420u);
    ctx->pc = 0x36B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B418u;
    // 0x36b41c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3768E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3768E0u, 0x36B418u, 0x36B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B420u;
label_36b420:
    // 0x36b420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36b420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36b424:
    // 0x36b424: 0xc1197fa  jal         func_465FE8
label_36b428:
    if (ctx->pc == 0x36B428u) {
        ctx->pc = 0x36B428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B424u;
        // 0x36b428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B42Cu;
        goto label_36b42c;
    }
    ctx->pc = 0x36B424u;
    SET_GPR_U32(ctx, 31, 0x36B42Cu);
    ctx->pc = 0x36B428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B424u;
    // 0x36b428: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465FE8u, 0x36B424u, 0x36B42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B42Cu;
label_36b42c:
    // 0x36b42c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x36b42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_36b430:
    // 0x36b430: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x36b430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36b434:
    // 0x36b434: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x36b434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_36b438:
    // 0x36b438: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36b438u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36b43c:
    // 0x36b43c: 0xc115cda  jal         func_457368
label_36b440:
    if (ctx->pc == 0x36B440u) {
        ctx->pc = 0x36B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B43Cu;
        // 0x36b440: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B444u;
        goto label_36b444;
    }
    ctx->pc = 0x36B43Cu;
    SET_GPR_U32(ctx, 31, 0x36B444u);
    ctx->pc = 0x36B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B43Cu;
    // 0x36b440: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36B43Cu, 0x36B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B444u;
label_36b444:
    // 0x36b444: 0x32420001  andi        $v0, $s2, 0x1
    ctx->pc = 0x36b444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1);
label_36b448:
    // 0x36b448: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_36b44c:
    if (ctx->pc == 0x36B44Cu) {
        ctx->pc = 0x36B44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B448u;
        // 0x36b44c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B450u;
        goto label_36b450;
    }
    ctx->pc = 0x36B448u;
    {
        const bool branch_taken_0x36b448 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36b448) {
            ctx->pc = 0x36B44Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36B448u;
            // 0x36b44c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36B45Cu;
            goto label_36b45c;
        }
    }
    ctx->pc = 0x36B450u;
label_36b450:
    // 0x36b450: 0xc115cfa  jal         func_4573E8
label_36b454:
    if (ctx->pc == 0x36B454u) {
        ctx->pc = 0x36B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B450u;
        // 0x36b454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B458u;
        goto label_36b458;
    }
    ctx->pc = 0x36B450u;
    SET_GPR_U32(ctx, 31, 0x36B458u);
    ctx->pc = 0x36B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36B450u;
    // 0x36b454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36B450u, 0x36B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36B458u;
label_36b458:
    // 0x36b458: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36b458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36b45c:
    // 0x36b45c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36b45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36b460:
    // 0x36b460: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36b460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36b464:
    // 0x36b464: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36b464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36b468:
    // 0x36b468: 0x3e00008  jr          $ra
label_36b46c:
    if (ctx->pc == 0x36B46Cu) {
        ctx->pc = 0x36B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B468u;
        // 0x36b46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B470u;
        goto label_fallthrough_0x36b468;
    }
    ctx->pc = 0x36B468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B468u;
        // 0x36b46c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b468:
    ctx->pc = 0x36B470u;
}
