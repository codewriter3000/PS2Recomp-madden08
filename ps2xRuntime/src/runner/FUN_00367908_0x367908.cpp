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

// Function: FUN_00367908
// Address: 0x367908 - 0x367944
void FUN_00367908_0x367908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00367908_0x367908");
#endif

    switch (ctx->pc) {
        case 0x36791cu: goto label_36791c;
        case 0x36792cu: goto label_36792c;
        default: break;
    }

    ctx->pc = 0x367908u;

    // 0x367908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x367908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x36790c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36790cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x367910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x367910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x367914: 0xc0da570  jal         func_3695C0
    ctx->pc = 0x367914u;
    SET_GPR_U32(ctx, 31, 0x36791Cu);
    ctx->pc = 0x367918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367914u;
    // 0x367918: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x367914u, 0x36791Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36791Cu;
label_36791c:
    // 0x36791c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x36791Cu;
    {
        const bool branch_taken_0x36791c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36791c) {
            ctx->pc = 0x367920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36791Cu;
            // 0x367920: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367934u;
            goto label_367934;
        }
    }
    ctx->pc = 0x367924u;
    // 0x367924: 0xc0fa5f8  jal         func_3E97E0
    ctx->pc = 0x367924u;
    SET_GPR_U32(ctx, 31, 0x36792Cu);
    ctx->pc = 0x367928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367924u;
    // 0x367928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E97E0u, 0x367924u, 0x36792Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36792Cu;
label_36792c:
    // 0x36792c: 0x2802a  slt         $s0, $zero, $v0
    ctx->pc = 0x36792cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x367930: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x367930u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_367934:
    // 0x367934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x367938: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x367938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36793c: 0x3e00008  jr          $ra
    ctx->pc = 0x36793Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36793Cu;
        // 0x367940: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36793Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x367944u;
}
