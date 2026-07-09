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

// Function: FUN_003963a8
// Address: 0x3963a8 - 0x3964a8
void FUN_003963a8_0x3963a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003963a8_0x3963a8");
#endif

    switch (ctx->pc) {
        case 0x3963a8u: goto label_3963a8;
        case 0x3963acu: goto label_3963ac;
        case 0x3963b0u: goto label_3963b0;
        case 0x3963b4u: goto label_3963b4;
        case 0x3963b8u: goto label_3963b8;
        case 0x3963bcu: goto label_3963bc;
        case 0x3963c0u: goto label_3963c0;
        case 0x3963c4u: goto label_3963c4;
        case 0x3963c8u: goto label_3963c8;
        case 0x3963ccu: goto label_3963cc;
        case 0x3963d0u: goto label_3963d0;
        case 0x3963d4u: goto label_3963d4;
        case 0x3963d8u: goto label_3963d8;
        case 0x3963dcu: goto label_3963dc;
        case 0x3963e0u: goto label_3963e0;
        case 0x3963e4u: goto label_3963e4;
        case 0x3963e8u: goto label_3963e8;
        case 0x3963ecu: goto label_3963ec;
        case 0x3963f0u: goto label_3963f0;
        case 0x3963f4u: goto label_3963f4;
        case 0x3963f8u: goto label_3963f8;
        case 0x3963fcu: goto label_3963fc;
        case 0x396400u: goto label_396400;
        case 0x396404u: goto label_396404;
        case 0x396408u: goto label_396408;
        case 0x39640cu: goto label_39640c;
        case 0x396410u: goto label_396410;
        case 0x396414u: goto label_396414;
        case 0x396418u: goto label_396418;
        case 0x39641cu: goto label_39641c;
        case 0x396420u: goto label_396420;
        case 0x396424u: goto label_396424;
        case 0x396428u: goto label_396428;
        case 0x39642cu: goto label_39642c;
        case 0x396430u: goto label_396430;
        case 0x396434u: goto label_396434;
        case 0x396438u: goto label_396438;
        case 0x39643cu: goto label_39643c;
        case 0x396440u: goto label_396440;
        case 0x396444u: goto label_396444;
        case 0x396448u: goto label_396448;
        case 0x39644cu: goto label_39644c;
        case 0x396450u: goto label_396450;
        case 0x396454u: goto label_396454;
        case 0x396458u: goto label_396458;
        case 0x39645cu: goto label_39645c;
        case 0x396460u: goto label_396460;
        case 0x396464u: goto label_396464;
        case 0x396468u: goto label_396468;
        case 0x39646cu: goto label_39646c;
        case 0x396470u: goto label_396470;
        case 0x396474u: goto label_396474;
        case 0x396478u: goto label_396478;
        case 0x39647cu: goto label_39647c;
        case 0x396480u: goto label_396480;
        case 0x396484u: goto label_396484;
        case 0x396488u: goto label_396488;
        case 0x39648cu: goto label_39648c;
        case 0x396490u: goto label_396490;
        case 0x396494u: goto label_396494;
        case 0x396498u: goto label_396498;
        case 0x39649cu: goto label_39649c;
        case 0x3964a0u: goto label_3964a0;
        case 0x3964a4u: goto label_3964a4;
        default: break;
    }

    ctx->pc = 0x3963a8u;

label_3963a8:
    // 0x3963a8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3963a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3963ac:
    // 0x3963ac: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3963acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3963b0:
    // 0x3963b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3963b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3963b4:
    // 0x3963b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3963b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3963b8:
    // 0x3963b8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3963b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3963bc:
    // 0x3963bc: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3963bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3963c0:
    // 0x3963c0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3963c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3963c4:
    // 0x3963c4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3963c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3963c8:
    // 0x3963c8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3963c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3963cc:
    // 0x3963cc: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x3963ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3963d0:
    // 0x3963d0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3963d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3963d4:
    // 0x3963d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3963d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3963d8:
    // 0x3963d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3963d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3963dc:
    // 0x3963dc: 0xc0df54c  jal         func_37D530
