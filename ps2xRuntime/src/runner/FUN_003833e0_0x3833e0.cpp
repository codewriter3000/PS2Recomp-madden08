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

// Function: FUN_003833e0
// Address: 0x3833e0 - 0x383494
void FUN_003833e0_0x3833e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003833e0_0x3833e0");
#endif

    switch (ctx->pc) {
        case 0x3833e0u: goto label_3833e0;
        case 0x3833e4u: goto label_3833e4;
        case 0x3833e8u: goto label_3833e8;
        case 0x3833ecu: goto label_3833ec;
        case 0x3833f0u: goto label_3833f0;
        case 0x3833f4u: goto label_3833f4;
        case 0x3833f8u: goto label_3833f8;
        case 0x3833fcu: goto label_3833fc;
        case 0x383400u: goto label_383400;
        case 0x383404u: goto label_383404;
        case 0x383408u: goto label_383408;
        case 0x38340cu: goto label_38340c;
        case 0x383410u: goto label_383410;
        case 0x383414u: goto label_383414;
        case 0x383418u: goto label_383418;
        case 0x38341cu: goto label_38341c;
        case 0x383420u: goto label_383420;
        case 0x383424u: goto label_383424;
        case 0x383428u: goto label_383428;
        case 0x38342cu: goto label_38342c;
        case 0x383430u: goto label_383430;
        case 0x383434u: goto label_383434;
        case 0x383438u: goto label_383438;
        case 0x38343cu: goto label_38343c;
        case 0x383440u: goto label_383440;
        case 0x383444u: goto label_383444;
        case 0x383448u: goto label_383448;
        case 0x38344cu: goto label_38344c;
        case 0x383450u: goto label_383450;
        case 0x383454u: goto label_383454;
        case 0x383458u: goto label_383458;
        case 0x38345cu: goto label_38345c;
        case 0x383460u: goto label_383460;
        case 0x383464u: goto label_383464;
        case 0x383468u: goto label_383468;
        case 0x38346cu: goto label_38346c;
        case 0x383470u: goto label_383470;
        case 0x383474u: goto label_383474;
        case 0x383478u: goto label_383478;
        case 0x38347cu: goto label_38347c;
        case 0x383480u: goto label_383480;
        case 0x383484u: goto label_383484;
        case 0x383488u: goto label_383488;
        case 0x38348cu: goto label_38348c;
        case 0x383490u: goto label_383490;
        default: break;
    }

    ctx->pc = 0x3833e0u;

label_3833e0:
    // 0x3833e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3833e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3833e4:
    // 0x3833e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3833e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3833e8:
    // 0x3833e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3833e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3833ec:
    // 0x3833ec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3833ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3833f0:
    // 0x3833f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3833f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3833f4:
    // 0x3833f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3833f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3833f8:
    // 0x3833f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3833f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3833fc:
    // 0x3833fc: 0x2442e548  addiu       $v0, $v0, -0x1AB8
    ctx->pc = 0x3833fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960456));
label_383400:
    // 0x383400: 0x2463e568  addiu       $v1, $v1, -0x1A98
    ctx->pc = 0x383400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960488));
label_383404:
    // 0x383404: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x383404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_383408:
    // 0x383408: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x383408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_38340c:
    // 0x38340c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38340cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_383410:
    // 0x383410: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_383414:
    if (ctx->pc == 0x383414u) {
        ctx->pc = 0x383414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383410u;
        // 0x383414: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383418u;
        goto label_383418;
    }
    ctx->pc = 0x383410u;
    {
        const bool branch_taken_0x383410 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x383414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383410u;
        // 0x383414: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383410) {
            ctx->pc = 0x38342Cu;
            goto label_38342c;
        }
    }
    ctx->pc = 0x383418u;
label_383418:
    // 0x383418: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x383418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38341c:
    // 0x38341c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38341cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_383420:
    // 0x383420: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x383420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_383424:
    // 0x383424: 0x60f809  jalr        $v1
label_383428:
    if (ctx->pc == 0x383428u) {
        ctx->pc = 0x383428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383424u;
        // 0x383428: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38342Cu;
        goto label_38342c;
    }
    ctx->pc = 0x383424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38342Cu);
        ctx->pc = 0x383428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383424u;
        // 0x383428: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383424u, 0x38342Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38342Cu;
