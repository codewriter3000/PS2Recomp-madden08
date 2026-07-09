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

// Function: sub_003CF270
// Address: 0x3cf270 - 0x3cf4b8
void sub_003CF270_0x3cf270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003CF270_0x3cf270");
#endif

    switch (ctx->pc) {
        case 0x3cf270u: goto label_3cf270;
        case 0x3cf274u: goto label_3cf274;
        case 0x3cf278u: goto label_3cf278;
        case 0x3cf27cu: goto label_3cf27c;
        case 0x3cf280u: goto label_3cf280;
        case 0x3cf284u: goto label_3cf284;
        case 0x3cf288u: goto label_3cf288;
        case 0x3cf28cu: goto label_3cf28c;
        case 0x3cf290u: goto label_3cf290;
        case 0x3cf294u: goto label_3cf294;
        case 0x3cf298u: goto label_3cf298;
        case 0x3cf29cu: goto label_3cf29c;
        case 0x3cf2a0u: goto label_3cf2a0;
        case 0x3cf2a4u: goto label_3cf2a4;
        case 0x3cf2a8u: goto label_3cf2a8;
        case 0x3cf2acu: goto label_3cf2ac;
        case 0x3cf2b0u: goto label_3cf2b0;
        case 0x3cf2b4u: goto label_3cf2b4;
        case 0x3cf2b8u: goto label_3cf2b8;
        case 0x3cf2bcu: goto label_3cf2bc;
        case 0x3cf2c0u: goto label_3cf2c0;
        case 0x3cf2c4u: goto label_3cf2c4;
        case 0x3cf2c8u: goto label_3cf2c8;
        case 0x3cf2ccu: goto label_3cf2cc;
        case 0x3cf2d0u: goto label_3cf2d0;
        case 0x3cf2d4u: goto label_3cf2d4;
        case 0x3cf2d8u: goto label_3cf2d8;
        case 0x3cf2dcu: goto label_3cf2dc;
        case 0x3cf2e0u: goto label_3cf2e0;
        case 0x3cf2e4u: goto label_3cf2e4;
        case 0x3cf2e8u: goto label_3cf2e8;
        case 0x3cf2ecu: goto label_3cf2ec;
        case 0x3cf2f0u: goto label_3cf2f0;
        case 0x3cf2f4u: goto label_3cf2f4;
        case 0x3cf2f8u: goto label_3cf2f8;
        case 0x3cf2fcu: goto label_3cf2fc;
        case 0x3cf300u: goto label_3cf300;
        case 0x3cf304u: goto label_3cf304;
        case 0x3cf308u: goto label_3cf308;
        case 0x3cf30cu: goto label_3cf30c;
        case 0x3cf310u: goto label_3cf310;
        case 0x3cf314u: goto label_3cf314;
        case 0x3cf318u: goto label_3cf318;
        case 0x3cf31cu: goto label_3cf31c;
        case 0x3cf320u: goto label_3cf320;
        case 0x3cf324u: goto label_3cf324;
        case 0x3cf328u: goto label_3cf328;
        case 0x3cf32cu: goto label_3cf32c;
        case 0x3cf330u: goto label_3cf330;
        case 0x3cf334u: goto label_3cf334;
        case 0x3cf338u: goto label_3cf338;
        case 0x3cf33cu: goto label_3cf33c;
        case 0x3cf340u: goto label_3cf340;
        case 0x3cf344u: goto label_3cf344;
        case 0x3cf348u: goto label_3cf348;
        case 0x3cf34cu: goto label_3cf34c;
        case 0x3cf350u: goto label_3cf350;
        case 0x3cf354u: goto label_3cf354;
        case 0x3cf358u: goto label_3cf358;
        case 0x3cf35cu: goto label_3cf35c;
        case 0x3cf360u: goto label_3cf360;
        case 0x3cf364u: goto label_3cf364;
        case 0x3cf368u: goto label_3cf368;
        case 0x3cf36cu: goto label_3cf36c;
        case 0x3cf370u: goto label_3cf370;
        case 0x3cf374u: goto label_3cf374;
        case 0x3cf378u: goto label_3cf378;
        case 0x3cf37cu: goto label_3cf37c;
        case 0x3cf380u: goto label_3cf380;
        case 0x3cf384u: goto label_3cf384;
        case 0x3cf388u: goto label_3cf388;
        case 0x3cf38cu: goto label_3cf38c;
        case 0x3cf390u: goto label_3cf390;
        case 0x3cf394u: goto label_3cf394;
        case 0x3cf398u: goto label_3cf398;
        case 0x3cf39cu: goto label_3cf39c;
        case 0x3cf3a0u: goto label_3cf3a0;
        case 0x3cf3a4u: goto label_3cf3a4;
        case 0x3cf3a8u: goto label_3cf3a8;
        case 0x3cf3acu: goto label_3cf3ac;
        case 0x3cf3b0u: goto label_3cf3b0;
        case 0x3cf3b4u: goto label_3cf3b4;
        case 0x3cf3b8u: goto label_3cf3b8;
        case 0x3cf3bcu: goto label_3cf3bc;
        case 0x3cf3c0u: goto label_3cf3c0;
        case 0x3cf3c4u: goto label_3cf3c4;
        case 0x3cf3c8u: goto label_3cf3c8;
        case 0x3cf3ccu: goto label_3cf3cc;
        case 0x3cf3d0u: goto label_3cf3d0;
        case 0x3cf3d4u: goto label_3cf3d4;
        case 0x3cf3d8u: goto label_3cf3d8;
        case 0x3cf3dcu: goto label_3cf3dc;
        case 0x3cf3e0u: goto label_3cf3e0;
        case 0x3cf3e4u: goto label_3cf3e4;
        case 0x3cf3e8u: goto label_3cf3e8;
        case 0x3cf3ecu: goto label_3cf3ec;
        case 0x3cf3f0u: goto label_3cf3f0;
        case 0x3cf3f4u: goto label_3cf3f4;
        case 0x3cf3f8u: goto label_3cf3f8;
        case 0x3cf3fcu: goto label_3cf3fc;
        case 0x3cf400u: goto label_3cf400;
        case 0x3cf404u: goto label_3cf404;
        case 0x3cf408u: goto label_3cf408;
        case 0x3cf40cu: goto label_3cf40c;
        case 0x3cf410u: goto label_3cf410;
        case 0x3cf414u: goto label_3cf414;
        case 0x3cf418u: goto label_3cf418;
        case 0x3cf41cu: goto label_3cf41c;
        case 0x3cf420u: goto label_3cf420;
        case 0x3cf424u: goto label_3cf424;
        case 0x3cf428u: goto label_3cf428;
        case 0x3cf42cu: goto label_3cf42c;
        case 0x3cf430u: goto label_3cf430;
        case 0x3cf434u: goto label_3cf434;
        case 0x3cf438u: goto label_3cf438;
        case 0x3cf43cu: goto label_3cf43c;
        case 0x3cf440u: goto label_3cf440;
        case 0x3cf444u: goto label_3cf444;
        case 0x3cf448u: goto label_3cf448;
        case 0x3cf44cu: goto label_3cf44c;
        case 0x3cf450u: goto label_3cf450;
        case 0x3cf454u: goto label_3cf454;
        case 0x3cf458u: goto label_3cf458;
        case 0x3cf45cu: goto label_3cf45c;
        case 0x3cf460u: goto label_3cf460;
        case 0x3cf464u: goto label_3cf464;
        case 0x3cf468u: goto label_3cf468;
        case 0x3cf46cu: goto label_3cf46c;
        case 0x3cf470u: goto label_3cf470;
        case 0x3cf474u: goto label_3cf474;
        case 0x3cf478u: goto label_3cf478;
        case 0x3cf47cu: goto label_3cf47c;
        case 0x3cf480u: goto label_3cf480;
        case 0x3cf484u: goto label_3cf484;
        case 0x3cf488u: goto label_3cf488;
        case 0x3cf48cu: goto label_3cf48c;
        case 0x3cf490u: goto label_3cf490;
        case 0x3cf494u: goto label_3cf494;
        case 0x3cf498u: goto label_3cf498;
        case 0x3cf49cu: goto label_3cf49c;
        case 0x3cf4a0u: goto label_3cf4a0;
        case 0x3cf4a4u: goto label_3cf4a4;
        case 0x3cf4a8u: goto label_3cf4a8;
        case 0x3cf4acu: goto label_3cf4ac;
        case 0x3cf4b0u: goto label_3cf4b0;
        case 0x3cf4b4u: goto label_3cf4b4;
        default: break;
    }

    ctx->pc = 0x3cf270u;

