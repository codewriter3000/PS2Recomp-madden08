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

// Function: sub_0040A020
// Address: 0x40a020 - 0x40a060
void sub_0040A020_0x40a020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040A020_0x40a020");
#endif

    switch (ctx->pc) {
        case 0x40a048u: goto label_40a048;
        default: break;
    }

    ctx->pc = 0x40a020u;

    // 0x40a020: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40a020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40a024: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40a024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40a028: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a02c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40a02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a030: 0x8e020dc4  lw          $v0, 0xDC4($s0)
    ctx->pc = 0x40a030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3524)));
    // 0x40a034: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x40A034u;
    {
        const bool branch_taken_0x40a034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A034u;
        // 0x40a038: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a034) {
            ctx->pc = 0x40A04Cu;
            goto label_40a04c;
        }
    }
    ctx->pc = 0x40A03Cu;
    // 0x40a03c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40a03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a040: 0xc209cf0  jal         func_8273C0
    ctx->pc = 0x40A040u;
    SET_GPR_U32(ctx, 31, 0x40A048u);
    ctx->pc = 0x40A044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A040u;
    // 0x40a044: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8273C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8273C0u, 0x40A040u, 0x40A048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A048u;
label_40a048:
    // 0x40a048: 0xae000dc4  sw          $zero, 0xDC4($s0)
    ctx->pc = 0x40a048u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3524), GPR_U32(ctx, 0));
label_40a04c:
    // 0x40a04c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40a04cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a054: 0x3e00008  jr          $ra
    ctx->pc = 0x40A054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A054u;
        // 0x40a058: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A05Cu;
    // 0x40a05c: 0x0  nop
    ctx->pc = 0x40a05cu;
    // NOP
}
