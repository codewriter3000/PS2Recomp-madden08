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

// Function: FUN_0055f3e0
// Address: 0x55f3e0 - 0x55f468
void FUN_0055f3e0_0x55f3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055f3e0_0x55f3e0");
#endif

    switch (ctx->pc) {
        case 0x55f3fcu: goto label_55f3fc;
        case 0x55f404u: goto label_55f404;
        case 0x55f410u: goto label_55f410;
        case 0x55f420u: goto label_55f420;
        case 0x55f430u: goto label_55f430;
        default: break;
    }

    ctx->pc = 0x55f3e0u;

    // 0x55f3e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55f3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55f3e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55f3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55f3e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55f3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x55f3ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x55f3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x55f3f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x55f3f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x55f3f4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55F3F4u;
    SET_GPR_U32(ctx, 31, 0x55F3FCu);
    ctx->pc = 0x55F3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F3F4u;
    // 0x55f3f8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55F3F4u, 0x55F3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F3FCu;
label_55f3fc:
    // 0x55f3fc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55F3FCu;
    SET_GPR_U32(ctx, 31, 0x55F404u);
    ctx->pc = 0x55F400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F3FCu;
    // 0x55f400: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55F3FCu, 0x55F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F404u;
label_55f404:
    // 0x55f404: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55f404u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55f408: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F408u;
    SET_GPR_U32(ctx, 31, 0x55F410u);
    ctx->pc = 0x55F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F408u;
    // 0x55f40c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F408u, 0x55F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F410u;
label_55f410:
    // 0x55f410: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55F410u;
    {
        const bool branch_taken_0x55f410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55f410) {
            ctx->pc = 0x55F428u;
            goto label_55f428;
        }
    }
    ctx->pc = 0x55F418u;
    // 0x55f418: 0xc157144  jal         func_55C510
    ctx->pc = 0x55F418u;
    SET_GPR_U32(ctx, 31, 0x55F420u);
    ctx->pc = 0x55F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55F418u;
    // 0x55f41c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55F418u, 0x55F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F420u;
label_55f420:
    // 0x55f420: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55F420u;
    {
        const bool branch_taken_0x55f420 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F420u;
        // 0x55f424: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f420) {
            ctx->pc = 0x55F450u;
            goto label_55f450;
        }
    }
    ctx->pc = 0x55F428u;
label_55f428:
    // 0x55f428: 0xc103930  jal         func_40E4C0
    ctx->pc = 0x55F428u;
    SET_GPR_U32(ctx, 31, 0x55F430u);
    ctx->pc = 0x40E4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E4C0u, 0x55F428u, 0x55F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55F430u;
label_55f430:
    // 0x55f430: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55F430u;
    {
        const bool branch_taken_0x55f430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55F434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F430u;
        // 0x55f434: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55f430) {
            ctx->pc = 0x55F450u;
            goto label_55f450;
        }
    }
    ctx->pc = 0x55F438u;
    // 0x55f438: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55f438u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55f43c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f440: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x55f440u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55f444: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x55f444u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x55f448: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x55f448u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x55f44c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x55f44cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_55f450:
    // 0x55f450: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55f450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55f454: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55f454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55f458: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x55f458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55f45c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55f45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55f460: 0x3e00008  jr          $ra
    ctx->pc = 0x55F460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55F460u;
        // 0x55f464: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55F460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55F468u;
}