label_3cf270:
    // 0x3cf270: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3cf270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_3cf274:
    // 0x3cf274: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3cf274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_3cf278:
    // 0x3cf278: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3cf278u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf27c:
    // 0x3cf27c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3cf27cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_3cf280:
    // 0x3cf280: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3cf280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_3cf284:
    // 0x3cf284: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x3cf284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3cf288:
    // 0x3cf288: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3cf288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_3cf28c:
    // 0x3cf28c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3cf28cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cf290:
    // 0x3cf290: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3cf290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_3cf294:
    // 0x3cf294: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3cf294u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3cf298:
    // 0x3cf298: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf298u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf29c:
    // 0x3cf29c: 0xc115cd0  jal         func_457340
label_3cf2a0:
    if (ctx->pc == 0x3CF2A0u) {
        ctx->pc = 0x3CF2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF29Cu;
        // 0x3cf2a0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF2A4u;
        goto label_3cf2a4;
    }
    ctx->pc = 0x3CF29Cu;
    SET_GPR_U32(ctx, 31, 0x3CF2A4u);
    ctx->pc = 0x3CF2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF29Cu;
    // 0x3cf2a0: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3CF29Cu, 0x3CF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF2A4u;
label_3cf2a4:
    // 0x3cf2a4: 0xc1197a4  jal         func_465E90
