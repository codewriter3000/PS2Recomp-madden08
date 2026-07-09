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

// Function: FUN_00246000
// Address: 0x246000 - 0x246038
void FUN_00246000_0x246000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00246000_0x246000");
#endif

    switch (ctx->pc) {
        case 0x24601cu: goto label_24601c;
        case 0x246028u: goto label_246028;
        default: break;
    }

    ctx->pc = 0x246000u;

    // 0x246000: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246004: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x246004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x246008: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x246008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24600c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24600cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x246010: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x246010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246014: 0xc091928  jal         func_2464A0
    ctx->pc = 0x246014u;
    SET_GPR_U32(ctx, 31, 0x24601Cu);
    ctx->pc = 0x246018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246014u;
    // 0x246018: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2464A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2464A0u, 0x246014u, 0x24601Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24601Cu;
label_24601c:
    // 0x24601c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24601cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246020: 0xc0789aa  jal         func_1E26A8
    ctx->pc = 0x246020u;
    SET_GPR_U32(ctx, 31, 0x246028u);
    ctx->pc = 0x246024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246020u;
    // 0x246024: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E26A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E26A8u, 0x246020u, 0x246028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246028u;
label_246028:
    // 0x246028: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x246028u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24602c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24602cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246030: 0x3e00008  jr          $ra
    ctx->pc = 0x246030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246030u;
        // 0x246034: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246038u;
}
