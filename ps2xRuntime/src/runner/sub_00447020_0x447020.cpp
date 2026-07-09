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

// Function: sub_00447020
// Address: 0x447020 - 0x447060
void sub_00447020_0x447020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00447020_0x447020");
#endif

    switch (ctx->pc) {
        case 0x447044u: goto label_447044;
        default: break;
    }

    ctx->pc = 0x447020u;

    // 0x447020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x447020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x447024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x447024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x447028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x447028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44702c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44702cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x447030: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x447030u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x447034: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x447034u;
    {
        const bool branch_taken_0x447034 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x447034) {
            ctx->pc = 0x447038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x447034u;
            // 0x447038: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x447050u;
            goto label_447050;
        }
    }
    ctx->pc = 0x44703Cu;
    // 0x44703c: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x44703Cu;
    SET_GPR_U32(ctx, 31, 0x447044u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x44703Cu, 0x447044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x447044u;
label_447044:
    // 0x447044: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x447044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x447048: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x447048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x44704c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44704cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_447050:
    // 0x447050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x447050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x447054: 0x3e00008  jr          $ra
    ctx->pc = 0x447054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x447058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x447054u;
        // 0x447058: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x447054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44705Cu;
    // 0x44705c: 0x0  nop
    ctx->pc = 0x44705cu;
    // NOP
}