label_3cf2a8:
    if (ctx->pc == 0x3CF2A8u) {
        ctx->pc = 0x3CF2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF2A4u;
        // 0x3cf2a8: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF2ACu;
        goto label_3cf2ac;
    }
    ctx->pc = 0x3CF2A4u;
    SET_GPR_U32(ctx, 31, 0x3CF2ACu);
    ctx->pc = 0x3CF2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF2A4u;
    // 0x3cf2a8: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x3CF2A4u, 0x3CF2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF2ACu;
label_3cf2ac:
    // 0x3cf2ac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cf2acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cf2b0:
    // 0x3cf2b0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cf2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cf2b4:
    // 0x3cf2b4: 0x24634198  addiu       $v1, $v1, 0x4198
    ctx->pc = 0x3cf2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16792));
label_3cf2b8:
    // 0x3cf2b8: 0x244241c8  addiu       $v0, $v0, 0x41C8
    ctx->pc = 0x3cf2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16840));
label_3cf2bc:
    // 0x3cf2bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3cf2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3cf2c0:
    // 0x3cf2c0: 0xae91000c  sw          $s1, 0xC($s4)
    ctx->pc = 0x3cf2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 17));
label_3cf2c4:
    // 0x3cf2c4: 0xae900010  sw          $s0, 0x10($s4)
    ctx->pc = 0x3cf2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
label_3cf2c8:
    // 0x3cf2c8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3cf2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cf2cc:
    // 0x3cf2cc: 0xae830008  sw          $v1, 0x8($s4)
    ctx->pc = 0x3cf2ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 3));
label_3cf2d0:
    // 0x3cf2d0: 0xae820004  sw          $v0, 0x4($s4)
    ctx->pc = 0x3cf2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 2));
label_3cf2d4:
    // 0x3cf2d4: 0xc115d28  jal         func_4574A0
label_3cf2d8:
    if (ctx->pc == 0x3CF2D8u) {
        ctx->pc = 0x3CF2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF2D4u;
        // 0x3cf2d8: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF2DCu;
        goto label_3cf2dc;
    }
    ctx->pc = 0x3CF2D4u;
    SET_GPR_U32(ctx, 31, 0x3CF2DCu);
    ctx->pc = 0x3CF2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF2D4u;
    // 0x3cf2d8: 0xae850014  sw          $a1, 0x14($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x3CF2D4u, 0x3CF2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF2DCu;