label_38342c:
    // 0x38342c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x38342cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_383430:
    // 0x383430: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383434:
    if (ctx->pc == 0x383434u) {
        ctx->pc = 0x383434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383430u;
        // 0x383434: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383438u;
        goto label_383438;
    }
    ctx->pc = 0x383430u;
    {
        const bool branch_taken_0x383430 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383430) {
            ctx->pc = 0x383434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383430u;
            // 0x383434: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383444u;
            goto label_383444;
        }
    }
    ctx->pc = 0x383438u;
label_383438:
    // 0x383438: 0xc115d3c  jal         func_4574F0
label_38343c:
    if (ctx->pc == 0x38343Cu) {
        ctx->pc = 0x383440u;
        goto label_383440;
    }
    ctx->pc = 0x383438u;
    SET_GPR_U32(ctx, 31, 0x383440u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x383438u, 0x383440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383440u;
label_383440:
    // 0x383440: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x383440u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_383444:
    // 0x383444: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_383448:
    if (ctx->pc == 0x383448u) {
        ctx->pc = 0x383448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383444u;
        // 0x383448: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38344Cu;
        goto label_38344c;
    }
    ctx->pc = 0x383444u;
    {
        const bool branch_taken_0x383444 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x383444) {
            ctx->pc = 0x383448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383444u;
            // 0x383448: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383458u;
            goto label_383458;
        }
    }
    ctx->pc = 0x38344Cu;
label_38344c:
    // 0x38344c: 0xc115d3c  jal         func_4574F0
label_383450:
    if (ctx->pc == 0x383450u) {
        ctx->pc = 0x383454u;
        goto label_383454;
    }
    ctx->pc = 0x38344Cu;
    SET_GPR_U32(ctx, 31, 0x383454u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38344Cu, 0x383454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383454u;
label_383454:
    // 0x383454: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x383454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_383458:
    // 0x383458: 0xc0de438  jal         func_3790E0
label_38345c:
    if (ctx->pc == 0x38345Cu) {
        ctx->pc = 0x38345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383458u;
        // 0x38345c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383460u;
        goto label_383460;
    }
    ctx->pc = 0x383458u;
    SET_GPR_U32(ctx, 31, 0x383460u);
    ctx->pc = 0x38345Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383458u;
    // 0x38345c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3790E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3790E0u, 0x383458u, 0x383460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383460u;
label_383460:
    // 0x383460: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_383464:
    // 0x383464: 0xc0e3ccc  jal         func_38F330
label_383468:
    if (ctx->pc == 0x383468u) {
        ctx->pc = 0x383468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383464u;
        // 0x383468: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38346Cu;
        goto label_38346c;
    }
    ctx->pc = 0x383464u;
    SET_GPR_U32(ctx, 31, 0x38346Cu);
    ctx->pc = 0x383468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383464u;
    // 0x383468: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x383464u, 0x38346Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38346Cu;
label_38346c:
    // 0x38346c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38346cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_383470:
    // 0x383470: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_383474:
    if (ctx->pc == 0x383474u) {
        ctx->pc = 0x383474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383470u;
        // 0x383474: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383478u;
        goto label_383478;
    }
    ctx->pc = 0x383470u;
    {
        const bool branch_taken_0x383470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x383470) {
            ctx->pc = 0x383474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383470u;
            // 0x383474: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383484u;
            goto label_383484;
        }
    }
    ctx->pc = 0x383478u;
label_383478:
    // 0x383478: 0xc115cfa  jal         func_4573E8
label_38347c:
    if (ctx->pc == 0x38347Cu) {
        ctx->pc = 0x38347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383478u;
        // 0x38347c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383480u;
        goto label_383480;
    }
    ctx->pc = 0x383478u;
    SET_GPR_U32(ctx, 31, 0x383480u);
    ctx->pc = 0x38347Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383478u;
    // 0x38347c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x383478u, 0x383480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383480u;
label_383480:
    // 0x383480: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383480u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_383484:
    // 0x383484: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x383484u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_383488:
    // 0x383488: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383488u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38348c:
    // 0x38348c: 0x3e00008  jr          $ra
label_383490:
    if (ctx->pc == 0x383490u) {
        ctx->pc = 0x383490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38348Cu;
        // 0x383490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x383494u;
        goto label_fallthrough_0x38348c;
    }
    ctx->pc = 0x38348Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38348Cu;
        // 0x383490: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38348Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38348c:
    ctx->pc = 0x383494u;
}