label_3963e0:
    if (ctx->pc == 0x3963E0u) {
        ctx->pc = 0x3963E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963DCu;
        // 0x3963e0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3963E4u;
        goto label_3963e4;
    }
    ctx->pc = 0x3963DCu;
    SET_GPR_U32(ctx, 31, 0x3963E4u);
    ctx->pc = 0x3963E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3963DCu;
    // 0x3963e0: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x3963DCu, 0x3963E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3963E4u;
label_3963e4:
    // 0x3963e4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3963e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3963e8:
    // 0x3963e8: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3963e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3963ec:
    // 0x3963ec: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x3963ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3963f0:
    // 0x3963f0: 0xa0f809  jalr        $a1
label_3963f4:
    if (ctx->pc == 0x3963F4u) {
        ctx->pc = 0x3963F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963F0u;
        // 0x3963f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3963F8u;
        goto label_3963f8;
    }
    ctx->pc = 0x3963F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3963F8u);
        ctx->pc = 0x3963F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963F0u;
        // 0x3963f4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3963F0u, 0x3963F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3963F8u;
label_3963f8:
    // 0x3963f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3963f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3963fc:
    // 0x3963fc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3963fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396400:
    // 0x396400: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_396404:
    // 0x396404: 0x8c66001c  lw          $a2, 0x1C($v1)
    ctx->pc = 0x396404u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396408:
    // 0x396408: 0xc0f809  jalr        $a2
label_39640c:
    if (ctx->pc == 0x39640Cu) {
        ctx->pc = 0x39640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396408u;
        // 0x39640c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396410u;
        goto label_396410;
    }
    ctx->pc = 0x396408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396410u);
        ctx->pc = 0x39640Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396408u;
        // 0x39640c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396408u, 0x396410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396410u;
label_396410:
    // 0x396410: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x396410u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396414:
    // 0x396414: 0x12200011  beqz        $s1, . + 4 + (0x11 << 2)
label_396418:
    if (ctx->pc == 0x396418u) {
        ctx->pc = 0x396418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396414u;
        // 0x396418: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39641Cu;
        goto label_39641c;
    }
    ctx->pc = 0x396414u;
    {
        const bool branch_taken_0x396414 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x396418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396414u;
        // 0x396418: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396414) {
            ctx->pc = 0x39645Cu;
            goto label_39645c;
        }
    }
    ctx->pc = 0x39641Cu;
label_39641c:
    // 0x39641c: 0x8e320028  lw          $s2, 0x28($s1)
    ctx->pc = 0x39641cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_396420:
    // 0x396420: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x396420u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_396424:
    // 0x396424: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_396428:
    if (ctx->pc == 0x396428u) {
        ctx->pc = 0x396428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396424u;
        // 0x396428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39642Cu;
        goto label_39642c;
    }
    ctx->pc = 0x396424u;
    {
        const bool branch_taken_0x396424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396424u;
        // 0x396428: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396424) {
            ctx->pc = 0x39645Cu;
            goto label_39645c;
        }
    }
    ctx->pc = 0x39642Cu;
label_39642c:
    // 0x39642c: 0xc0e05dc  jal         func_381770
label_396430:
    if (ctx->pc == 0x396430u) {
        ctx->pc = 0x396430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39642Cu;
        // 0x396430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396434u;
        goto label_396434;
    }
    ctx->pc = 0x39642Cu;
    SET_GPR_U32(ctx, 31, 0x396434u);
    ctx->pc = 0x396430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39642Cu;
    // 0x396430: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381770u, 0x39642Cu, 0x396434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396434u;
label_396434:
    // 0x396434: 0x5455fffa  bnel        $v0, $s5, . + 4 + (-0x6 << 2)