label_3cf2dc:
    // 0x3cf2dc: 0x3c07003d  lui         $a3, 0x3D
    ctx->pc = 0x3cf2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)61 << 16));
label_3cf2e0:
    // 0x3cf2e0: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x3cf2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_3cf2e4:
    // 0x3cf2e4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3cf2e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3cf2e8:
    // 0x3cf2e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3cf2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cf2ec:
    // 0x3cf2ec: 0x24e7f410  addiu       $a3, $a3, -0xBF0
    ctx->pc = 0x3cf2ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294964240));
label_3cf2f0:
    // 0x3cf2f0: 0xc0f988a  jal         func_3E6228
label_3cf2f4:
    if (ctx->pc == 0x3CF2F4u) {
        ctx->pc = 0x3CF2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF2F0u;
        // 0x3cf2f4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF2F8u;
        goto label_3cf2f8;
    }
    ctx->pc = 0x3CF2F0u;
    SET_GPR_U32(ctx, 31, 0x3CF2F8u);
    ctx->pc = 0x3CF2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF2F0u;
    // 0x3cf2f4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6228u, 0x3CF2F0u, 0x3CF2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF2F8u;
label_3cf2f8:
    // 0x3cf2f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_3cf2fc:
    if (ctx->pc == 0x3CF2FCu) {
        ctx->pc = 0x3CF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF2F8u;
        // 0x3cf2fc: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF300u;
        goto label_3cf300;
    }
    ctx->pc = 0x3CF2F8u;
    {
        const bool branch_taken_0x3cf2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF2F8u;
        // 0x3cf2fc: 0xae820018  sw          $v0, 0x18($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf2f8) {
            ctx->pc = 0x3CF304u;
            goto label_3cf304;
        }
    }
    ctx->pc = 0x3CF300u;
label_3cf300:
    // 0x3cf300: 0xae800014  sw          $zero, 0x14($s4)
    ctx->pc = 0x3cf300u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 20), GPR_U32(ctx, 0));
label_3cf304:
    // 0x3cf304: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3cf304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3cf308:
    // 0x3cf308: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3cf308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cf30c:
    // 0x3cf30c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3cf30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cf310:
    // 0x3cf310: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3cf310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cf314:
    // 0x3cf314: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3cf314u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf318:
    // 0x3cf318: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3cf318u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf31c:
    // 0x3cf31c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf320:
    // 0x3cf320: 0x3e00008  jr          $ra
label_3cf324:
    if (ctx->pc == 0x3CF324u) {
        ctx->pc = 0x3CF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF320u;
        // 0x3cf324: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF328u;
        goto label_3cf328;
    }
    ctx->pc = 0x3CF320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF320u;
        // 0x3cf324: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF328u;
label_3cf328:
    // 0x3cf328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3cf32c:
    // 0x3cf32c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3cf330:
    // 0x3cf330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3cf334:
    // 0x3cf334: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf338:
    // 0x3cf338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf33c:
    // 0x3cf33c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3cf33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cf340:
    // 0x3cf340: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3cf344:
    if (ctx->pc == 0x3CF344u) {
        ctx->pc = 0x3CF344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF340u;
        // 0x3cf344: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF348u;
        goto label_3cf348;
    }
    ctx->pc = 0x3CF340u;
    {
        const bool branch_taken_0x3cf340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF340u;
        // 0x3cf344: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf340) {
            ctx->pc = 0x3CF368u;
            goto label_3cf368;
        }
    }
    ctx->pc = 0x3CF348u;
label_3cf348:
    // 0x3cf348: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf348u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf34c:
    // 0x3cf34c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf34cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf350:
    // 0x3cf350: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3cf350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf354:
    // 0x3cf354: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf358:
    // 0x3cf358: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf358u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf35c:
    // 0x3cf35c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf35cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf360:
    // 0x3cf360: 0x60f809  jalr        $v1
label_3cf364:
    if (ctx->pc == 0x3CF364u) {
        ctx->pc = 0x3CF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF360u;
        // 0x3cf364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF368u;
        goto label_3cf368;
    }
    ctx->pc = 0x3CF360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF368u);
        ctx->pc = 0x3CF364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF360u;
        // 0x3cf364: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF360u, 0x3CF368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF368u;
