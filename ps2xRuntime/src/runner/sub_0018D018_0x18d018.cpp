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

// Function: sub_0018D018
// Address: 0x18d018 - 0x18d058
void sub_0018D018_0x18d018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018D018_0x18d018");
#endif

    switch (ctx->pc) {
        case 0x18d03cu: goto label_18d03c;
        default: break;
    }

    ctx->pc = 0x18d018u;

    // 0x18d018: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18d018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18d01c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18d01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18d020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18d020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18d024: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18d024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d028: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x18d028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x18d02c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x18D02Cu;
    {
        const bool branch_taken_0x18d02c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x18d02c) {
            ctx->pc = 0x18D030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18D02Cu;
            // 0x18d030: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18D040u;
            goto label_18d040;
        }
    }
    ctx->pc = 0x18D034u;
    // 0x18d034: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x18D034u;
    SET_GPR_U32(ctx, 31, 0x18D03Cu);
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x18D034u, 0x18D03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18D03Cu;
label_18d03c:
    // 0x18d03c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x18d03cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_18d040:
    // 0x18d040: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18d040u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18d044: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18d044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18d048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18d048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18d04c: 0x3e00008  jr          $ra
    ctx->pc = 0x18D04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18D050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18D04Cu;
        // 0x18d050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18D04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18D054u;
    // 0x18d054: 0x0  nop
    ctx->pc = 0x18d054u;
    // NOP
}