label_396438:
    if (ctx->pc == 0x396438u) {
        ctx->pc = 0x396438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396434u;
        // 0x396438: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39643Cu;
        goto label_39643c;
    }
    ctx->pc = 0x396434u;
    {
        const bool branch_taken_0x396434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x396434) {
            ctx->pc = 0x396438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x396434u;
            // 0x396438: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x396420u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_396420;
        }
    }
    ctx->pc = 0x39643Cu;
label_39643c:
    // 0x39643c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x39643cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_396440:
    // 0x396440: 0xc0e05e4  jal         func_381790
label_396444:
    if (ctx->pc == 0x396444u) {
        ctx->pc = 0x396444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396440u;
        // 0x396444: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396448u;
        goto label_396448;
    }
    ctx->pc = 0x396440u;
    SET_GPR_U32(ctx, 31, 0x396448u);
    ctx->pc = 0x396444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396440u;
    // 0x396444: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381790u, 0x396440u, 0x396448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396448u;
label_396448:
    // 0x396448: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x396448u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39644c:
    // 0x39644c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39644cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_396450:
    // 0x396450: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x396450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_396454:
    // 0x396454: 0xc117104  jal         func_45C410
label_396458:
    if (ctx->pc == 0x396458u) {
        ctx->pc = 0x396458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396454u;
        // 0x396458: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39645Cu;
        goto label_39645c;
    }
    ctx->pc = 0x396454u;
    SET_GPR_U32(ctx, 31, 0x39645Cu);
    ctx->pc = 0x396458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396454u;
    // 0x396458: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x396454u, 0x39645Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39645Cu;
label_39645c:
    // 0x39645c: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
label_396460:
    if (ctx->pc == 0x396460u) {
        ctx->pc = 0x396460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39645Cu;
        // 0x396460: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396464u;
        goto label_396464;
    }
    ctx->pc = 0x39645Cu;
    {
        const bool branch_taken_0x39645c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x396460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39645Cu;
        // 0x396460: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39645c) {
            ctx->pc = 0x396480u;
            goto label_396480;
        }
    }
    ctx->pc = 0x396464u;
label_396464:
    // 0x396464: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x396464u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_396468:
    // 0x396468: 0x24c60bb8  addiu       $a2, $a2, 0xBB8
    ctx->pc = 0x396468u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3000));
label_39646c:
    // 0x39646c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x39646cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_396470:
    // 0x396470: 0xc1170f4  jal         func_45C3D0
label_396474:
    if (ctx->pc == 0x396474u) {
        ctx->pc = 0x396474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396470u;
        // 0x396474: 0x2665ffff  addiu       $a1, $s3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396478u;
        goto label_396478;
    }
    ctx->pc = 0x396470u;
    SET_GPR_U32(ctx, 31, 0x396478u);
    ctx->pc = 0x396474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396470u;
    // 0x396474: 0x2665ffff  addiu       $a1, $s3, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x396470u, 0x396478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396478u;
label_396478:
    // 0x396478: 0x2741821  addu        $v1, $s3, $s4
    ctx->pc = 0x396478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
label_39647c:
    // 0x39647c: 0xa060ffff  sb          $zero, -0x1($v1)
    ctx->pc = 0x39647cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294967295), (uint8_t)GPR_U32(ctx, 0));
label_396480:
    // 0x396480: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x396480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_396484:
    // 0x396484: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x396484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_396488:
    // 0x396488: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x396488u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_39648c:
    // 0x39648c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x39648cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_396490:
    // 0x396490: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x396490u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_396494:
    // 0x396494: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x396494u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_396498:
    // 0x396498: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x396498u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39649c:
    // 0x39649c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39649cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3964a0:
    // 0x3964a0: 0x3e00008  jr          $ra
label_3964a4:
    if (ctx->pc == 0x3964A4u) {
        ctx->pc = 0x3964A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964A0u;
        // 0x3964a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3964A8u;
        goto label_fallthrough_0x3964a0;
    }
    ctx->pc = 0x3964A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3964A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3964A0u;
        // 0x3964a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3964A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3964a0:
    ctx->pc = 0x3964A8u;
}