label_3cf368:
    // 0x3cf368: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3cf36c:
    if (ctx->pc == 0x3CF36Cu) {
        ctx->pc = 0x3CF36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF368u;
        // 0x3cf36c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF370u;
        goto label_3cf370;
    }
    ctx->pc = 0x3CF368u;
    {
        const bool branch_taken_0x3cf368 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CF36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF368u;
        // 0x3cf36c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf368) {
            ctx->pc = 0x3CF37Cu;
            goto label_3cf37c;
        }
    }
    ctx->pc = 0x3CF370u;
label_3cf370:
    // 0x3cf370: 0xc115d3c  jal         func_4574F0
label_3cf374:
    if (ctx->pc == 0x3CF374u) {
        ctx->pc = 0x3CF374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF370u;
        // 0x3cf374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF378u;
        goto label_3cf378;
    }
    ctx->pc = 0x3CF370u;
    SET_GPR_U32(ctx, 31, 0x3CF378u);
    ctx->pc = 0x3CF374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF370u;
    // 0x3cf374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF370u, 0x3CF378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF378u;
label_3cf378:
    // 0x3cf378: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3cf378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3cf37c:
    // 0x3cf37c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf37cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf380:
    // 0x3cf380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf384:
    // 0x3cf384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf388:
    // 0x3cf388: 0x3e00008  jr          $ra
label_3cf38c:
    if (ctx->pc == 0x3CF38Cu) {
        ctx->pc = 0x3CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF388u;
        // 0x3cf38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF390u;
        goto label_3cf390;
    }
    ctx->pc = 0x3CF388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF388u;
        // 0x3cf38c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF390u;
label_3cf390:
    // 0x3cf390: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf394:
    // 0x3cf394: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf398:
    // 0x3cf398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf39c:
    // 0x3cf39c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf39cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf3a0:
    // 0x3cf3a0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cf3a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf3a4:
    // 0x3cf3a4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cf3a8:
    if (ctx->pc == 0x3CF3A8u) {
        ctx->pc = 0x3CF3ACu;
        goto label_3cf3ac;
    }
    ctx->pc = 0x3CF3A4u;
    {
        const bool branch_taken_0x3cf3a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cf3a4) {
            ctx->pc = 0x3CF3B4u;
            goto label_3cf3b4;
        }
    }
    ctx->pc = 0x3CF3ACu;
label_3cf3ac:
    // 0x3cf3ac: 0xc0f9a56  jal         func_3E6958
label_3cf3b0:
    if (ctx->pc == 0x3CF3B0u) {
        ctx->pc = 0x3CF3B4u;
        goto label_3cf3b4;
    }
    ctx->pc = 0x3CF3ACu;
    SET_GPR_U32(ctx, 31, 0x3CF3B4u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CF3ACu, 0x3CF3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF3B4u;
label_3cf3b4:
    // 0x3cf3b4: 0xc115d3c  jal         func_4574F0
label_3cf3b8:
    if (ctx->pc == 0x3CF3B8u) {
        ctx->pc = 0x3CF3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF3B4u;
        // 0x3cf3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF3BCu;
        goto label_3cf3bc;
    }
    ctx->pc = 0x3CF3B4u;
    SET_GPR_U32(ctx, 31, 0x3CF3BCu);
    ctx->pc = 0x3CF3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF3B4u;
    // 0x3cf3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF3B4u, 0x3CF3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF3BCu;
label_3cf3bc:
    // 0x3cf3bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf3bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf3c0:
    // 0x3cf3c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf3c4:
    // 0x3cf3c4: 0x3e00008  jr          $ra
label_3cf3c8:
    if (ctx->pc == 0x3CF3C8u) {
        ctx->pc = 0x3CF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF3C4u;
        // 0x3cf3c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF3CCu;
        goto label_3cf3cc;
    }
    ctx->pc = 0x3CF3C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF3C4u;
        // 0x3cf3c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF3C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF3CCu;
label_3cf3cc:
    // 0x3cf3cc: 0x0  nop
    ctx->pc = 0x3cf3ccu;
    // NOP
label_3cf3d0:
    // 0x3cf3d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf3d4:
    // 0x3cf3d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf3d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf3d8:
    // 0x3cf3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf3dc:
    // 0x3cf3dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cf3dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cf3e0:
    // 0x3cf3e0: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3cf3e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cf3e4:
    // 0x3cf3e4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_3cf3e8:
    if (ctx->pc == 0x3CF3E8u) {
        ctx->pc = 0x3CF3ECu;
        goto label_3cf3ec;
    }
    ctx->pc = 0x3CF3E4u;
    {
        const bool branch_taken_0x3cf3e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cf3e4) {
            ctx->pc = 0x3CF3F4u;
            goto label_3cf3f4;
        }
    }
    ctx->pc = 0x3CF3ECu;
label_3cf3ec:
    // 0x3cf3ec: 0xc0f9a56  jal         func_3E6958
label_3cf3f0:
    if (ctx->pc == 0x3CF3F0u) {
        ctx->pc = 0x3CF3F4u;
        goto label_3cf3f4;
    }
    ctx->pc = 0x3CF3ECu;
    SET_GPR_U32(ctx, 31, 0x3CF3F4u);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CF3ECu, 0x3CF3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF3F4u;
label_3cf3f4:
    // 0x3cf3f4: 0xc115d3c  jal         func_4574F0
label_3cf3f8:
    if (ctx->pc == 0x3CF3F8u) {
        ctx->pc = 0x3CF3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF3F4u;
        // 0x3cf3f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF3FCu;
        goto label_3cf3fc;
    }
    ctx->pc = 0x3CF3F4u;
    SET_GPR_U32(ctx, 31, 0x3CF3FCu);
    ctx->pc = 0x3CF3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF3F4u;
    // 0x3cf3f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CF3F4u, 0x3CF3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF3FCu;
label_3cf3fc:
    // 0x3cf3fc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf3fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf400:
    // 0x3cf400: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf404:
    // 0x3cf404: 0x3e00008  jr          $ra
label_3cf408:
    if (ctx->pc == 0x3CF408u) {
        ctx->pc = 0x3CF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF404u;
        // 0x3cf408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF40Cu;
        goto label_3cf40c;
    }
    ctx->pc = 0x3CF404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF404u;
        // 0x3cf408: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF40Cu;
label_3cf40c:
    // 0x3cf40c: 0x0  nop
    ctx->pc = 0x3cf40cu;
    // NOP
label_3cf410:
    // 0x3cf410: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3cf410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3cf414:
    // 0x3cf414: 0x24a30015  addiu       $v1, $a1, 0x15
    ctx->pc = 0x3cf414u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 21));
label_3cf418:
    // 0x3cf418: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3cf418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3cf41c:
    // 0x3cf41c: 0x2c620016  sltiu       $v0, $v1, 0x16
    ctx->pc = 0x3cf41cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_3cf420:
    // 0x3cf420: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cf424:
    // 0x3cf424: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_3cf428:
    if (ctx->pc == 0x3CF428u) {
        ctx->pc = 0x3CF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF424u;
        // 0x3cf428: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF42Cu;
        goto label_3cf42c;
    }
    ctx->pc = 0x3CF424u;
    {
        const bool branch_taken_0x3cf424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF424u;
        // 0x3cf428: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf424) {
            ctx->pc = 0x3CF484u;
            goto label_3cf484;
        }
    }
    ctx->pc = 0x3CF42Cu;
label_3cf42c:
    // 0x3cf42c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3cf42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_3cf430:
    // 0x3cf430: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3cf430u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3cf434:
    // 0x3cf434: 0x2442b4a0  addiu       $v0, $v0, -0x4B60
    ctx->pc = 0x3cf434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948000));
label_3cf438:
    // 0x3cf438: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3cf438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3cf43c:
    // 0x3cf43c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3cf43cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3cf440:
    // 0x3cf440: 0x800008  jr          $a0
label_3cf444:
    if (ctx->pc == 0x3CF444u) {
        ctx->pc = 0x3CF448u;
        goto label_3cf448;
    }
    ctx->pc = 0x3CF440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3CF448u: goto label_3cf448;
            case 0x3CF454u: goto label_3cf454;
            case 0x3CF460u: goto label_3cf460;
            case 0x3CF484u: goto label_3cf484;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF440u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3CF448u;
label_3cf448:
    // 0x3cf448: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf448u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf44c:
    // 0x3cf44c: 0x10000006  b           . + 4 + (0x6 << 2)
label_3cf450:
    if (ctx->pc == 0x3CF450u) {
        ctx->pc = 0x3CF450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF44Cu;
        // 0x3cf450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF454u;
        goto label_3cf454;
    }
    ctx->pc = 0x3CF44Cu;
    {
        const bool branch_taken_0x3cf44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF44Cu;
        // 0x3cf450: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf44c) {
            ctx->pc = 0x3CF468u;
            goto label_3cf468;
        }
    }
    ctx->pc = 0x3CF454u;
label_3cf454:
    // 0x3cf454: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf454u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf458:
    // 0x3cf458: 0x10000003  b           . + 4 + (0x3 << 2)
label_3cf45c:
    if (ctx->pc == 0x3CF45Cu) {
        ctx->pc = 0x3CF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF458u;
        // 0x3cf45c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF460u;
        goto label_3cf460;
    }
    ctx->pc = 0x3CF458u;
    {
        const bool branch_taken_0x3cf458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF458u;
        // 0x3cf45c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf458) {
            ctx->pc = 0x3CF468u;
            goto label_3cf468;
        }
    }
    ctx->pc = 0x3CF460u;
label_3cf460:
    // 0x3cf460: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf460u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf464:
    // 0x3cf464: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3cf464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3cf468:
    // 0x3cf468: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf46c:
    // 0x3cf46c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf46cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf470:
    // 0x3cf470: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf474:
    // 0x3cf474: 0x60f809  jalr        $v1
label_3cf478:
    if (ctx->pc == 0x3CF478u) {
        ctx->pc = 0x3CF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF474u;
        // 0x3cf478: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF47Cu;
        goto label_3cf47c;
    }
    ctx->pc = 0x3CF474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF47Cu);
        ctx->pc = 0x3CF478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF474u;
        // 0x3cf478: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF474u, 0x3CF47Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF47Cu;
label_3cf47c:
    // 0x3cf47c: 0x10000009  b           . + 4 + (0x9 << 2)
label_3cf480:
    if (ctx->pc == 0x3CF480u) {
        ctx->pc = 0x3CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF47Cu;
        // 0x3cf480: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF484u;
        goto label_3cf484;
    }
    ctx->pc = 0x3CF47Cu;
    {
        const bool branch_taken_0x3cf47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF47Cu;
        // 0x3cf480: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf47c) {
            ctx->pc = 0x3CF4A4u;
            goto label_3cf4a4;
        }
    }
    ctx->pc = 0x3CF484u;
label_3cf484:
    // 0x3cf484: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3cf484u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3cf488:
    // 0x3cf488: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3cf488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cf48c:
    // 0x3cf48c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3cf48cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3cf490:
    // 0x3cf490: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3cf490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3cf494:
    // 0x3cf494: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3cf494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3cf498:
    // 0x3cf498: 0x60f809  jalr        $v1
label_3cf49c:
    if (ctx->pc == 0x3CF49Cu) {
        ctx->pc = 0x3CF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF498u;
        // 0x3cf49c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF4A0u;
        goto label_3cf4a0;
    }
    ctx->pc = 0x3CF498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CF4A0u);
        ctx->pc = 0x3CF49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF498u;
        // 0x3cf49c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF498u, 0x3CF4A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CF4A0u;
label_3cf4a0:
    // 0x3cf4a0: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cf4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cf4a4:
    // 0x3cf4a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3cf4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cf4a8:
    // 0x3cf4a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf4a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cf4ac:
    // 0x3cf4ac: 0x3e00008  jr          $ra
label_3cf4b0:
    if (ctx->pc == 0x3CF4B0u) {
        ctx->pc = 0x3CF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF4ACu;
        // 0x3cf4b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CF4B4u;
        goto label_3cf4b4;
    }
    ctx->pc = 0x3CF4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF4ACu;
        // 0x3cf4b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF4ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF4B4u;
label_3cf4b4:
    // 0x3cf4b4: 0x0  nop
    ctx->pc = 0x3cf4b4u;
    // NOP
}
